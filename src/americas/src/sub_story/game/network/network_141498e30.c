#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/network/network_140d61140.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_141fd5fe0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145d0ea30.h"

int32_t sub_141498e30(struct s_141498e30_0 *a1, struct s_141498e30_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v3, v24, v29, v44, v49, v51, v54;
    uint64_t v2, v5, v12, v13, v21, v31, v33, v36, v45, v46, v47, v56, v57;
    void *v4;
    bool v6;
    float v7, v8, v17, v20, v39, v40, v43;
    uint128_t v9, v10, v11, v15, v16, v18, v19, v37, v38, v41, v42;
    uint8_t v14, v22, v32, v48, v52, v55;
    struct s_141498e30_32 *v23;
    struct s_144ffa120_0 *v25;
    struct s_141498e30_33 *v26;
    struct s_141498e30_34 *v27;
    struct s_1451d0260_0 *v28;
    struct s_141498e30_37 *v30;
    struct s_141498e30_35 *v34;
    struct s_141498e30_36 *v35;
    struct s_141498e30_38 *v50;
    struct s_141498e30_39 *v53;
    uint32_t local_2ec;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[173];

    sub_140004b40(&g_149298b98);
    if ((uint8_t)sub_144f47580(a1->f0x9c_32, 0, 0) != 0) {
        v1 = 0;
        sub_144d9dab0(&g_149298b98);
        return v1;
    }
    v2 = sub_1400825f0(a1);
    v3 = a1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if (sub_145226dc0(v3) != 0) {
            if ((uint8_t)sub_142d49d70() == 0) {
                v1 = 0;
                sub_144d9dab0(&g_149298b98);
                return v1;
            }
        }
        v4 = *(ptr_u *)&g_14ab56e38;
        local_2ec = *(uint32_u *)&g_147c31938;
        v5 = sub_1452e9060(43);
        v6 = a2 == NULL;
        if (!v6) {
            v7 = *(float_u *)&g_14a94b554;
            v8 = v7 * v7;
            local_288 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_288, &local_2d8);
            local_298 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_298, &local_248);
            v9 = v_fsub32x4(local_248, local_2d8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8) {
                v1 = 0;
                sub_144d9dab0(&g_149298b98);
                return v1;
            }
        }
        if ((((uint8_t)v5 ^ 1) | (v4 == NULL)) != 0) {
            v1 = 0;
        } else {
            if ((uint8_t)a3 == 0) {
                v12 = sub_141fd5fe0(a2);
                if (((uint8_t)v12 | (uint8_t)a4 | (local_2ec != 0)) != 1) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
            }
            v13 = sub_144ef6280(v3);
            if (v13 != 0) {
                if ((*(uint8_t *)(v13 + 101) & 2) != 0 || (*(uint8_t *)(v13 + 241) & 2) != 0) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
            }
            v14 = a5;
            if ((uint8_t)a4 == 0) {
                local_2a8 = *(uint128_t *)(v4 + 112);
                sub_144dc3790(&local_2a8, &local_258);
                local_2b8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_2b8, &local_268);
                v15 = v_fsub32x4(local_268, local_258);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = *(float_u *)&g_14a94b5c0;
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v17 * v17;
                v21 = sub_144edb7b0(v3);
                if (v21 == 0) {
                    v22 = 0;
                } else {
                    v23 = (struct s_141498e30_32 *)sub_145451d80(v21);
                    if (v23 == NULL) {
                        v22 = 0;
                    } else if ((v23->f0x3d_8 & 1) != 0) {
                        v20 = v20 * *(float_u *)&g_14a94b544;
                        v22 = 1;
                    } else {
                        v22 = 0;
                    }
                }
                if (as_f32((uint32_t)v19) > v20) {
                    sub_142d4ca10(a1, a2, v19, v14, v22);
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
            }
            if ((v6 | v14) != 0) {
                v24 = v3;
            } else {
                v25 = (struct s_144ffa120_0 *)sub_144f20050(v3);
                if (v25 == NULL) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
                v26 = (struct s_141498e30_33 *)sub_144ffa120(v25, a2);
                if (v26 == NULL) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
                if ((v26->f0x215_8 & 2) == 0 || (int32_t)v26->f0x208_32 > 2) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
                v24 = a1->f0x9c_32;
            }
            v27 = (struct s_141498e30_34 *)sub_144dd30d0(v24);
            if (v27 == NULL) {
                v1 = 0;
            } else {
                v28 = (struct s_1451d0260_0 *)sub_145311f50(v24);
                if (((v28 == NULL) | v6) != 0) {
                    sub_1407d1e30(local_238);
                    *(uint32_u *)&local_118[16] = 0x613f6ba2;
                    if (v6) {
                        v29 = 0x1ffff;
                        v30 = (struct s_141498e30_37 *)__clobbered_r8;
                        v31 = __clobbered_r9;
                        v32 = 0;
                        goto L_b36;
                    }
                    v32 = 0;
                } else {
                    v33 = sub_1451d0260(v28, a2);
                    if (v33 != 0) {
                        v34 = *(ptr_u *)v33;
                        if (v34 != NULL) {
                            v35 = (struct s_141498e30_36 *)sub_144ed0b20(v34->f0xc_32);
                            if (v35 != NULL) {
                                if ((uint8_t)sub_144fd5390(v35->f0x50_32) != 0) goto L_b32;
                            }
                        }
                        v36 = sub_140d61140(v34);
                        v24 = v36;
                        sub_1407d1e30(local_238);
                        if ((uint8_t)sub_145d0ea30(v28, a2, &local_2e8) == 0) {
                            v32 = 0;
                        } else {
                            v37 = local_2e8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) != 0) {
                                local_2c8 = *(uint128_t *)((void *)a2 + 112);
                                sub_144dc3790(&local_2c8, &local_278);
                                v38 = v_fsub32x4(v37, local_278);
                                v39 = *(float_u *)&g_14a94b5cc;
                                v40 = v39 * v39;
                                v41 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                                v32 = !(v43 >= v40);
                                if (v43 >= v40) {
                                    v44 = 0xeb7828b2;
                                } else {
                                    v45 = sub_144dc06c0((uint32_t)v36);
                                    if ((uint32_t)v45 >= *(uint32_u *)&g_14a94b108) {
                                        v32 = 0;
                                        goto L_b58;
                                    }
                                    v46 = sub_144f3aef0(a1->f0x9c_32);
                                    if (v46 == 0) {
                                        v32 = 0;
                                        goto L_b58;
                                    }
                                    v47 = sub_1450e52e0(v46 + 16, 189);
                                    if ((uint32_t)v47 == 0) {
                                        v44 = 0x613f6ba2;
                                    } else {
                                        if ((uint8_t)sub_144e3f230((uint32_t)v36, (uint32_t)v47) == 0) {
                                            v32 = 0;
                                            goto L_b58;
                                        }
                                        v44 = 0x613f6ba2;
                                    }
                                }
                                *(uint32_u *)&local_118[16] = v44;
                                goto L_b35;
                            }
                            v32 = 0;
                        }
                    L_b58:
                        goto L_b35;
                    }
                L_b32:
                    sub_1407d1e30(local_238);
                    *(uint32_u *)&local_118[16] = 0x613f6ba2;
                    v32 = 0;
                }
            L_b35:
                v48 = a2->f0x30_8;
                v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
                v31 = v30->f0x8_32;
                v49 = (uint32_t)(((uint64_t)a2 - v30->f0x0_64) / v31) & 0x1ffff;
                v29 = (((uint32_t)v48 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
            L_b36:
                *(uint32_u *)&local_238[56] = v29;
                v50 = (struct s_141498e30_38 *)sub_140a60b10(a1, 0, v30, v31);
                if (v50 == NULL) {
                    v51 = 0x1ffff;
                } else {
                    v52 = v50->f0x30_8;
                    v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3));
                    v54 = (uint32_t)(((uint64_t)v50 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
                    v51 = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
                }
                v55 = 1;
                *(uint32_u *)&local_238[60] = v51;
                *(uint32_u *)&local_118[96] = 1;
                *(uint8_t *)&local_238[17] = 1;
                *(uint8_t *)&local_238[25] = 1;
                sub_140fbd4e0(local_238, a1->f0x9c_32, a2);
                *(uint8_t *)&local_118[172] = 1;
                if (*(uint32_u *)&local_118[16] == 0) {
                    v1 = 0;
                } else if ((uint32_t)sub_141799f00(v27->f0x8_64, local_238, &g_147c31858) - 75 > 4) {
                    *(uint32_u *)&g_147c31948 = *(uint32_u *)&g_14abbef40;
                    v1 = 0;
                } else {
                    sub_145302dc0(&g_147c31940, a1);
                    sub_141774140(&g_147c31f64, *(uint32_u *)&g_14a94b2bc, *(uint32_u *)&g_14a94afc8);
                    v1 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                    if (v32 != 0) {
                        v56 = sub_144f3aef0(a1->f0x9c_32);
                        if (v56 != 0) {
                            sub_145478af0(v56 + 16, 189, *(uint32_u *)&g_14abbef40);
                        }
                    }
                    v55 = 0;
                }
                sub_1403c9020(local_118);
                if (*(uint16_u *)&local_238[226] != 0) {
                    v57 = *(uint64_u *)&local_238[216];
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                }
                if (v55 != 0) {
                    v1 = 0;
                }
            }
        }
    } else if ((uint8_t)sub_1405c2b40(v3, a2, 0) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_141773e80(a1, a2, 0);
    }
    sub_144d9dab0(&g_149298b98);
    return v1;
}
