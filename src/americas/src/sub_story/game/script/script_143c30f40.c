#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c30f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c30f40(struct s_143c30f40_0 *a1, struct s_143c30f40_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7, v8, v11;
    struct s_144f3ef00_1 *v3;
    uint32_t v4, v9, v10;
    struct s_143c30f40_35 *v6;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_48[48];

    *(uint128_t *)local_88 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144f3ef00_1 *)sub_1407ba630(local_78);
    }
    sub_144f3ef00(local_48, v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_8c = 0xffffffff;
    sub_140545750(local_48, local_78, a3, &local_8c);
    v4 = *(uint32_u *)(sub_144f3f090(local_78) + 8);
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                v7 = 0;
                v8 = 0;
            } else {
                v10 = v6->f0x30_32;
                if ((v9 & v10) != v10) {
                    v7 = 0;
                    v8 = 0;
                } else {
                    v11 = v6->f0x0_64;
                    if (v11 == 0) {
                        v7 = 0;
                        v8 = 0;
                    } else {
                        sub_140445690(v11 + (uint32_t)v5 * v6->f0x8_32, local_88);
                        v7 = *(uint64_u *)local_88;
                        v8 = *(uint64_u *)&local_88[8];
                    }
                }
            }
        }
    } else {
        v7 = 0;
        v8 = 0;
    }
    a1->f0x0_32 = v7;
    a1->f0x4_32 = (uint32_t)(v7 >> 32);
    a1->f0x8_32 = v8;
    a1->f0xc_32 = (uint32_t)(v8 >> 32);
    return;
}
