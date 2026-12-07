#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141c84b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141c84bb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dc3120(struct s_145dc3120_0 *a1, struct s_145dc3120_1 *a2)
{
    uint32_t v1, v8, v14, v20;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v16, v24, v25;
    void *v9, *v11, *v12, *v13, *v15, *v17, *v18, *v19;
    struct s_145dc3120_35 *v21;
    struct s_145dc3120_36 *v22;
    uint128_t v23;
    uint8_t local_48[8];
    uint64_t local_40;

    if ((uint8_t)sub_1413a4ce0(a1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v1 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v1 < 0) {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
            v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b3;
                *(uint8_t *)(v4 + 18) = 5;
                local_40 = v4;
                v5 = *(uint64_u *)&g_14abce178;
                if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                    v6 = *(uint64_u *)&g_14abce1e8;
                    v7 = (uint64_t)&local_40 - v6;
                    if (((v7 > 0xffffff) | ((uint64_t)&local_40 < v6)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                        v4 = local_40;
                    }
                }
                sub_140bccb60(v4, a2, 12);
                v8 = a1->f0x4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint64_u *)v9 + 5208;
                v11 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 136);
                sub_140004b40(v11);
                if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v12 = *(ptr_u *)v2;
                }
                sub_140c18c80(v12 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 129) & 1);
                sub_144d9dab0(v11);
                v13 = (void *)a1 + 4;
                *(uint32_u *)v13 = 0;
                return;
            }
        }
        v14 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 5208;
        v17 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v16 << 3)) + 136);
        sub_140004b40(v17);
        if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v19 = *(ptr_u *)(*(uint64_u *)v18 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v19 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(v19 + 5512, v14, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v16 << 3)) + 129) & 1);
        sub_144d9dab0(v17);
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
L_b3:
    sub_1454bfed0(local_48, a1->f0x0_32);
    v20 = *(uint32_u *)local_48;
    if (v20 == 0) {
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    v21 = (struct s_145dc3120_35 *)sub_144f61f30(v20);
    if (v21 == NULL) {
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    if (v21->f0x344_8 == 7) {
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    *(uint64_u *)local_48 = 0;
    if ((uint8_t)sub_141c84bb0(local_48) == 0) {
        __trap("bp");
    }
    v22 = *(ptr_u *)local_48;
    sub_140d97560(v22);
    v23 = a1->f0x0_64;
    v22->f0x18_64 = v_shuffle32x4(v23, v23, 1, 0, 6, 7);
    v22->f0x20_16 = 517;
    v22->f0x10_64 = 0;
    v24 = *(uint64_u *)&g_14abce1e8;
    if ((((uint64_t)v22 - v24 > 0xffffff) | ((uint64_t)v22 < v24)) == 0) {
        sub_1453c7fe0(v22, a2, 12);
    } else if ((void *)v22 != a2) {
        v25 = a2->f0x0_64;
        v22->f0x8_32 = a2->f0x8_32;
        v22->f0x0_64 = v25;
    }
    *(ptr_u *)local_48 = v22;
    sub_141c84b30(local_48);
    v13 = (void *)a1 + 4;
    *(uint32_u *)v13 = 0;
    return;
}
