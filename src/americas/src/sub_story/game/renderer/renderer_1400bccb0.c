#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void sub_1400bccb0(struct s_1400bccb0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    bool v3, v8, v12;
    int64_t v5, v7, v9, v10, v11;
    uint64_t local_28;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((uint32_t)v1 != 0) goto continue_1400bccc3;
        return;
    continue_1400bccc3:
        v2 = atomic_cas32((uint64_t)a1, (uint32_t)v1, (uint32_t)(v1 + 1));
        v3 = (uint32_t)v1 == v2;
        if ((uint32_t)v1 != v2) {
            v1 = v3 ? v1 : (uint64_t)v2;
        } else {
            v4 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            v5 = a1->f0x8_64;
            v6 = v4;
            while (v6 != 0) {
                if (v5 < 4294967296) {
                    pause();
                    v5 = a1->f0x8_64;
                } else {
                    v7 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
                    v8 = v5 == v7;
                    v9 = v8 ? v5 : v7;
                    if (v5 == v9) {
                        return;
                    }
                    v5 = v9;
                }
                v6 = v6 - 1;
            }
            v10 = a1->f0x8_64;
            local_28 = v10;
            for (;;) {
                if (v10 > 4294967295) {
                    v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v12 = v10 == v11;
                    v10 = v12 ? v10 : v11;
                    if (local_28 == (uint64_t)v10) {
                        return;
                    }
                    local_28 = v10;
                } else {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_28) != 0) {
                        return;
                    }
                    v10 = local_28;
                }
            }
        }
    }
}
