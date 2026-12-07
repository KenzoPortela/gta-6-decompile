#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/scene/scene_140ecec60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/task/ai_1438b2f30.h"
#include "americas/src/sub_story/game/task/ai_1438bde10.h"
#include "americas/src/sub_story/game/task/ai_1438cfe20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145720540(struct s_145720540_0 *a1, struct s_145720540_1 *a2)
{
    struct s_145720540_33 *v1;
    struct s_145720540_34 *v2;
    struct s_145720540_35 *v3;
    struct s_145720540_37 *v4;
    uint32_t v5, v7, v8, v9, v15;
    struct s_145720540_38 *v6;
    void *v10;
    struct s_1438bde10_1 *v11;
    uint64_t v12, v14, v16;
    uint128_t v13;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[92];

    if (((struct class_14651a0e0 *)((struct class_14651a0e0 *)a1))->vf70(0)   != 0) {
        return;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = (struct s_145720540_34 *)a1->f0x10_64;
    v3 = (struct s_145720540_35 *)sub_140bea3d0(((struct class_1461f6560 *)((a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)));
    if (v3 != NULL) {
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v3->f0x8_64 + 88)));
        if ((uint8_t)sub_145309330(v4->f0xc_32, ((void *)(v4->f0x10_64))) != 0) {
            v5 = a1->f0x150_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v5 ^ v8) <= 0x1ffff) {
                    v9 = v6->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_1438bde10_1 *)sub_1407dddb0(((struct class_1462f8a10 *)(*(uint64_u *)(((char *)(v10)) + v7 * v6->f0x8_32 + 64))));
                            if (v11 != NULL) {
                                v12 = sub_1438bde10(v2, v11);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    *(uint64_u *)&local_118[16] = 0;
                                    *(uint128_t *)local_118 = 0;
                                }
                                sub_1438b2f30(local_118);
                                sub_1438cfe20(a1->f0x14c_32, ((struct class_1461bf888 *)(local_d8)), v2, v11, ((uint64_t)(local_118)), (uint8_t)v12);
                                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                                    if (a2 != NULL) {
                                        a2->f0xa4_32 = 3;
                                        a2->f0xc4_32 = *(uint32_u *)&g_14abbef40;
                                        a2->f0xa0_32 = 4;
                                        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a2)) + 16)), ((struct class_1461bf888 *)(local_d8)));
                                    }
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    local_11c = 0;
    sub_140ecec60(*(uint32_u *)(a1->f0x10_64 + 156), &local_11c);
    v13 = *(uint32_u *)&g_14908fd20;
    local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_f8, local_e8);
    v14 = sub_14170d840(local_e8, v13, &g_14a94ff30);
    v15 = local_11c;
    sub_14170db80(local_d8, v2->f0x9c_32, ((struct s_14040bfb0_1 *)(&g_14a954e40)), v15, (uint8_t)v14, 1, 0x3f000000, 1, 0, 0, 0xbf800000, 0xbf800000, 0);
    v16 = sub_1451565c0(*(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]);
    if (a2 != NULL && (uint8_t)v16 != 0) {
        a2->f0xa4_32 = 3;
        a2->f0xc4_32 = *(uint32_u *)&g_14abbef40;
        a2->f0xa0_32 = 3;
        a2->f0xc0_32 = v15;
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a2)) + 16)), ((struct class_1461bf888 *)(local_d8)));
    }
    if ((uint8_t)v16 != 0) {
        return;
    }
    return;
}
