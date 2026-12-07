#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2550.h"

int32_t sub_1455b2550(struct s_1455b2550_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v6;
    uint16_t v4;

    v1 = 1;
    for (;;) {
        v2 = a1->f0x10_64 + (v1 << 3);
        v3 = atomic_cas64(v2, 0, (uint64_t)a2);
        if (-v3 != 0) goto continue_1455b256e;
        v4 = atomic_add16((uint64_t)&a1->f0x2_16, 1);
        return v1;
    continue_1455b256e:
        if (v1 == 999) {
            if (a1->f0x0_16 >= 1001) {
                v1 = 1000;
                do {
                    v5 = a1->f0x20_64 + (v1 << 3) - 8000;
                    v6 = atomic_cas64(v5, 0, (uint64_t)a2);
                    if (-v6 == 0) {
                        v4 = atomic_add16((uint64_t)&a1->f0x2_16, 1);
                        return v1;
                    }
                    v1 = v1 + 1;
                } while (v1 < a1->f0x0_16);
            }
            __trap("bp");
        }
        v1 = v1 + 1;
    }
}
