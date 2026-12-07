#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414b6780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a71a0.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t sub_1414b6780(void)
{
    sub_1414b67a0(*(uint64_u *)&g_14aad3cd0);
    return 1;
}

void sub_1414b67a0(struct s_1414b67a0_0 *a1)
{
    uint8_t v1, v20;
    int32_t v2, v16, v17, v18, v22, v25;
    uint64_t v3, v7, v10, v15;
    struct s_1414b67a0_32 *v4;
    uint32_t v5, v6, v9, v12, v13, v21, v23, v24;
    void *v8, *v11, *v14;
    int8_t v19;
    struct s_145560970_0 *v26;
    uint8_t local_a0[16];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    a1->f0x44_32 = 0;
    if (a1->f0x74_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x78_64 + (v3 << 3));
            if ((int8_t)v4->f0x5c2_8 > -1) goto continue_b15;
            v5 = v4->f0x0_32;
            if (sub_144de7c70(v4->f0x5c4_32) == 0) {
                sub_140c3c430(a1, v4, 0xffffffff);
            } else if ((uint8_t)sub_143b4a500(a1, v4) == 0) {
                if ((int8_t)v4->f0x5c0_8 < 0) {
                    v6 = a1->f0x44_32;
                    if (v6 == a1->f0x40_32) {
                        sub_145791040((void *)a1 + 64, (v6 < 2 ? 1 : v6 >> 1) + v6);
                        v7 = a1->f0x44_32;
                    } else {
                        v7 = v6;
                    }
                    v8 = (void *)a1->f0x48_64;
                    a1->f0x44_32 = v7 + 1;
                    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v4;
                } else {
                    v9 = a1->f0x54_32;
                    if (v9 != a1->f0x50_32) {
                        v10 = v9;
                        v11 = (void *)a1->f0x58_64;
                    } else {
                        v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                        v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                        v13 = a1->f0x54_32;
                        if (v13 != 0) {
                            v14 = (void *)a1->f0x58_64;
                            if (v13 != 1) {
                                memcpy(v11, v14, (uint64_t)v13 << 2);
                            } else {
                                *(uint32_u *)v11 = *(uint32_u *)v14;
                            }
                        }
                        v15 = a1->f0x58_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        a1->f0x58_64 = (uint64_t)v11;
                        a1->f0x50_32 = v12;
                        v10 = a1->f0x54_32;
                    }
                    a1->f0x54_32 = v10 + 1;
                    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v5;
                }
            } else {
                v4->f0x5c2_8 = v4->f0x5c2_8 & 0xdf;
            }
        continue_b15:
            v3 = v3 + 1;
        } while (v3 < a1->f0x74_32);
        v2 = a1->f0x44_32;
    }
    a1->f0x74_32 = 0;
    a1->f0xa0_32 = 0;
    v16 = v2 / (int32_t)a1->f0x90_32;
    v17 = a1->f0x94_32;
    v18 = v16 < v17 ? v16 : v17;
    v19 = v18 > 1 ? v18 : 1;
    v20 = atomic_add8((uint64_t)&a1->f0xa8_8, (uint8_t)(v19 - 1));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    if (v19 < 2) {
        v21 = 0;
    } else {
        v22 = v2;
        v23 = 0;
        v24 = (int32_t)v19 - 1;
        do {
            v25 = v22 / v19;
            v26 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_a0 = a1;
            *(uint32_u *)&local_a0[8] = v23;
            *(ptr_u *)local_88 = local_a0;
            *(ptr_u *)&local_88[8] = (void *)sub_1413a71a0;
            *(uint32_u *)&local_a0[12] = v25 - v23;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v26, local_8c, local_88, local_68);
            v22 = v22 + v2;
            v23 = v25;
            v24 = v24 - 1;
        } while (v24 != 0);
        v21 = v25;
    }
    sub_1413a71c0(a1, v21, v2 - v21);
    return;
}
