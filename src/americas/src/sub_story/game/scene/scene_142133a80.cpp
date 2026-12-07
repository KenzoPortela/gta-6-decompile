#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

void sub_142133a80(struct class_1466a92e0 *a1, struct s_142133a80_1 *a2, void *a3)
{
    struct s_142133a80_32 *v1, *v5;
    void *v2, *v21;
    struct s_142133a80_33 *v3;
    struct s_142133a80_34 *v4;
    int32_t v6, v20;
    uint32_t v7;
    float v8, v12, v16, v18, v19;
    uint64_t v9;
    struct s_142133a80_35 *v10;
    struct s_142133a80_36 *v11;
    uint8_t v13, v14, v17;
    int8_t v15;
    uint128_t v22, v23;
    struct s_144ec2da0_0 *v24;
    uint8_t local_d8[56];
    uint8_t local_9c[4];

    *(uint8_t *)a3 = 0;
    v1 = (struct s_142133a80_32 *)a1->f0x308_64;
    if ((int32_t)v1->f0x1750_32 < 1) {
        if (a1->f0xd4_f32 > 0.5f) {
            *(uint8_t *)a3 = 1;
        }
    } else {
        v2 = ((char *)((void *)v1)) + 4;
        v3 = (struct s_142133a80_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(v2)));
        v4 = (struct s_142133a80_34 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(v2)));
        if (v4 == NULL || (v4->f0xc_8 & 0x16) == 0) {
            if (v3 == NULL || (v3->f0xc_8 & 0x16) == 0) {
                *(ptr_u *)&local_d8[40] = a3;
                *(ptr_u *)&local_d8[48] = a2;
                sub_144fe3300(a2, local_d8, local_9c);
                v5 = (struct s_142133a80_32 *)a1->f0x308_64;
                v6 = v5->f0x1750_32;
                if (v6 >= 1) {
                    v7 = a1->f0x300_32;
                    v8 = *(float_u *)local_d8 + 0.5f;
                    v9 = 0;
                    v10 = ((struct s_142133a80_35 *)(((char *)((void *)v5)) + 516));
                    do {
                        v11 = (struct s_142133a80_36 *)sub_14509acd0(v2, (uint32_t)v9);
                        if (v11 == NULL) break;
                        v12 = 0.5f * v11->f0x8_f32;
                        v13 = v10->f0x9_8;
                        v14 = v13 << 4;
                        v15 = (int8_t)(v14 == 240 ? (uint32_t)v13 : (uint32_t)v14) >> 4;
                        v16 = (v12 - v8) / v12;
                        if (v7 != 1) {
                            v17 = v11->f0x1a_8;
                            *(ptr_u *)&local_d8[32] = v11;
                            if (((v11->f0x1b_8 != 0) & (v17 != 0)) != 0) {
                                v18 = (float)(int32_t)((uint32_t)sub_14000bb40(v2, (uint32_t)v9) + v15);
                                v10->f0x0_f32 = as_f32(*(uint32_u *)(*(uint64_u *)&local_d8[32] + 12) ^ 0x80000000) / v12 - v16 - (v18 + v18);
                                goto continue_b11;
                            }
                            v19 = f32_fma((float)(int32_t)v15, -2.0f, -v16);
                        } else {
                            v20 = ~(int32_t)v15 + (uint32_t)sub_1454038b0(v2, (uint32_t)v9);
                            v19 = f32_fma((float)(~(v20 >> 31) & v20), 2.0f, v16);
                        }
                        v10->f0x0_f32 = v19;
                    continue_b11:
                        v9 = v9 + 1;
                        v10 = ((struct s_142133a80_35 *)(((char *)((void *)v10)) + 160));
                    } while ((uint64_t)v6 != v9);
                }
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[48]));
                ((struct class_1463cd510 *)((struct class_1463cd510 *)((uint64_t)v5 + 352)))->vf13(a2);
                v21 = *(ptr_u *)&local_d8[40];
                v1 = (struct s_142133a80_32 *)a1->f0x308_64;
                if ((*(uint8_t *)v21 & 1) == 0) {
                    v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 6064), *(uint128_u *)(((char *)((void *)v1)) + 6144));
                    v23 = v_fmul32x4(v22, v22);
                    if (0.5625f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                        *(uint8_t *)v21 = 1;
                    }
                }
            } else {
                *(uint8_t *)a3 = 1;
            }
        } else {
            *(uint8_t *)a3 = 1;
        }
        *(uint128_t *)local_d8 = 0;
        *(uint32_u *)&local_d8[16] = 0;
        *(uint8_t *)&local_d8[20] = 1;
        if ((uint8_t)sub_141a54160(v1, a2, a1->f0x304_32, ((uint64_t)(local_d8)), 0) != 0) {
            v24 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
            sub_145415720(v24, *(uint32_u *)local_d8);
            sub_145415650(v24, *(uint32_u *)&local_d8[12], 0);
            sub_145299b70(v24, *(uint32_u *)&local_d8[16], 0);
            sub_145299b00(v24, *(uint8_t *)&local_d8[20]);
        }
    }
    return;
}
