#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/camera/camera_140d80cd0.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void sub_140d80680(void)
{
    uint64_t v1;
    uint8_t v2;
    v256_t v3, v4, v5;
    uint8_t local_58[80];

    sub_140d80780(((struct s_140d80780_0 *)(local_58)));
    v1 = sub_140d80700(local_58);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v2 = as_f32(*(uint32_u *)&g_148564290 & 0x7fffffff) > 80.0f;
    }
    v3 = *(v256_u *)local_58;
    v4 = *(v256_u *)&local_58[32];
    v5 = *(v256_u *)&local_58[48];
    *(uint8_t *)&g_1498d77d0 = v2;
    *(v256_u *)&g_1498d7800 = v4;
    *(v256_u *)&g_1498d77e0 = v3;
    *(v256_u *)&g_1498d7810 = v5;
    return;
}

int8_t sub_140d80700(void *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v4;

    v1 = 1;
    if (*(uint8_t *)&g_1498d7814 == *(uint8_t *)(((char *)(a1)) + 52) && *(uint8_t *)&g_1498d7815 == *(uint8_t *)(((char *)(a1)) + 53) && *(uint8_t *)&g_1498d7816 == *(uint8_t *)(((char *)(a1)) + 54) && *(uint8_t *)&g_1498d7817 == *(uint8_t *)(((char *)(a1)) + 55) && *(uint8_t *)&g_1498d781f == *(uint8_t *)(((char *)(a1)) + 63) && *(uint8_t *)&g_1498d7821 == *(uint8_t *)(((char *)(a1)) + 65)) {
        v2 = v_fsub32x4(*(uint128_t *)&g_1498d77e0, *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v1 = (v_fcmp_ugt32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

int8_t sub_140d80780(struct s_140d80780_0 *a1)
{
    void *v1, *v35;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v24, v38, v39, v40, v45;
    uint64_t v15, v17, v20, v21, v46;
    struct s_140d80780_32 *v16;
    uint8_t v18, v19, v22, v27, v31, v49;
    struct s_140d80780_33 *v23;
    struct s_140d80780_34 *v25;
    struct s_14089f3f0_0 *v26;
    struct s_140d80780_37 *v28;
    struct s_14550c740_0 *v29;
    struct s_140d80780_35 *v30;
    uint32_t v32, v33, v36;
    struct s_140d80780_36 *v34;
    struct s_144e40a00_0 *v37;
    float v41, v42, v43, v44, v47;
    bool v48;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint128_t local_98;

    sub_1406edb80(local_b8);
    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v1 = *(uint128_t *)local_b8;
    v2 = *(uint128_t *)v1;
    sub_144f2b0e0(local_b8);
    *(uint128_t *)a1 = *(uint128_t *)local_b8;
    sub_1451fccf0(local_b8);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_b8;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v5, v_fmul32x4(v6, v6)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    a1->f0x30_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)) & as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v5)) & 0x7fffffff;
    sub_1451fccf0(local_b8);
    v8 = *(uint128_t *)local_b8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v7, v2), 0x3f800000)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    a1->f0x40_8 = 0.3f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v15 = sub_144eb0860();
    v16 = (struct s_140d80780_32 *)sub_145073c10();
    v17 = sub_144f92d40(v16, 0, 0);
    v18 = (uint8_t)v17 != 0 ? 1 : (*(int8_t *)(v15 + 340) < 0 ? 1 : (uint32_t)(*(uint8_t *)(v15 + 341) & 1));
    a1->f0x34_8 = v18;
    v19 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_14510c600)(v18);
    a1->f0x35_8 = v19;
    v20 = v16->f0x238_64;
    if (v20 != 0) {
        v19 = (uint8_t)sub_140d80cd0(((void *)(v20)), 1) | v19;
    }
    if (v19 == 0) {
        v21 = sub_144fa7490();
        v22 = (uint8_t)v21 ^ 1;
    } else {
        v22 = 0;
    }
    a1->f0x36_8 = v22;
    a1->f0x37_8 = (uint8_t)sub_1451ed070();
    a1->f0x3d_16 = 0;
    a1->f0x38_32 = 1;
    v23 = (struct s_140d80780_33 *)sub_1402ec830();
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        v24 = __clobbered_xmm3;
    } else {
        v25 = (struct s_140d80780_34 *)sub_144da6540(v23->f0x9c_32);
        if (v25 != NULL) {
            v26 = (struct s_14089f3f0_0 *)v25->f0x10a8_64;
            if (v26 != NULL) {
                if ((uint8_t)sub_145268800(v23) != 0) {
                    v27 = (uint8_t)sub_14089f3f0(v26, 1);
                    a1->f0x39_8 = v27;
                    if (v27 != 0 && a1->f0x34_8 == 0) {
                        v28 = (struct s_140d80780_37 *)sub_141515520(v23->f0x9c_32);
                        if (v28 != NULL) {
                            v29 = (struct s_14550c740_0 *)sub_144eaa5a0(v28->f0x9c_32);
                            if (v29 != NULL) {
                                ((struct class_146300e48 *)((struct class_146300e48 *)local_b8))->ctor_30();
                                if ((uint8_t)sub_14550c740(v29, ((struct s_140050480_35 *)(local_b8))) != 0) {
                                    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_b8[8] + 68), &local_bc);
                                    a1->f0x34_8 = local_bc != 0;
                                }
                            }
                        }
                    }
                } else {
                    a1->f0x39_8 = 0;
                }
            }
        }
        v30 = (struct s_140d80780_35 *)sub_144dd7510(v23->f0x9c_32);
        if (v30 != NULL) {
            a1->f0x38_8 = 0;
            v31 = v30->f0xfa_8;
            if (v31 != 0) {
                if (v31 > 12) {
                    v24 = __clobbered_xmm3;
                } else {
                    v32 = (uint32_t)v31 & 0x1f;
                    if (lshr32(98, v32) & 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 144))(v30, 1)   == 0) {
                            v24 = __clobbered_xmm3;
                        } else {
                            a1->f0x3a_8 = 1;
                            v24 = __clobbered_xmm3;
                        }
                    } else if (lshr32(388, v32) & 1) {
                        a1->f0x3d_8 = 1;
                        v24 = __clobbered_xmm3;
                    } else if (v31 != 12) {
                        v24 = __clobbered_xmm3;
                    } else {
                        a1->f0x3b_8 = 1;
                        v24 = __clobbered_xmm3;
                    }
                }
            } else {
                a1->f0x3d_8 = 1;
                v24 = __clobbered_xmm3;
            }
        } else {
            a1->f0x3e_8 = (uint8_t)sub_144ead890(v23);
            v33 = v23->f0x9c_32;
            v34 = (struct s_140d80780_36 *)sub_144eda820(v33);
            if (v34 == NULL || (v34->f0x15_8 & 0x40) == 0) {
                v24 = __clobbered_xmm3;
            } else {
                v35 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v33) + 1632))), 68);
                if (v35 == NULL) {
                    v24 = __clobbered_xmm3;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 151))(v35)   == 0) {
                    v24 = __clobbered_xmm3;
                } else {
                    a1->f0x3e_8 = 1;
                    if (VCALL(v35, 155)(v35)   == 0) {
                        v24 = __clobbered_xmm3;
                    } else {
                        v36 = *(uint32_u *)(VCALL(v35, 155)(v35)   + 156);
                        v37 = (struct s_144e40a00_0 *)sub_144dd11e0(v36);
                        if (v37 == NULL) {
                            a1->f0x30_32 = 0;
                            v24 = __clobbered_xmm3;
                        } else {
                            sub_144e40a00(v37, &local_98);
                            v38 = local_98;
                            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                            v42 = as_f32(rsqrtss(as_u32(v41)));
                            v43 = f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42);
                            a1->f0x30_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(v43 * v41);
                            v24 = insert128(0xbf000000, as_u32(v43), 0, 32);
                        }
                    }
                }
            }
        }
    }
    v44 = a1->f0x8_f32;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x0_32, a1->f0x4_32, __noarg, v24,   &v45);
    a1->f0x3c_8 = v44 >= as_f32((uint32_t)v45);
    if (__builtin_expect(!!((uint8_t)sub_144eb9ab0(((struct class_1465b6020 *)(v16))) != 0), 0)) {
        v46 = sub_14520a510(v16);
    } else {
        v46 = 0;
    }
    a1->f0x3f_8 = v46;
    a1->f0x41_8 = (uint8_t)sub_145073ad0(1, 1, 0);
    v47 = *(float_u *)&g_14788fb48;
    a1->f0x44_f32 = v47;
    v48 = v47 >= 7.0f;
    if (v48) {
        a1->f0x48_32 = 3;
    } else if (v47 >= 6.0f) {
        a1->f0x48_32 = 2;
    } else if (v47 >= 1.0f) {
        a1->f0x48_32 = 1;
    } else {
        a1->f0x48_32 = 0;
    }
    v49 = v48 & *(uint8_t *)&g_14875c029;
    a1->f0x42_8 = v49;
    return v49;
}
