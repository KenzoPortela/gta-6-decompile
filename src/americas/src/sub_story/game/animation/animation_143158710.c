#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143158710.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431461c0.h"

void sub_143158710(void *a1, struct s_143158710_1 *a2)
{
    struct s_143158710_32 *v1;
    uint32_t v2, v4, v5, v6, v10;
    void *v3;
    uint64_t v7, v13;
    struct s_143158710_34 *v8;
    struct s_143158710_33 *v9;
    bool v11;
    struct s_143158710_35 *v12;
    struct s_1402c59f0_0 *v14;
    uint64_t local_60;
    uint128_t local_58;

    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0) {
        sub_140347fd0(&local_60, &g_148003018);
        v1 = *(ptr_u *)&g_14a9ecac8;
        v2 = v1->f0x8_32;
        v3 = (void *)v1->f0x10_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v7 == (uint64_t)(v2 & 0xfffffff) * 272) {
            v8 = NULL;
        } else {
            v9 = v3 + (v7 + 16);
            for (;;) {
                if (v5 == v4) {
                    v10 = v4;
                } else {
                    v10 = v5 + 1;
                    for (;;) {
                        v11 = v10 == v4;
                        if (v10 >= v4) {
                            if (v11) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b20;
                        v10 = v10 + 1;
                    }
                    v10 = v4;
                }
            L_b20:
                v8 = (struct s_143158710_34 *)v9->f0x8_64;
                sub_1431461c0(v8, &local_58);
                if (*(uint128_u *)a2 == local_58 && (v8->f0x49_8 & 0x18) == 0) break;
                v12 = *(ptr_u *)&g_14a9ecac8;
                v13 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v3);
                if (v13 == (uint64_t)(v12->f0x8_32 & 0xfffffff) * 272 + v12->f0x10_64) {
                    v8 = NULL;
                    break;
                }
                v5 = v10;
                v9 = (struct s_143158710_33 *)(v13 + 16);
            }
        }
        v14 = (struct s_1402c59f0_0 *)local_60;
        *(ptr_u *)a1 = v8;
        sub_1402c59f0(v14);
    } else {
        *(uint64_u *)a1 = 0;
    }
    return;
}
