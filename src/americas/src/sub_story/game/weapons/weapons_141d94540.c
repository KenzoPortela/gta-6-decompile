#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94540.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585210.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12bb0.h"

int8_t sub_141d94540(struct s_141d94540_0 *a1, struct s_141d94540_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v9;
    void *v2, *v4;
    v256_t v8;
    uint8_t local_60[72];

    *(v256_u *)local_60 = *(v256_u *)a2;
    *(uint128_u *)&local_60[32] = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)&local_60[48] = *(uint128_u *)((void *)a2 + 48);
    *(uint32_u *)&local_60[64] = a2->f0x40_32;
    sub_145b12c90(local_60);
    if (a1->f0xa8_64 != 0) {
        sub_144585210((void *)a1 + 184);
        v1 = *(uint64_u *)&local_60[32];
        if (a1->f0x38_64 != v1) {
            v2 = (void *)a1 + 96;
            if ((uint8_t)sub_145b12cd0(v2, a1->f0x8_64, v1) == 0) {
                sub_145b12cd0(v2, a1->f0x8_64, a1->f0x38_64);
                return 0;
            }
        }
        v3 = *(uint64_u *)local_60;
        if (a1->f0x18_64 != v3 || a1->f0x28_64 != *(uint64_u *)&local_60[16]) {
            v4 = (void *)a1 - 8;
            sub_14403a630(v4, 0);
            if (v3 != 0) {
                if ((uint8_t)sub_141d4b1b0(v4, v3) == 0) {
                    v5 = a1->f0x18_64;
                    if (v5 == 0) {
                        return 0;
                    }
                    sub_141d4b1b0(v4, v5);
                    return 0;
                }
            }
        }
    }
    v6 = *(uint64_u *)&local_60[16];
    v7 = ((v6 * 5 + v6 * 10) / 20 + 4095) & 0xfffffffffffff000;
    a1->f0x188_64 = v7;
    a1->f0x1d0_64 = v6 - v7;
    v8 = *(v256_u *)&local_60[32];
    *(v256_u *)&a1->f0x18_64 = *(v256_u *)local_60;
    *(v256_u *)&a1->f0x38_64 = v8;
    v9 = *(uint64_u *)&local_60[64];
    a1->f0x58_64 = v9;
    return 1;
}
