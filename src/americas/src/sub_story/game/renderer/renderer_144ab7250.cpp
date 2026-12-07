#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ab7250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/stats/stats_141345a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/audio/audio_14213d570.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142552420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143185970.h"
#include "americas/src/sub_story/game/physics/physics_144a7e150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33ea0.h"

uint64_t sub_144ab7250(struct s_144ab7600_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v10, v11;
    uint64_t v2, v3, v8, v9, v12, v16, v18, v21;
    struct s_144ab7250_35 *v4;
    struct s_140d95680_0 *v13, *v15;
    struct s_144ab7250_37 *v14;
    void *v17, *v19, *v20;
    uint64_t local_1a0;
    uint32_t local_194;
    uint8_t local_190[24];
    uint8_t local_178[44];
    uint8_t local_148[32];
    uint8_t local_128[104];
    uint8_t local_c0[15];
    uint8_t local_b1[89];

    local_1a0 = a2;
    sub_144f61e80(&local_194);
    v1 = local_194;
    *(uint64_u *)&local_128[96] = 0;
    v2 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    *(uint128_u *)&local_128[80] = 0;
    if (v2 != 0) {
        *(uint32_u *)v2 = v1;
    }
    *(ptr_u *)&local_b1[65] = (void *)sub_144ab7510;
    *(ptr_u *)&local_b1[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    v3 = sub_144ab7600(a1, v1, ((struct s_14006be10_32 *)(local_c0)), ((struct s_1401457e0_40 *)(local_128)));
    sub_14192d3c0(((struct s_14192d3c0_0 *)(local_190)), &local_1a0, a3);
    if ((uint32_t)v3 != -1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_144ab7250_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
        v5 = *(uint32_u *)&g_14abbef40;
        if (v4 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v4->f0x8_64 + 840);
        }
        *(uint32_u *)&local_178[32] = v6;
        *(uint32_u *)&local_178[36] = v3;
        *(uint32_u *)&local_178[40] = v5;
        *(uint64_u *)local_148 = 0;
        *(uint8_t *)&local_148[8] = 0;
        *(uint128_u *)&local_148[16] = 0;
        sub_14192d780(((struct s_140d95680_0 *)(local_148)), ((struct s_140d95680_0 *)(local_178)));
        v7 = *(uint32_u *)&g_14a4a02a4;
        if (v7 != *(uint32_u *)&g_14a4a02a0) {
            v8 = v7;
            v9 = *(uint64_u *)&g_14a4a02a8;
        } else {
            v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = sub_144d9c140(8, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5));
            v11 = *(uint32_u *)&g_14a4a02a4;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
                v13 = (struct s_140d95680_0 *)(*(uint64_u *)&g_14a4a02a8 + 16);
                v14 = (struct s_144ab7250_37 *)(v9 + 16);
                v15 = v13;
                v16 = v12;
                do {
                    v17 = ((char *)((void *)v14)) - 16;
                    if ((uint64_t)v14 != 16) {
                        *(uint32_u *)(((char *)((void *)v14)) - 8) = *(uint32_u *)(((char *)((void *)v15)) - 8);
                        *(uint64_u *)v17 = *(uint64_u *)(((char *)((void *)v15)) - 16);
                        v14->f0x8_8 = 0;
                        v14->f0x0_64 = 0;
                        *(uint128_u *)(((char *)((void *)v14)) + 16) = 0;
                        sub_14192d780(v14, v15);
                    }
                    v14 = ((struct s_140d95680_0 *)(((char *)((void *)v14)) + 48));
                    v15 = ((struct s_140d95680_0 *)(((char *)((void *)v15)) + 48));
                    v16 = v16 - 48;
                } while (v16 != 0);
                do {
                    sub_140d95680(v13);
                    v13 = ((struct s_140d95680_0 *)(((char *)((void *)v13)) + 48));
                    v12 = v12 - 48;
                } while (v12 != 0);
            }
            v18 = *(uint64_u *)&g_14a4a02a8;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)&g_14a4a02a8 = v9;
            *(uint32_u *)&g_14a4a02a0 = v10;
            v8 = *(uint32_u *)&g_14a4a02a4;
        }
        *(uint32_u *)&g_14a4a02a4 = v8 + 1;
        if (v9 != 0) {
            v19 = (void *)(v9 + (uint64_t)(uint32_t)v8 * 48);
            v20 = ((char *)(v19)) + 16;
            *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)&local_178[40];
            *(uint64_u *)v19 = *(uint64_u *)&local_178[32];
            *(uint64_u *)v20 = 0;
            *(uint8_t *)(((char *)(v19)) + 24) = 0;
            *(uint128_u *)(((char *)(v19)) + 32) = 0;
            sub_14192d780(((struct s_140d95680_0 *)(v20)), ((struct s_140d95680_0 *)(local_148)));
        }
        sub_140d95680(((struct s_140d95680_0 *)(local_148)));
    }
    v21 = *(uint64_u *)&local_190[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_178)));
    if (*(uint64_u *)local_190 != 0) {
        sub_145171ef0(*(uint32_u *)&local_190[8]);
    }
    return v21;
}

uint64_t sub_144ab7510(void *a1, uint32_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1;
    struct s_144ab7510_32 *v2;
    void *v3;
    uint64_t v4;
    uint8_t local_40[8];
    uint128_t local_38;
    uint8_t local_28[16];

    sub_140644b10(((struct s_140005030_32 *)(local_40)), 2);
    local_38 = 0;
    sub_1454bfed0(local_28, *(uint32_u *)a1);
    v1 = *(uint32_u *)local_28;
    if (((v1 == 0) | (a3 == NULL)) == 0) {
        v2 = (struct s_144ab7510_32 *)sub_144f61f30(v1);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x344_8 != 7), 1)) {
            v3 = (void *)sub_144e3bfa0(a3);
            if (__builtin_expect(!!(sub_144e8f430(v3, *(uint32_u *)&g_14aae383c) == 0), 0)) {
                v4 = *(uint64_u *)(((char *)(sub_144f61f30(v1))) + 888);
                sub_140cb5900(a3, 0, 0, 0, v4, 0);
            }
            sub_1402a6520(((struct s_1400016d0_33 *)(a3)), ((struct s_14007c4d0_32 *)(&local_38)), 2);
            sub_141215fe0(((struct class_1462e68f0 *)(a3)), 5);
        }
    }
    *(uint128_t *)local_28 = local_38;
    sub_144ab8120(a2, local_28, a3);
    return sub_140644920(((struct s_140005030_32 *)(local_40)));
}

int32_t sub_144ab7600(struct s_144ab7600_0 *a1, uint32_t a2, struct s_144ab7600_2 *a3, struct s_144ab7600_3 *a4)
{
    struct s_144ab7600_32 *v1;
    uint64_t v2, v3, v12, v13, v22, v23, v29, v30, v38, v39, v45, v46, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61;
    uint32_t v4, v5, v6, v7, v10, v11, v14, v19, v24, v31, v32, v33, v35, v40, v47, v48, v49;
    struct s_144ab7600_39 *v8;
    struct s_144ab7600_40 *v9;
    struct s_144ab7600_37 *v15;
    struct s_144ab7600_38 *v16;
    struct s_14120fdd0_1 *v17;
    struct s_144ab7600_35 *v18;
    void *v20, *v21, *v27, *v28, *v36, *v37, *v43, *v44;
    struct s_144ab7600_36 *v25;
    int32_t v26, v42;
    struct s_144ab7600_33 *v34;
    struct s_144ab7600_34 *v41;
    uint8_t local_3b1[9];
    uint8_t local_3a8[16];
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint128_t local_318;
    uint8_t local_308[160];
    uint8_t local_268[240];
    uint8_t local_170[15];
    uint8_t local_161[89];
    uint8_t local_108[147];
    uint8_t local_60[32];

    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_3a8)), 0);
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 40)), ((struct s_1405f0ff0_0 *)(local_3a8)));
    if (*(uint64_u *)local_3a8 == 0 || *(uint64_u *)&local_3a8[8] == 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        *(uint64_u *)local_308 = v2;
        *(uint64_u *)&local_308[8] = v3;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v1 = (struct s_144ab7600_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_308)));
        } else {
            v1 = NULL;
        }
    }
    sub_14068de80(((struct s_14068de80_0 *)(local_108)), 0x3fffff, 4);
    v4 = a1->f0x60_32;
    local_318 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    sub_145f33ea0(local_108, &local_318, v4);
    *(uint128_t *)&local_108[48] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint8_t *)&local_108[145] = *(uint8_t *)&local_108[145] | 1;
    *(uint32_u *)&local_108[108] = a2;
    *(uint8_t *)&local_108[146] = *(uint8_t *)&local_108[146] & 0xfe;
    v5 = a1->f0x10_32;
    if (v5 == 0) {
        v6 = a1->f0x14_32;
        if (v6 == 0) {
            if (*(uint64_u *)local_3a8 == 0 || *(uint64_u *)&local_3a8[8] == 0) {
                v7 = a1->f0x18_32;
                if (v7 == 0) goto L_b72;
                sub_140216c50(((struct s_140216c50_0 *)(local_308)), v7);
                if (*(uint64_u *)local_308 == 0) {
                    v8 = NULL;
                } else {
                    v9 = (struct s_144ab7600_40 *)a1->f0x20_64;
                    if (v9 == NULL) {
                        v8 = NULL;
                    } else {
                        if (v9->f0x8_32 != 0) {
                            v10 = 0;
                            do {
                                sub_1404bf860(local_170, *(uint32_u *)(((char *)((void *)v9)) + v9->f0x10_32 * v10 + 40));
                                *(ptr_u *)local_358 = local_3b1;
                                *(ptr_u *)&local_358[8] = (void *)sub_140004380;
                                *(ptr_u *)&local_358[16] = (void *)sub_140004380;
                                *(ptr_u *)&local_358[24] = (void *)sub_140004380;
                                sub_141019110(((struct s_140216c50_0 *)(local_308)), local_170, ((uint64_t)(local_358)));
                                v9 = (struct s_144ab7600_40 *)a1->f0x20_64;
                                v11 = v10 + 1;
                                v10 = v11;
                            } while (v10 < v9->f0x8_32);
                        }
                        v8 = (struct s_144ab7600_39 *)sub_142552420(((struct s_1404bef30_1 *)(local_108)), ((struct s_142552420_1 *)(local_308)));
                    }
                }
                *(uint32_u *)&local_268[228] = 0;
                v12 = *(uint64_u *)&local_268[232];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)&local_268[224] = 0;
                *(uint64_u *)&local_268[232] = 0;
                *(uint32_u *)&local_268[196] = 0;
                v13 = *(uint64_u *)&local_268[200];
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                if (v8 == NULL) goto L_b72;
                v14 = 0;
            } else {
                if (v1 == NULL) goto L_b72;
                v15 = (struct s_144ab7600_37 *)sub_1450ab0d0(v1->f0x9c_32);
                if (v15 == NULL) goto L_b72;
                v16 = (struct s_144ab7600_38 *)v15->f0x10_64;
                v17 = (struct s_14120fdd0_1 *)sub_140c59a70(v16->f0x60_32, ((void *)(v16->f0x68_64)), ((struct s_1401eb240_34 *)(local_3a8)));
                if (v17 == NULL) goto L_b72;
                v8 = (struct s_144ab7600_39 *)sub_14120d460(((struct s_1404bef30_1 *)(local_108)), v17);
                v14 = 0;
            }
        } else {
            v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
            if (v18 == NULL) goto L_b72;
            if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
                v19 = v18->f0x14_32;
                if (v19 == 0) goto L_b72;
                v20 = (void *)v18->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = (uint64_t)v19 << 2;
                v23 = 0;
                for (;;) {
                    v24 = *(uint32_u *)(((char *)(v20)) + v23);
                    v25 = ((struct s_1404be590_36 *)(((char *)(v21)) + v24));
                    if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v6) break;
                    v23 = v23 + 4;
                    if (v22 == v23) goto L_b72;
                }
            } else {
                v26 = v18->f0x14_32 - 1;
                if (v26 < 0) goto L_b72;
                v27 = (void *)v18->f0x18_64;
                v28 = *(ptr_u *)&g_14ab83ec0;
                v29 = 0;
                v30 = (uint32_t)v26;
                for (;;) {
                    v31 = (uint32_t)(v29 + v30) >> 1;
                    v32 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2));
                    v25 = ((struct s_1404be590_36 *)(((char *)(v28)) + v32));
                    v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v25 : (uint64_t)v32) + 32);
                    if (v33 == v6) break;
                    if (v33 > v6) {
                        v30 = v31 - 1;
                    } else {
                        v29 = v31 + 1;
                    }
                    if ((int32_t)v29 > (int32_t)v30) goto L_b72;
                }
            }
            if (v25 == NULL || v25->f0x19_8 != 1) goto L_b72;
            sub_1404bed70(*(uint32_u *)(v25->f0x10_64 + 16), ((struct s_140019090_34 *)(v25->f0x28_64)), local_308);
            v14 = *(uint32_u *)local_308;
            v8 = (struct s_144ab7600_39 *)sub_1404beda0(((struct s_1404bef30_1 *)(local_108)), v25);
        }
    } else {
        v34 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if (v34 == NULL) goto L_b72;
        if (v34->f0x20_8 != 1 || v34->f0x21_8 == 1) {
            v35 = v34->f0x14_32;
            if (v35 == 0) goto L_b72;
            v36 = (void *)v34->f0x18_64;
            v37 = *(ptr_u *)&g_14ab83ec0;
            v38 = (uint64_t)v35 << 2;
            v39 = 0;
            for (;;) {
                v40 = *(uint32_u *)(((char *)(v36)) + v39);
                v41 = ((struct s_140049890_34 *)(((char *)(v37)) + v40));
                if (*(uint32_u *)((v40 != 0 ? (uint64_t)v41 : (uint64_t)v40) + 32) == v5) break;
                v39 = v39 + 4;
                if (v38 == v39) goto L_b72;
            }
        } else {
            v42 = v34->f0x14_32 - 1;
            if (v42 < 0) goto L_b72;
            v43 = (void *)v34->f0x18_64;
            v44 = *(ptr_u *)&g_14ab83ec0;
            v45 = 0;
            v46 = (uint32_t)v42;
            for (;;) {
                v47 = (uint32_t)(v45 + v46) >> 1;
                v48 = *(uint32_u *)(((char *)(v43)) + ((uint64_t)v47 << 2));
                v41 = ((struct s_140049890_34 *)(((char *)(v44)) + v48));
                v49 = *(uint32_u *)((v48 != 0 ? (uint64_t)v41 : (uint64_t)v48) + 32);
                if (v49 == v5) break;
                if (v49 > v5) {
                    v46 = v47 - 1;
                } else {
                    v45 = v47 + 1;
                }
                if ((int32_t)v45 > (int32_t)v46) goto L_b72;
            }
        }
        if (v41 == NULL || v41->f0x19_8 != 1) goto L_b72;
        v8 = (struct s_144ab7600_39 *)sub_142551e70(((uint64_t)(local_108)), ((struct s_1400856c0_33 *)(v41)));
        v14 = 0;
    }
    if (v8->f0x0_64 != 0) {
        v8->f0x20ae_8 = (v8->f0x20ae_8 & 0xfe) | a1->f0x66_8;
        if (a1->f0x80_8 == 1) {
            v8->f0x174_16 = a1->f0x7c_16;
        }
        if (a1->f0x78_8 == 1) {
            sub_1415afc70(((struct s_1415afc70_0 *)(local_308)));
            if (v14 == 0) {
                v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0x0_64 + 40) + 16) + 752);
            }
            *(uint32_u *)local_308 = v14;
            *(uint8_t *)&local_308[17] = a1->f0x74_8 & 1;
            *(uint32_u *)&local_308[24] = a1->f0x70_32;
            sub_1404bf2e0(((struct s_1400b0140_32 *)(local_108)), ((struct s_1404bf2e0_1 *)(local_308)));
        }
    }
L_b72:
    v50 = a4->f0x50_64;
    v51 = a4->f0x60_64;
    if (v50 == 0) {
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
        }
        a4->f0x50_64 = (uint64_t)sub_144ab7d40;
        a4->f0x58_64 = (uint64_t)sub_140004380;
        a4->f0x60_64 = (uint64_t)sub_140004380;
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_3b1[1] = ((char *)((void *)a4)) + 96;
        v51 = (uint64_t)sub_140004380;
        v52 = ((uint64_t)a4 + 15) & 0xfffffffffffffff0;
        v50 = (uint64_t)sub_144ab7d40;
    } else {
        *(ptr_u *)&local_3b1[1] = ((char *)((void *)a4)) + 96;
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        v52 = ((uint64_t)a4 + 15) & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v51 == 0), 1)) {
            v50 = *(uint64_u *)v52;
            *(uint128_u *)&local_398[16] = 0;
            v52 = 0;
            goto L_b79;
        }
    }
    *(uint64_u *)&local_398[16] = a4->f0x58_64;
    *(uint64_u *)&local_398[24] = v51;
L_b79:
    *(uint64_u *)local_398 = v52;
    *(uint64_u *)&local_398[8] = v50;
    v53 = a3->f0x58_64;
    if (v53 == 0) {
        v54 = 0;
    } else {
        ((fn_t)v53)((uint64_t)local_161 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        v54 = a3->f0x58_64;
    }
    v55 = a3->f0x50_64;
    *(uint64_u *)&local_161[65] = v55;
    *(uint64_u *)&local_161[73] = v53;
    v56 = a3->f0x60_64;
    *(ptr_u *)local_378 = local_170;
    *(ptr_u *)&local_378[8] = (void *)sub_144ab7d50;
    *(ptr_u *)&local_378[16] = (void *)sub_143186de0;
    *(ptr_u *)&local_378[24] = (void *)sub_143186e30;
    *(uint64_u *)&local_161[81] = v56;
    memcpy(local_308, a1, 144);
    *(uint128_t *)&local_308[144] = *(uint128_u *)local_3a8;
    if (v54 != 0) {
        ((fn_t)v54)(local_268, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        v55 = a3->f0x50_64;
        v56 = a3->f0x60_64;
    }
    *(uint64_u *)&local_268[80] = v55;
    *(uint64_u *)&local_268[88] = v54;
    *(ptr_u *)local_60 = local_308;
    *(uint64_u *)&local_268[96] = v56;
    *(ptr_u *)&local_60[8] = (void *)sub_144ab7d70;
    *(ptr_u *)&local_60[16] = (void *)sub_144ab7f70;
    *(ptr_u *)&local_60[24] = (void *)sub_144ab7fe0;
    v57 = sub_141276fa0(((struct s_141277140_1 *)(local_108)), local_60, local_378, local_398, ((uint64_t)(local_338)));
    v58 = *(uint64_u *)&local_268[96];
    if (v58 != 0) {
        ((fn_t)v58)(local_268);
    }
    v59 = *(uint64_u *)&local_161[81];
    if (v59 != 0) {
        ((fn_t)v59)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    if ((uint32_t)v57 == -1) {
        ((fn_t)a3->f0x50_64)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, 0xffffffff, 0);
    }
    v60 = a3->f0x60_64;
    if (v60 != 0) {
        ((fn_t)v60)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    v61 = *(uint64_u *)*(uint64_u *)&local_3b1[1];
    if (v61 != 0) {
        ((fn_t)v61)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return v57;
}

int8_t sub_144ab7d40(uint64_t a1, uint32_t a2)
{
    return sub_144ab8090(a2);
}

uint64_t sub_144ab7d50(struct s_144ab7d50_0 *a1)
{
    uint64_t rdx;

    return ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, rdx, 0);
}

uint64_t sub_144ab7d70(struct s_144ab7d70_0 *a1, uint32_t a2, struct s_144ab7d70_2 *a3)
{
    struct s_140692510_0 *v1;
    struct s_140d0edd0_0 *v2;
    bool v3;
    struct s_144ab7d70_32 *v4;
    uint64_t v5, v6, v7, v9, v10;
    uint32_t v8;
    struct s_144ab7d70_33 *v11;
    struct s_144ab7d70_34 *v12;
    struct s_144ab7d70_36 *v13;
    struct s_141345a80_1 *v14;
    struct s_141345a80_0 *v15;
    uint8_t local_218[424];

    v1 = (struct s_140692510_0 *)sub_14523f870(a3->f0x9c_32);
    if (v1 != NULL) {
        if (a1->f0x65_8 == 1) {
            sub_141018080(v1, 0);
        }
        if (a1->f0x64_8 == 1) {
            sub_140692510(v1, 2);
        }
        v2 = (struct s_140d0edd0_0 *)sub_140adfb80(a3->f0x9c_32);
        v3 = v2 == NULL;
        if (!v3) {
            sub_144ab8000(((struct s_140006c10_32 *)(((char *)((void *)a1)) + 104)), v2);
            sub_141017ef0(v1, a1->f0x6c_32);
        }
        v4 = (struct s_144ab7d70_32 *)sub_1450ab140(v1, 0xffffffff, 0);
        if (v4 != NULL) {
            sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), v1, 0);
            v5 = sub_140bff460(((struct s_1403504e0_0 *)(local_218)));
            *(uint32_u *)&local_218[412] = 0;
            v6 = *(uint64_u *)&local_218[416];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)&local_218[408] = 0;
            *(uint64_u *)&local_218[416] = 0;
            *(uint32_u *)&local_218[380] = 0;
            v7 = *(uint64_u *)&local_218[384];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            if (a1->f0x80_8 == 0) {
                v8 = v5;
            } else {
                v8 = a1->f0x7c_32;
            }
            sub_140dfa360(v1, v8, 0xffffffff);
            if (!v3) {
                sub_141419540(v2, (uint32_t)v5 * a1->f0x68_32 + v8);
                sub_141419550(v2, v4->f0x20_32);
            }
        }
    }
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    *(uint64_u *)local_218 = v9;
    *(uint64_u *)&local_218[8] = v10;
    if (v9 == 0) {
        return ((fn_t)a1->f0xf0_64)(((char *)((void *)a1)) + 160, a2);
    }
    v11 = (struct s_144ab7d70_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_218)));
    if (v11 == NULL) {
        return ((fn_t)a1->f0xf0_64)(((char *)((void *)a1)) + 160, a2);
    }
    v12 = (struct s_144ab7d70_34 *)sub_1450ab0d0(v11->f0x9c_32);
    if (v12 != NULL) {
        v13 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v12->f0x198_64 + 16)));
        v14 = (struct s_141345a80_1 *)sub_140dfa9b0(v13->f0x60_32, ((void *)(v13->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 144)));
        if (v14 != NULL) {
            v15 = (struct s_141345a80_0 *)sub_144f39fd0(a3->f0x9c_32);
            if (v15 != NULL) {
                *(uint32_u *)local_218 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12);
                sub_141345a80(v15, v14, local_218);
            }
        }
    }
    return ((fn_t)a1->f0xf0_64)(((char *)((void *)a1)) + 160, a2);
}

void sub_144ab7f70(struct s_144ab7f70_0 *a1, struct s_144ab7f70_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        memcpy(a1, a2, 160);
        v1 = a2->f0xf8_64;
        if (v1 != 0) {
            ((fn_t)v1)(((char *)((void *)a1)) + 160, ((char *)((void *)a2)) + 160);
        }
        a1->f0xf0_64 = a2->f0xf0_64;
        a1->f0xf8_64 = v1;
        a1->f0x100_64 = a2->f0x100_64;
    }
    return;
}

uint64_t sub_144ab7fe0(struct s_144ab7fe0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x100_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((char *)((void *)a1)) + 160);
}

void sub_144ab8000(struct s_144ab8000_0 *a1, struct s_140d0edd0_0 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0xc_32;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = v1;
    } else {
        sub_140d0edd0(a2, 5);
        v2 = a1->f0xc_32;
    }
    if ((v2 & 4) != 0) {
        sub_140d0edd0(a2, 3);
        v2 = a1->f0xc_32;
    }
    if ((v2 & 8) != 0) {
        sub_140d0edd0(a2, 4);
        v2 = a1->f0xc_32;
    }
    if ((v2 & 0x10) != 0) {
        sub_140d0edd0(a2, 13);
        v2 = a1->f0xc_32;
    }
    if ((v2 & 0x20) != 0) {
        sub_140d0edd0(a2, 2);
        sub_145353900(a2, 32); return;
    }
    return;
}

int8_t sub_144ab8090(uint32_t a1)
{
    struct s_144ab8090_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_18[16];

    sub_144ab80e0(((struct s_140057970_32 *)(local_18)), a1);
    v1 = ((struct s_1401e3f70_32 *)(*(ptr_u *)&local_18[8]));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (v1->f0x14_32 != 0) {
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(((char *)((void *)v1)) + 16))) == 0) {
                v3 = *(uint32_u *)&g_14abbef40 - v1->f0x8_32;
                return v3 < 0x2711;
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_144ab80e0(struct s_144ab80e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a4a02a4;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14a4a02a8;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + 4) == a2) {
                v4 = v3;
                goto L_b6;
            }
            v3 = v3 + 1;
            v2 = v2 + 48;
        } while (v1 != v3);
    }
    v4 = 0xffffffff;
    v2 = 0;
L_b6:
    a1->f0x0_32 = v4;
    a1->f0x8_64 = v2;
    return;
}

void sub_144ab8120(uint32_t a1, void *a2, struct class_1462e6510 *a3)
{
    struct s_144ab8120_32 *v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8;
    struct s_14192d780_1 *v7;
    uint32_t v10;
    uint8_t local_30[16];

    sub_144ab80e0(((struct s_140057970_32 *)(local_30)), a1);
    v1 = ((struct s_140007340_32 *)(*(ptr_u *)&local_30[8]));
    if (v1 == NULL) {
        if (a3 == NULL) {
            return;
        }
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1(); return;
    }
    if (v1->f0x18_8 == 0) {
        v2 = ((char *)((void *)v1)) + 16;
        if (__builtin_expect(!!((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v2))) == 0), 0)) {
            if ((uint8_t)sub_141f7b090(((struct s_140d95680_0 *)(v2)), a2) != 0) goto L_b7;
        }
        sub_141276940(a1);
        if (a3 != NULL) {
            ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
        }
        *(uint128_u *)a2 = 0;
    }
L_b7:
    v3 = *(uint32_u *)local_30;
    v4 = *(uint32_u *)&g_14a4a02a4;
    v5 = *(ptr_u *)&g_14a4a02a8;
    if ((uint64_t)v5 + v3 * 48 + 48 != v4 * 48 + (uint64_t)v5) {
        v6 = (v3 << 4) + (v3 << 5);
        v7 = ((struct s_140d95680_0 *)(((char *)(v5)) + v6 + 64));
        v8 = (v4 << 4) + (v4 << 5) - v6 - 48;
        do {
            v9 = ((char *)((void *)v7)) - 48;
            *(uint32_u *)(((char *)((void *)v7)) - 56) = *(uint32_u *)(((char *)((void *)v7)) - 8);
            *(uint64_u *)(((char *)((void *)v7)) - 64) = *(uint64_u *)(((char *)((void *)v7)) - 16);
            sub_140d957a0(((struct s_140d95680_0 *)(v9)));
            sub_14192d780(((struct s_140d95680_0 *)(v9)), v7);
            v7 = ((struct s_140d95680_0 *)(((char *)((void *)v7)) + 48));
            v8 = v8 - 48;
        } while (v8 != 0);
        v5 = *(ptr_u *)&g_14a4a02a8;
        v4 = *(uint32_u *)&g_14a4a02a4;
    }
    v10 = (uint32_t)v4 - 1;
    *(uint32_u *)&g_14a4a02a4 = v10;
    sub_140d95680(((struct s_140d95680_0 *)(((char *)(v5)) + (uint64_t)v10 * 48 + 16))); return;
}
