#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d93920.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e3010.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_1456b2010.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14583c6b0.h"
#include "americas/src/sub_story/game/network/network_14583c6f0.h"
#include "americas/src/sub_story/game/network/network_145862880.h"
#include "americas/src/sub_story/game/stats/stats_145db1ce0.h"
#include "americas/src/sub_story/game/stats/stats_145db1d30.h"
#include "americas/src/sub_story/game/network/network_145efdb00.h"

int32_t sub_141d93920(struct class_14654d6e0 *a1)
{
    struct class_14654d6e0 *v1;
    uint32_t v2, v3, v7, v10, v12, v14, v15, v16, v17, v18, v19, v28, v29, v30, v32, v33;
    struct s_1457d1ec0_0 *v4;
    uint64_t v5, v6, v11, v24;
    void *v8;
    struct s_143dab510_2 *v9;
    struct s_143dab510_1 *v13;
    struct class_14654d6e0 *v20;
    float v21, v22, v23, v25, v26, v27;
    struct class_14654d6e0 *v31;
    uint64_t local_150;
    uint32_t local_144;
    uint8_t local_140[12];
    uint8_t local_130[12];
    uint8_t local_120[28];
    uint8_t local_100[28];
    uint8_t local_88[28];

    local_150 = (uint64_t)a1;
    sub_14583c6b0(local_120);
    sub_140004b40(&g_1498ad760);
    if (*(uint64_u *)local_120 != 0) {
        if (*(uint32_u *)&local_120[8] != 0) {
            if (*(uint64_u *)&local_120[16] != 0) {
                if (*(uint32_u *)&local_120[24] != 0) {
                    v1 = (struct class_14654d6e0 *)local_150;
                    sub_143dab4b0(v1->f0x2918_64);
                    sub_1404e3010(local_88);
                    sub_1404e3040(local_88, *(uint64_u *)local_120, *(uint32_u *)&local_120[8], 1);
                    sub_145862880(local_100);
                    sub_145db1ce0(local_100, sub_1414e70e0());
                    local_144 = 0;
                    *(uint32_u *)&local_140[8] = 0;
                    *(uint64_u *)local_140 = 0;
                    *(uint32_u *)&local_130[8] = 0;
                    *(uint64_u *)local_130 = 0;
                    if ((uint8_t)sub_1404e4b00(local_88, 0) == 0) {
                        v2 = v1->f0x110_32;
                        v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 486, 0xa9b21fac, 51, v3, v2);
                        v4 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                        v5 = 486;
                        v6 = 0x66fd3c48;
                    } else {
                        v7 = v1->f0x2910_32;
                        if (v7 != 0) {
                            v8 = (void *)v1 + 0x2850;
                            v9 = (void *)v1 + 0x27d0;
                            v10 = 0;
                            v11 = 0;
                            v12 = v7;
                            for (;;) {
                                v13 = *(ptr_u *)v8;
                                if (v13 == NULL) goto continue_b10;
                                if ((uint8_t)sub_143dab510(v1, v13, v9, local_88, local_120, local_100, &local_144, local_140, local_130) == 0) goto L_b16;
                                v12 = v1->f0x2910_32;
                                v10 = v10 + 1;
                            continue_b10:
                                v11 = v11 + 1;
                                if (v11 >= v12) {
                                    if (v10 == 0) break;
                                    if ((uint8_t)sub_143dab9b0(v1, local_88, local_120, local_100) == 0) goto L_b16;
                                    if ((uint8_t)sub_143dabaa0(v1, local_100, *(uint64_u *)local_120, *(uint32_u *)&local_88[24], *(uint64_u *)&local_120[16], *(uint32_u *)&local_120[24], 1) == 0) {
                                        v14 = *(uint32_u *)&local_88[24];
                                        v15 = v1->f0x110_32;
                                        v16 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 509, 0x9447939e, 563, v16, v15, v14);
                                        v4 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                                        v5 = 509;
                                        v6 = 0xd72b02fb;
                                        goto L_b15;
                                    }
                                    if ((uint8_t)sub_143dabd50(v1, local_100, 1) == 0) {
                                        v17 = v1->f0x110_32;
                                        v18 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 512, 0x398e70b5, 51, v18, v17);
                                        v4 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                                        v5 = 512;
                                        v6 = 0xdcb664b4;
                                        goto L_b15;
                                    }
                                    v19 = local_144;
                                    if (v19 != 0) {
                                        v20 = (struct class_14654d6e0 *)local_150;
                                        v21 = 1.0f / (float)(int64_t)(uint64_t)v19;
                                        v22 = (float)(int64_t)(uint64_t)*(uint32_u *)local_130 * v21;
                                        v20->f0x277c_32 = f32_to_i64_trunc(v22 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[24]);
                                        v20->f0x2780_32 = f32_to_i64_trunc(v22 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[20]);
                                        v20->f0x2784_32 = *(uint32_u *)local_140;
                                        v20->f0x2778_32 = (uint32_t)sub_144e4ba80();
                                        v23 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_130[4] * v21;
                                        v20->f0x2794_32 = f32_to_i64_trunc(v23 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[24]);
                                        v20->f0x2798_32 = f32_to_i64_trunc(v23 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[20]);
                                        v20->f0x279c_32 = *(uint32_u *)&local_140[4];
                                        v24 = sub_144e4ba80();
                                        v25 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_130[8] * v21;
                                        v26 = v25 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[24];
                                        v27 = v25 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[20];
                                    } else {
                                        v20 = (struct class_14654d6e0 *)local_150;
                                        v20->f0x277c_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&local_100[24]);
                                        v20->f0x2780_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&local_100[20]);
                                        v20->f0x2784_32 = *(uint32_u *)local_140;
                                        v20->f0x2778_32 = (uint32_t)sub_144e4ba80();
                                        v20->f0x2794_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&local_100[24]);
                                        v20->f0x2798_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&local_100[20]);
                                        v20->f0x279c_32 = *(uint32_u *)&local_140[4];
                                        v24 = sub_144e4ba80();
                                        v26 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[24];
                                        v27 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_100[20];
                                    }
                                    v20->f0x2790_32 = v24;
                                    v20->f0x27ac_32 = f32_to_i64_trunc(v26);
                                    v20->f0x27b0_32 = f32_to_i64_trunc(v27);
                                    v20->f0x27b4_32 = *(uint32_u *)&local_140[8];
                                    v20->f0x27a8_32 = (uint32_t)sub_144e4ba80();
                                    sub_143dabf40(v20->f0x2918_64, v20->f0x2940_32);
                                    sub_145db1d30(local_100);
                                    v28 = ((uint64_t)local_140 & 0xffffffffffffff00) | 1;
                                    goto L_b18;
                                }
                                v8 = v8 + 24;
                                v9 = (void *)v9 + 16;
                            }
                        }
                        v29 = v1->f0x110_32;
                        v30 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 501, 0xad59449a, 51, v30, v29);
                        v4 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                        v5 = 501;
                        v6 = 0xd18f07b6;
                    }
                L_b15:
                    sub_1457d1ec0(v4, 1, v5, v6);
                L_b16:
                    sub_145db1d30(local_100);
                    goto L_b17;
                }
            }
        }
    }
    v31 = (struct class_14654d6e0 *)local_150;
    v32 = v31->f0x110_32;
    v33 = ((uint32_t (*)(FD_ANYARGS))v31->vt->vf7)(v31);
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v31->vt->vf8(v31), 4, __noarg, 458, 0x93dae62b, 51, v33, v32);
    sub_1457d1ec0(&g_146cb4b88, 1, 458, 0x4ef0a136);
L_b17:
    sub_143dac030();
    v28 = 0;
L_b18:
    sub_14583c6f0(local_120);
    sub_1456b2010(local_150);
    sub_144d9dab0(&g_1498ad760);
    sub_145efdb00(*(uint64_u *)local_120, *(uint64_u *)&local_120[16]);
    return v28;
}
