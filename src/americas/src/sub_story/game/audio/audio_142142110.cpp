#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142142110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_142142110(struct s_1402357a0_0 *a1, struct s_1402357a0_0 *a2, struct s_144fbbfa0_0 *a3, uint64_t a4)
{
    struct s_142142110_34 *v1;
    struct s_142142110_35 *v2;
    uint64_t v3, v4, v8, v9, v10, v11, v12, v16, v17, v18, v19;
    uint32_t v5, v7, v15;
    struct s_142142110_36 *v6;
    struct s_142142110_38 *v13;
    struct s_142142110_39 *v14;
    uint8_t local_108a;
    uint8_t local_1089[41];
    uint8_t local_1060[24];
    uint8_t local_1048[4104];

    __chkstk();
    *(uint64_u *)&local_1089[33] = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140557080_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint8_t *)local_1089 = 0;
    v1->f0x13a4_16 = v1->f0x13a4_16 + 1;
    if ((uint8_t)sub_1402357a0(a1, local_1089) != 0) {
        sub_1450f6c00(a1, local_1089);
    }
    sub_1450f0720(((struct s_1450f0720_0 *)(local_1060)), a1);
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1060[8]));
    if (v2 == NULL) {
        *(ptr_u *)&local_1089[9] = local_1048;
        v3 = 0;
        v4 = 0;
        v5 = 1024;
    } else {
        v6 = ((struct s_142142110_36 *)(*(ptr_u *)&local_1060[16]));
        *(ptr_u *)&local_1089[9] = local_1048;
        v4 = 0;
        v3 = 0;
        v5 = 1024;
        for (;;) {
            if ((uint8_t)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v2, a3, 0) != 0) {
                *(uint64_u *)&local_1089[1] = v4;
                if ((uint32_t)v3 == v5) {
                    v7 = v3 << 1;
                    v8 = (uint64_t)v7 << 2;
                    *(uint64_u *)&local_1089[25] = v8;
                    v9 = sub_144f97130(v8);
                    *(uint64_u *)&local_1089[17] = v9;
                    if (((v7 == 0) | (v9 == 0)) == 0) {
                        memset(((void *)(*(uint64_u *)&local_1089[17])), 0, *(uint64_u *)&local_1089[25]);
                    }
                    v10 = (uint32_t)v3;
                    memcpy(((void *)(*(uint64_u *)&local_1089[17])), ((void *)(*(uint64_u *)&local_1089[9])), v10 << 2);
                    v11 = *(uint64_u *)&local_1089[9];
                    v12 = *(uint64_u *)&local_1089[1];
                    *(uint64_u *)&local_1089[9] = v11 == 0 ? *(uint64_u *)&local_1089[17] : v11;
                    if (v12 != 0) {
                        sub_144d9c130(*(uint64_u *)&local_1089[1]);
                    }
                    *(uint64_u *)&local_1089[1] = *(uint64_u *)&local_1089[17];
                    v5 = v7;
                } else {
                    v10 = (uint32_t)v3;
                }
                *(uint32_u *)(*(uint64_u *)&local_1089[9] + (v10 << 2)) = v2->f0x10_32;
                v4 = *(uint64_u *)&local_1089[1];
                v3 = (uint32_t)v3 + 1;
            }
            if (v6 == NULL) break;
            v6 = (struct s_142142110_36 *)v6->f0xa0_64;
            if (v6 == NULL) break;
            v2 = (struct s_142142110_35 *)v6->f0x80_64;
            if (v2 == NULL) break;
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_1060)));
    if (a2 != NULL) {
        local_108a = 0;
        if ((uint8_t)sub_1402357a0(a2, &local_108a) != 0) {
            sub_1450f6c00(a2, &local_108a);
        }
        sub_1450f0720(((struct s_1450f0720_0 *)(local_1060)), a2);
        v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1060[8]));
        v14 = ((struct s_142142110_39 *)(*(ptr_u *)&local_1060[16]));
        while (v13 != NULL) {
            if ((uint8_t)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v13, a3, 0) != 0) {
                if ((uint32_t)v3 == v5) {
                    v15 = v3 << 1;
                    v16 = (uint64_t)v15 << 2;
                    *(uint64_u *)&local_1089[17] = v16;
                    v17 = sub_144f97130(v16);
                    *(uint64_u *)&local_1089[1] = v17;
                    if (((v15 == 0) | (v17 == 0)) == 0) {
                        memset(((void *)(*(uint64_u *)&local_1089[1])), 0, *(uint64_u *)&local_1089[17]);
                    }
                    v18 = (uint32_t)v3;
                    memcpy(((void *)(*(uint64_u *)&local_1089[1])), ((void *)(*(uint64_u *)&local_1089[9])), v18 << 2);
                    v19 = *(uint64_u *)&local_1089[9];
                    *(uint64_u *)&local_1089[9] = v19 == 0 ? *(uint64_u *)&local_1089[1] : v19;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                    }
                    v5 = v15;
                    v4 = *(uint64_u *)&local_1089[1];
                } else {
                    v18 = (uint32_t)v3;
                }
                *(uint32_u *)(*(uint64_u *)&local_1089[9] + (v18 << 2)) = v13->f0x10_32;
                v3 = (uint32_t)v3 + 1;
            }
            if (v14 == NULL) break;
            v14 = (struct s_142142110_39 *)v14->f0xa0_64;
            if (v14 == NULL) break;
            v13 = (struct s_142142110_38 *)v14->f0x80_64;
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_1060)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x13a4_16 = v1->f0x13a4_16 - 1;
    if ((uint32_t)v3 != 0) {
        sub_1450f6b00((uint32_t)v3, ((void *)(*(uint64_u *)&local_1089[9])));
        *(uint8_t *)*(uint64_u *)&local_1089[33] = 1;
    }
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return;
}
