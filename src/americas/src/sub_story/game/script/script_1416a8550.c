#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416a8550(struct s_1416a8550_0 *a1)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4;
    void *v5;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x14_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    a1->f0x14_32 = 0;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
