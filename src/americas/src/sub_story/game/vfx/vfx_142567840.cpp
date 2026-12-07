#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142567840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/text/text_140343680.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/audio/audio_14225ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void *sub_142567840(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    struct s_142567840_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v17, v18;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_142567840_33 *v8;
    int32_t v9;
    v256_t v19;
    uint64_t local_e0;
    uint8_t local_d8[100];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == 0x7e1d00f6) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return NULL;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return NULL;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == 0x7e1d00f6) break;
            if (v16 > 0x7e1d00f6) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return NULL;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        v17 = a6;
        v18 = a5;
        sub_14068de80(((struct s_14068de80_0 *)(local_d8)), 0x3fffff, 4);
        *(uint32_u *)&local_d8[76] = v17;
        *(uint32_u *)&local_d8[96] = 4;
        v19 = *(v256_u *)(((char *)(a4)) + 32);
        *(v256_u *)local_d8 = *(v256_u *)a4;
        *(v256_u *)&local_d8[32] = v19;
        local_e0 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140343680)(local_d8, 255)));
        sub_142523f50(&local_e0, 0x7e1d00f6, a1, a2, ((uint64_t)(a3)), 0, 0x3f800000, v18, 0);
        return (void *)local_e0;
    }
    return NULL;
}

int8_t sub_1425679d0(struct s_1425679d0_0 *a1, struct s_1425679d0_1 *a2)
{
    uint64_t rbx;
    struct s_1425679d0_32 *v1;
    struct s_141ca1cd0_0 *v2;
    struct s_1411e2830_0 *v3;
    uint32_t v4, v8, v12, v13;
    uint64_t v5, v6, v9, v10;
    struct s_1411e2830_0 *v7;
    struct s_1425679d0_34 *v11;
    struct s_1425679d0_35 *v14;
    uint8_t v15, v16;
    int32_t v17, v18;
    uint8_t local_d0[16];
    uint8_t local_c0[8];
    uint8_t local_b8[144];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_1425679d0_32 *)sub_1450ab0f0(a1->f0x9c_32);
        if (((v1 == NULL) | (a2 == NULL)) == 0) {
            if (*(int8_t *)(a2->f0x10_64 + 362) <= -1) {
                if (v1->f0x49_8 > 18) {
                    *(uint32_u *)local_c0 = 9;
                    sub_1414c0120(((struct s_1414c0120_0 *)(local_d0)), 20);
                    *(uint32_u *)&local_c0[4] = 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b8)), ((struct s_1414c0120_0 *)(local_d0)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d0))->ctor_2(0xe7fd1e11, ((uint64_t)(local_c0)));
                    sub_144ec8b40();
                    v2 = (struct s_141ca1cd0_0 *)sub_1401268f0();
                    sub_14225ca60(v2, ((void *)(sub_14100b8b0(((void *)(*(uint64_u *)&local_d0[8])), ((void *)(__noarg))))));
                    if (v1->f0x49_8 >= 20) {
                        sub_142567c50(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
                    }
                    *(ptr_u *)local_d0 = (void *)&g_1467165d0;
                    v3 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d0[8]));
                    if (v3 != NULL) {
                        sub_1411e2830(v3);
                    }
                    v4 = *(uint32_u *)&local_c0[4];
                    if (v4 == 0) {
                        rbx = (uint64_t)local_d0;
                    } else {
                        v5 = (uint64_t)local_b8;
                        v6 = (uint64_t)v4 << 4;
                        do {
                            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v5)));
                            v5 = v5 + 16;
                            v6 = v6 - 16;
                        } while (v6 != 0);
                        rbx = (uint64_t)local_d0;
                    }
                } else if (*(uint32_u *)&g_14925496c >= 19) {
                    *(uint32_u *)local_c0 = 9;
                    sub_1414c0120(((struct s_1414c0120_0 *)(local_d0)), 20);
                    *(uint32_u *)&local_c0[4] = 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b8)), ((struct s_1414c0120_0 *)(local_d0)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d0))->ctor_2(0xc0ebf6a5, ((uint64_t)(local_c0)));
                    sub_144ec8b40();
                    rbx = ((uint64_t)(sub_1401268f0()));
                    sub_14225ca60(((struct s_1416cbe00_34 *)(rbx)), ((void *)(sub_14100b8b0(((void *)(*(uint64_u *)&local_d0[8])), ((void *)(__noarg))))));
                    if (*(uint32_u *)&g_14925496c >= 20) {
                        sub_142567c50(0, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
                    }
                    *(ptr_u *)local_d0 = (void *)&g_1467165d0;
                    v7 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d0[8]));
                    if (v7 != NULL) {
                        sub_1411e2830(v7);
                    }
                    v8 = *(uint32_u *)&local_c0[4];
                    if (v8 != 0) {
                        v9 = (uint64_t)local_b8;
                        v10 = (uint64_t)v8 << 4;
                        do {
                            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v9)));
                            v9 = v9 + 16;
                            v10 = v10 - 16;
                        } while (v10 != 0);
                    }
                }
            }
        }
    }
    v11 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aaf70));
    v12 = v11->f0x10_32;
    if ((int32_t)(v12 - 45) < 0) {
        v13 = v12;
        if (v11->f0xc_32 != v13) {
            v14 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v14->f0xc_32 != v14->f0x10_32;
        } else {
            v15 = 0;
        }
        return v15;
    }
    v16 = 1;
    v17 = v12 - 44;
    do {
        if ((v16 & 1) != 0) {
            v16 = (uint8_t)sub_142567c50(0, 0, 1, 0x20000);
        }
        if ((v16 & 1) == 0) {
            sub_142567c50(0, 0, 0, 0);
        }
        v18 = v17 - 1;
        v17 = v18;
    } while (v17 > 0);
    v13 = v11->f0x10_32;
    if (v11->f0xc_32 != v13) {
        v14 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v14->f0xc_32 != v14->f0x10_32;
    } else {
        v15 = 0;
    }
    return v15;
}

int32_t sub_142567c50(void *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    struct s_142567c50_32 *v1;
    uint32_t v2, v6, v11, v12;
    float v3, v10;
    struct s_143af3040_0 *v4, *v7;
    void *v5, *v8;
    uint64_t v9;
    uint8_t local_71;
    uint64_t local_70;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf70));
    local_71 = a3;
    if (v1->f0xc_32 == 0) {
        return 0;
    }
    local_70 = 0;
    v2 = 0;
    v3 = -1.0f;
    v4 = NULL;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v2 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b15;
        v7 = ((struct s_1406bbfe0_0 *)(((char *)(v5)) + v6 * v1->f0x8_32));
        v8 = (void *)(*(uint64_u *)(((char *)((void *)v7)) + 8) & 0xfffffffffffffff0);
        if ((*(uint8_t *)(((char *)(v8)) + 55) & 1) != 0) goto continue_b15;
        v9 = *(uint64_u *)(((char *)((void *)v7)) + 32);
        v10 = *(float_u *)(((char *)((void *)v7)) + ((uint64_t)((uint32_t)v9 & 1) << 2) + 696);
        if (!(v10 > v3)) goto continue_b15;
        if (a1 != NULL) {
            if (((uint64_t)(sub_1407b2900(*(uint32_u *)(((char *)((void *)v7)) + 44)))) != (uint64_t)a1) goto continue_b15;
        }
        if ((uint8_t)a2 != 0) {
            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v7)) + 24) + 16) + 362) > -1) goto continue_b15;
        }
        if (a3 != 0) {
            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v7)) + 24) + 16) + 362) < 0) goto continue_b15;
        }
        if (a4 != 0 && (v9 & a4) == 0) goto continue_b15;
        if ((uint8_t)sub_142567da0(((struct s_140001440_32 *)(v8))) != 0) {
            local_70 = (uint64_t)v7;
            v3 = v10;
            v4 = v7;
        }
    continue_b15:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < v1->f0xc_32);
    if (v4 == NULL) {
        v12 = 0;
    } else {
        sub_143af3040(v4);
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    return v12;
}

int32_t sub_142567da0(struct s_142567da0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_142567da0_32 *v2;
    uint64_t v3, v6, v7;
    struct s_142567da0_33 *v5;
    void *v8, *v9;
    struct s_142567da0_34 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142567da0_32 *)sub_14536abf0(v1);
    v3 = sub_144dd11b0(v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0 || (v2->f0x22_8 & 2) != 0) {
        return v4;
    }
    v5 = (struct s_142567da0_33 *)sub_14041e240(v2->f0x2c_32);
    if (v5 == NULL) {
        return v4;
    }
    v6 = ((uint64_t)(sub_144de6230(v1)));
    if (v6 == 0) {
        return v4;
    }
    v7 = ((uint64_t)(sub_144f3a1d0(v5->f0x9c_32)));
    if (v7 != 0) {
        v8 = (void *)sub_145097680(((struct s_140407090_0 *)(v7 + 5136)), 0);
        if (v8 == NULL) {
            v9 = NULL;
            if ((((uint64_t)v9 == v6) | (v9 == a1)) == 0) {
                return v4;
            }
            return 0;
        }
        v10 = (struct s_142567da0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v8, 0);
        if (v10 != NULL) {
            v9 = (void *)v10->f0x340_64;
            if ((((uint64_t)v9 == v6) | (v9 == a1)) == 0) {
                return v4;
            }
            return 0;
        }
    }
    v9 = NULL;
    if ((((uint64_t)v9 == v6) | (v9 == a1)) != 0) {
        v4 = 0;
    }
    return v4;
}

void *sub_142567e60(uint32_t a1, uint32_t a2, struct s_14252ac20_1 *a3, void *a4, uint32_t a5)
{
    struct s_142567e60_32 *v1;
    struct s_142567e60_33 *v2, *v9;
    uint32_t v3, v8, v15, v16, v17, v19, v21, v24;
    void *v4, *v5, *v11, *v12, *v23;
    uint64_t v6, v7, v13, v14;
    int32_t v10;
    struct s_14252ac20_0 *v18;
    struct s_142567e60_34 *v20;
    uint16_t v22;
    struct s_142567e60_35 *v25;
    v256_t v26;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t local_98[64];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) {
                v2 = NULL;
                goto L_b19;
            }
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == 0x7e1d00f6) break;
                v7 = v7 + 4;
                if (v6 == v7) {
                    v2 = NULL;
                    goto L_b19;
                }
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v2 = NULL;
                goto L_b19;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == 0x7e1d00f6) break;
                if (v17 > 0x7e1d00f6) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v2 = NULL;
                    goto L_b19;
                }
            }
        }
        if (v9 == NULL) {
            v2 = NULL;
        } else {
            v2 = v9->f0x19_8 != 0 ? v9 : NULL;
        }
    }
L_b19:
    if ((uint8_t)sub_1425679d0(a3, ((struct s_1425679d0_1 *)(v2))) == 0) {
        v18 = NULL;
    } else {
        v19 = a5;
        v20 = (struct s_142567e60_34 *)sub_1411ffe60(a1);
        if (v20 == NULL) {
            v21 = 1;
        } else {
            v22 = v20->f0x118_16;
            v23 = (void *)v20->f0x110_64;
            v24 = (uint32_t)sub_140540ca0(v23, v22, a2);
            if (((v24 < v22) & (v24 != -1)) != 1) {
                v21 = 0;
            } else {
                v25 = ((struct s_142567e60_35 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)v24 << 3))));
                if (v25 == NULL) {
                    v21 = 0;
                } else {
                    v21 = *(uint32_u *)(v25->f0x10_64 + 28);
                }
            }
        }
        v26 = *(v256_u *)a4;
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a4)) + 32);
        *(v256_u *)local_98 = v26;
        v27 = *(uint128_t *)&local_98[32];
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
        *(uint128_t *)&local_98[32] = v32;
        v33 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v35 = *(uint128_t *)&local_98[16];
        v36 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7)));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        *(uint128_t *)local_98 = v41;
        *(uint128_t *)&local_98[16] = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v34));
        v18 = (struct s_14252ac20_0 *)sub_142567840(a1, a2, a3, local_98, v21, v19);
        if (v18 != NULL) {
            sub_14252ac20(v18, a3, ((struct s_140a0c400_33 *)(v2)));
            sub_14509c0b0(v18, *(uint32_u *)(a3 != NULL ? (uint64_t)a3 + 160 : (uint64_t)&g_14ab45df0), 0, 0);
        }
    }
    return (void *)v18;
}
