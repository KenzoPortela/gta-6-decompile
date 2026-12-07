#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_1413c5a10.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"
#include "americas/src/sub_story/game/task/ai_1453bd150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ef7690.h"

int32_t sub_14005c700(void *a1, struct s_14005c700_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14005c700_33 *v1;
    uint128_t v2, v16, v21, v22, v28, v32, v34, v38, v40, v41, v42, v47, v52, v53, v56, v63, v69, v70,
        v71, v90, v96;
    void *v3, *v23, *v58, *v59, *v76, *v81, *v93, *v98;
    struct s_14005c700_34 *v4;
    struct s_14005c700_35 *v5, *v8, *v11, *v18;
    uint32_t v6, v9, v14, v17, v19, v27, v49, v51, v60, v68, v79, v85, v91, v97;
    struct s_14005c700_36 *v7, *v12, *v13, *v30, *v54, *v65, *v78, *v80, *v89, *v95;
    bool v10, v31, v50, v61;
    uint64_t v15, v24, v33, v35, v36, v46, v48, v55, v67, v75, v82, v83, v84, v92, v99;
    float v20, v25, v26, v29, v37, v39, v43, v44, v45, v62, v64, v72, v73, v74, v77;
    uint8_t v57, v66, v86;
    struct s_144e9fbf0_0 *v87, *v94;
    struct s_14005c700_41 *v88;
    struct s_14005c700_42 *v100;
    uint8_t local_15c[4];
    uint8_t local_158[24];
    uint8_t local_13c[20];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14005c700_33 *)a6;
    if (v1->f0x10_8 != 0) {
        v2 = 0x3f000000;
    } else {
        v2 = 0x3f800000;
    }
    if (v1->f0x33_8 == 1) {
        if (v1->f0x31_8 != 0) {
            v2 = 0x3f000000;
        } else {
            v3 = *(ptr_u *)a4;
            if (v3 != NULL && *(int8_t *)(v3 + 42) <= -1) {
                v2 = 0x3f000000;
            }
        }
    }
    v4 = (struct s_14005c700_34 *)a5;
    v5 = (struct s_14005c700_35 *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = v5->f0x0_32;
        if (v6 != -1) {
            if (v5->f0x4_32 != 0xffff) {
                v7 = (struct s_14005c700_36 *)sub_144f0eb80(v6, v1->f0x18_32);
                *(ptr_u *)a3 = v7;
                if (v7 != NULL) {
                    v8 = (struct s_14005c700_35 *)v1->f0x0_64;
                    if (*(uint32_u *)(v7->f0xe0_64 + 24) == v8->f0x8_32) {
                        v9 = v8->f0x4_32;
                        if (v9 < v7->f0xc4_32) {
                            if ((uint8_t)sub_144e9cbc0(v1, (uint64_t)(v9 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v7->f0x98_64 + 16) + ((v9 / 372) << 4))) != 0) goto L_b5;
                        }
                    }
                }
                v1->f0x0_64 = 0;
                *(uint64_u *)a3 = 0;
            }
        }
    }
L_b5:
    v10 = v4 == NULL;
    if (!v10) {
        *(uint128_t *)v4 = *(uint128_t *)a2;
    }
    v11 = (struct s_14005c700_35 *)v1->f0x0_64;
    if (v11 != NULL) {
        v12 = *(ptr_u *)a3;
        if (((v12 == NULL) | ((v11->f0x4_32 == 0xffff) | (v11->f0x0_32 == -1))) != 1) goto L_b11;
    }
    if (v1->f0x10_8 == 1) {
        v13 = *(ptr_u *)a3;
        if (v13 != NULL) {
            v14 = v13->f0xc8_32;
            if (v14 != -1) {
                v15 = v14;
                goto L_b10;
            }
        }
    }
    local_f8 = a2->f0x0_64;
    v15 = sub_145104670(&local_f8);
    if ((uint32_t)v15 == -1) {
        return 4;
    }
L_b10:
    v12 = (struct s_14005c700_36 *)sub_144f0eb80((uint32_t)v15, v1->f0x18_32);
    *(ptr_u *)a3 = v12;
    if (v12 == NULL) {
        return 5;
    }
L_b11:
    v16 = *(uint128_t *)a2;
    *(uint128_t *)local_158 = v16;
    if ((v12->f0x10_8 & 4) != 0) {
        v17 = v12->f0xc8_32;
    } else {
        v17 = 0xffffffff;
    }
    v18 = (struct s_14005c700_35 *)v1->f0x0_64;
    if (v18 != NULL) {
        v19 = v18->f0x4_32;
        if (((v19 != 0xffff) & (v18->f0x0_32 != -1)) == 1) {
            v20 = a2->f0x8_f32;
            v21 = a2->f0x0_64;
            v22 = a2->f0x0_32;
            v23 = (void *)((uint64_t)(v19 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v12->f0x98_64 + 16) + ((v19 / 372) << 4)));
            local_68 = v_shuffle32x4(v_shuffle32x4(v21, (uint128_t)as_u32(v20 - v1->f0x8_f32), 0, 1, 4, 3), v22, 0, 1, 2, 4);
            local_78 = v_shuffle32x4(v_shuffle32x4(v21, (uint128_t)as_u32(v20 + as_f32((uint32_t)v2)), 0, 1, 4, 3), v22, 0, 1, 2, 4);
            v24 = ((int32_t (*)(FD_ANYARGS))sub_1453bd150)(v12, &local_78, &local_68, v23, local_158,   &v16);
            if ((uint8_t)v24 != 0) {
                v25 = *(float_u *)&local_158[8];
                v26 = a2->f0x8_f32 - v25;
                if (!(v26 > -1.5f)) {
                    v16 = (uint128_t)as_u32(v25);
                } else {
                    if (v1->f0x14_f32 + 0.5f > v26) {
                        v27 = *(uint32_u *)(v1->f0x0_64 + 4);
                        if (v10 || v1->f0x11_8 != 1) goto L_b20;
                        v4->f0x8_f32 = v25;
                        goto L_b20;
                    }
                    v16 = (uint128_t)as_u32(v25);
                }
            }
        }
    }
    v28 = v_shuffle32x4(v16, v2, -1, -1, 4, -1);
    if (v1->f0x28_8 != 1) {
        v29 = v1->f0xc_f32;
        v30 = *(ptr_u *)a3;
        v31 = f32_unordered(v29, 0.0f);
        v32 = *(uint128_t *)a2;
        if (f32_lessgreater(v29, 0.0f) || v31) {
            *(ptr_u *)&local_13c[12] = a3;
            *(ptr_u *)&local_158[16] = a4;
            *(ptr_u *)&local_128[24] = a1;
            local_c8 = v_fsub32x4(v32, v28);
            v33 = ((int32_t (*)(FD_ANYARGS))sub_1413c5a10)(v30, &local_c8, local_158, v29,   &v34);
            if ((uint32_t)v33 != 0xffff) {
                v35 = sub_144e9cbc0(a6, (uint64_t)((uint32_t)v33 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_13c[12] + 152) + 16) + (((uint32_t)v33 / 372) << 4)));
                v36 = a5;
                *(uint32_u *)local_15c = v35;
                if (v36 == 0 || *(uint8_t *)local_15c == 0) {
                    if (*(uint8_t *)local_15c == 0) {
                        v1 = (struct s_14005c700_33 *)a6;
                        *(uint32_u *)local_15c = 0;
                        v27 = 0xffff;
                        goto L_b107;
                    }
                } else {
                    *(uint128_t *)a5 = *(uint128_t *)local_158;
                }
                v27 = v33;
                v1 = (struct s_14005c700_33 *)a6;
                v37 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                v38 = (uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = f32_max_x86(as_f32((uint32_t)v38), v37);
                v34 = insert128(v38, as_u32(v39), 0, 32);
                if (!(v39 > 2.0f)) {
                    a3 = *(ptr_u *)&local_13c[12];
                    a4 = *(ptr_u *)&local_158[16];
                    a1 = *(ptr_u *)&local_128[24];
                    goto L_b20;
                }
            } else {
                v1 = (struct s_14005c700_33 *)a6;
                *(uint32_u *)local_15c = 0;
                v27 = 0xffff;
            }
        L_b107:
            *(uint64_u *)local_13c = 0xffffffffffff;
            *(uint32_u *)&local_13c[8] = 0;
            local_d8 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v34, (uint128_t)v1->f0x14_32, -1, -1, 4, -1));
            if ((uint8_t)sub_14005d3e0(&local_d8, local_13c, local_128, v17, v1) != 0) {
                if (*(uint8_t *)local_15c != 0) {
                    v40 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)a2);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                    v44 = as_f32(rsqrtss(as_u32(v43)));
                    v45 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000))), v45) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32))))) goto L_b113;
                }
                v46 = sub_144f0eb80(*(uint32_u *)local_13c, *(uint32_u *)(a6 + 24));
                *(uint64_u *)*(uint64_u *)&local_13c[12] = v46;
                if (v46 == 0) {
                    return 5;
                }
                v27 = *(uint32_u *)&local_13c[4];
                if (a5 != 0) {
                    *(uint128_t *)a5 = *(uint128_t *)local_128;
                }
            }
        L_b113:
            a1 = *(ptr_u *)&local_128[24];
            a4 = *(ptr_u *)&local_158[16];
            a3 = *(ptr_u *)&local_13c[12];
            v1 = (struct s_14005c700_33 *)a6;
            if (v27 != 0xffff) goto L_b20;
            v32 = *(uint128_t *)a2;
            v30 = *(ptr_u *)a3;
        }
        v47 = v1->f0x8_32;
        local_e8 = v_fadd32x4(v32, v28);
        v48 = sub_144e9b6c0(v30, &local_e8, local_158, v47);
        if ((uint32_t)v48 == 0xffff) goto L_b66;
        if (v1->f0x2a_8 == 1) {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v48 / 372) << 4)) + (uint64_t)((uint32_t)v48 % 372) * 44 + 25) & 4) != 0) {
                v27 = 0xffff;
                goto L_b20;
            }
        }
        if (v1->f0x2d_8 != 1) goto L_b66;
        v49 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v48 / 372) << 4)) + (uint64_t)((uint32_t)v48 % 372) * 44 + 40) & 0x3e;
        v50 = v49 == 0;
        v51 = v49;
    } else {
        v52 = v_fadd32x4(v28, *(uint128_u *)a2);
        v53 = v1->f0x8_32;
        v54 = *(ptr_u *)a3;
        *(uint32_u *)&local_158[16] = v17;
        local_88 = v52;
        v55 = ((int32_t (*)(FD_ANYARGS))sub_144e9b6c0)(v54, &local_88, local_158, v53,   &v56);
        if ((uint32_t)v55 == 0xffff) {
            v57 = 0;
            v27 = 0xffff;
        } else {
            v27 = v55;
            v58 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v55 / 372) << 4));
            v59 = v58 + (uint64_t)((uint32_t)v55 % 372) * 44;
            v60 = (uint8_t)sub_144e9cbc0(v1, v59) != 0 ? (uint32_t)v55 : 0xffff;
            if (*(int8_t *)(v59 + 8) < 0 && v1->f0x31_8 == 0) {
                v1->f0x32_8 = 1;
                v57 = 0;
                v27 = 0xffff;
            } else {
                v61 = v60 != 0xffff;
                v57 = v61;
                if (a5 == 0 || v60 == 0xffff) {
                    if (!v61) {
                        v27 = 0xffff;
                        goto L_b46;
                    }
                } else {
                    *(uint128_t *)a5 = *(uint128_t *)local_158;
                }
                v62 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                v63 = (uint128_t)as_u32(v62) ^ u128(0x8000000080000000, 0x8000000080000000);
                v64 = f32_max_x86(as_f32((uint32_t)v63), v62);
                if (!(v64 > 2.0f)) goto L_b20;
                v56 = insert128(v63, as_u32(v64), 0, 32);
            }
        }
    L_b46:
        *(uint64_u *)local_13c = 0xffffffffffff;
        *(uint32_u *)&local_13c[8] = 0;
        if (v1->f0x29_8 == 1) {
            v65 = *(ptr_u *)a3;
            if ((v65->f0x10_8 & 4) != 0) {
                v66 = v1->f0x2a_8;
                local_98 = *(uint128_t *)a2;
                v67 = sub_143a6f300(v65, &local_98, local_13c, local_128, v66);
                goto L_b48;
            }
        }
        v68 = *(uint32_u *)&local_158[16];
        local_a8 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v56, (uint128_t)v1->f0x14_32, -1, -1, 4, -1));
        v67 = sub_14005d3e0(&local_a8, local_13c, local_128, v68, v1);
    L_b48:
        if ((uint8_t)v67 != 0) {
            if (v57 != 0) {
                v69 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)a2);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                v73 = as_f32(rsqrtss(as_u32(v72)));
                v74 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v74) ^ u128(0x8000000080000000, 0x8000000080000000))), v74) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v72), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v73 * v73 * v72, -0.5f, 0.5f), v73, v73) * v72), 0, 32))))) goto L_b53;
            }
            v75 = sub_144f0eb80(*(uint32_u *)local_13c, v1->f0x18_32);
            *(uint64_u *)a3 = v75;
            if (v75 == 0) {
                return 5;
            }
            v27 = *(uint32_u *)&local_13c[4];
            v76 = (void *)a5;
            if (v76 != NULL) {
                *(uint128_t *)v76 = *(uint128_t *)local_128;
            }
        }
    L_b53:
        if (v27 != 0xffff) goto L_b20;
        v77 = v1->f0xc_f32;
        if (v77 == 0.0f) {
            v27 = 0xffff;
            goto L_b20;
        }
        v78 = *(ptr_u *)a3;
        local_b8 = v_fsub32x4(*(uint128_t *)a2, v28);
        v48 = sub_1413c5a10(v78, &local_b8, local_158, v77);
        if ((uint32_t)v48 == 0xffff || v1->f0x2a_8 == 0) goto L_b66;
        v79 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v48 / 372) << 4)) + (uint64_t)((uint32_t)v48 % 372) * 44 + 24) & 0x400;
        v50 = v79 == 0;
        v51 = v79;
    }
    v27 = v50 ? (uint32_t)v48 : 0xffff;
    if (a5 == 0) goto L_b20;
    if (v51 == 0) {
        *(uint128_t *)a5 = *(uint128_t *)local_158;
        v27 = v48;
        goto L_b20;
    L_b66:
        if (a5 != 0) {
            *(uint128_t *)a5 = *(uint128_t *)local_158;
            v27 = v48;
        } else {
            v27 = v48;
        }
    }
L_b20:
    v80 = *(ptr_u *)a3;
    if (v80 == NULL) {
        return 5;
    }
    if (v27 == 0xffff) {
        return 9;
    }
    v81 = *(ptr_u *)(*(uint64_u *)(v80->f0x98_64 + 16) + ((v27 / 372) << 4));
    v82 = (uint64_t)(v27 % 372) * 44 + (uint64_t)v81;
    *(uint64_u *)a4 = v82;
    if (v81 == NULL) {
        return 9;
    }
    if (*(int8_t *)(v82 + 9) < 0) {
        return 9;
    }
    v83 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v85 = *(uint32_u *)v84;
    if (((uint8_t)v85 & 1) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v86 = *(uint32_u *)v84;
        v83 = a5;
    } else {
        v86 = v85;
    }
    if ((v86 & 8) != 0) {
        return 0;
    }
    v87 = *(ptr_u *)a1;
    if (v87 == NULL) {
        return 0;
    }
    v88 = (struct s_14005c700_41 *)sub_144e9fbf0(v87, *(uint64_u *)a4, 0);
    if (v83 != 0) {
        for (;;) {
            if (v88 == NULL) {
                return 0;
            }
            if ((v88->f0x11_8 & 4) == 0) {
                return 0;
            }
            v89 = (struct s_14005c700_36 *)sub_145120140(*(uint32_u *)(*(uint64_u *)a1 + 0x168060));
            *(ptr_u *)a3 = v89;
            if (v89 == NULL) {
                return 9;
            }
            v90 = v1->f0x8_32;
            local_108 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0));
            v91 = (uint32_t)sub_144e9b6c0(v89, &local_108, local_158, v90);
            if (v91 == 0xffff) {
                return 9;
            }
            if (v1->f0x11_8 == 1) {
                *(uint32_u *)(a5 + 8) = *(uint32_u *)&local_158[8];
            }
            v92 = (uint64_t)(v91 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + ((v91 / 372) << 4));
            *(uint64_u *)a4 = v92;
            v88 = (struct s_14005c700_41 *)sub_144e9fbf0(*(uint64_u *)a1, v92, 0);
            v93 = *(ptr_u *)a4;
            if (v93 == NULL || *(int8_t *)(v93 + 9) <= -1) {
                return 9;
            }
        }
    }
    do {
        if (v88 == NULL || (v88->f0x11_8 & 4) == 0) {
            return 0;
        }
        v94 = *(ptr_u *)a1;
        *(ptr_u *)&local_158[16] = a4;
        v95 = (struct s_14005c700_36 *)sub_145120140(*(uint32_u *)((uint64_t)v94 + 0x168060));
        *(ptr_u *)a3 = v95;
        if (v95 == NULL) {
            return 9;
        }
        v96 = v1->f0x8_32;
        local_108 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)a2);
        v97 = (uint32_t)sub_144e9b6c0(v95, &local_108, local_158, v96);
        if (v97 == 0xffff) {
            return 9;
        }
        v98 = *(ptr_u *)&local_158[16];
        v99 = (uint64_t)(v97 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + ((v97 / 372) << 4));
        *(uint64_u *)v98 = v99;
        v88 = (struct s_14005c700_41 *)sub_144e9fbf0(*(uint64_u *)a1, v99, 0);
        v100 = *(ptr_u *)v98;
        if (v100 == NULL) {
            return 9;
        }
        a4 = *(ptr_u *)&local_158[16];
    } while ((int8_t)v100->f0x9_8 > -1);
    return 9;
}

int8_t sub_14005d3e0(struct s_14005d3e0_0 *a1, struct s_14005d3e0_1 *a2, struct s_14005f280_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14005d3e0_32 *v1;
    uint64_t v2, v10, v16, v21, v27, v35, v36, v42, v43, v45, v46, v65, v66, v68, v71;
    uint32_t v3, v12, v14, v15, v31, v32, v33, v37, v38, v67, v69, v70, v80, v83;
    float v4, v5, v6, v9, v11, v23, v24, v29, v30, v59, v60, v61, v75, v77;
    uint128_t v7, v8, v18, v19, v20, v22, v25, v26, v28, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v73, v74, v76;
    struct s_14005d3e0_33 *v13;
    uint8_t v17, v34, v64, v79, v81;
    void *v39, *v40, *v41, *v84, *v85, *v86;
    int32_t v44;
    struct s_14005d3e0_46 *v62;
    struct s_14005d3e0_35 *v63, *v78;
    struct s_14005d3e0_34 *v72;
    struct s_14005d3e0_36 *v82;
    uint8_t local_2e8[160];
    uint128_t local_248;
    uint128_t local_238;
    uint32_t local_228;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[256];

    v1 = (struct s_14005d3e0_32 *)a5;
    if (a4 != -1) {
        local_228 = a4;
        v2 = 1;
    } else {
        v3 = v1->f0x1c_32;
        local_1f8 = *(uint128_t *)a1;
        v2 = (uint32_t)sub_14005dbf0(&local_1f8, v3, &local_228);
    }
    v4 = v1->f0x1c_f32;
    v5 = v1->f0x8_f32;
    v6 = a1->f0x8_f32;
    v7 = a1->f0x0_64;
    v8 = (uint128_t)as_u32(f32_max_x86(v4, 4.0f));
    a2->f0x0_64 = 0xffffffffffff;
    a2->f0x8_32 = 0;
    v9 = v4 * v4;
    v10 = 0;
    v11 = 3.4028235e38f;
    for (;;) {
        v12 = *(uint32_u *)(local_2e8 + (v10 << 2) + 192);
        v13 = (struct s_14005d3e0_33 *)sub_144f0eb80(v12, v1->f0x18_32);
        if (v13 != NULL) {
            if ((v13->f0x10_8 & 4) != 0) {
                v14 = v13->f0xc4_32;
                if (v14 != 0) {
                    *(uint32_u *)&local_2e8[112] = v14;
                    *(uint32_u *)&local_2e8[124] = 0;
                    for (;;) {
                        v15 = *(uint32_u *)&local_2e8[124];
                        v16 = *(uint64_u *)(*(uint64_u *)(v13->f0x98_64 + 16) + ((v15 / 372) << 4)) + (uint64_t)(v15 % 372) * 44;
                        if (*(int8_t *)(v16 + 9) >= 0) {
                            v17 = *(uint8_t *)(v16 + 25) & 8;
                            *(uint64_u *)&local_2e8[104] = v16;
                            if (v17 == 0) {
                                v18 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                                v19 = v_fsub32x4(v7, v18);
                                v20 = v_ftosi_rtz32x4(v_fround_rup32x4(v19));
                                v21 = v_truncsats32to16x4(v20);
                                v22 = v_sitof32x4(v_sext16to32x4(v21));
                                if ((int16_t)((uint32_t)v20 - (as_f32((uint32_t)v22) > as_f32((uint32_t)v19))) < *(int16_u *)(*(uint64_u *)&local_2e8[104] + 14) && (int16_t)((uint16_t)(v_fcmp_olt32x4(v19, v22) >> 32) + (uint16_t)(v21 >> 16)) < *(int16_u *)(*(uint64_u *)&local_2e8[104] + 18) && (v23 = v6 - v5, v24 = f32_round_ceil(v23), (int16_t)(f32_to_i32_trunc(v24) - (v24 > v23)) < *(int16_u *)(*(uint64_u *)&local_2e8[104] + 22))) {
                                    v25 = v_fadd32x4(v7, v18);
                                    v26 = v_ftosi_rtz32x4(v_fround_rup32x4(v25));
                                    v27 = v_truncsats32to16x4(v26);
                                    v28 = v_sitof32x4(v_sext16to32x4(v27));
                                    if (*(int16_u *)(*(uint64_u *)&local_2e8[104] + 12) < (int16_t)((as_f32((uint32_t)v25) > as_f32((uint32_t)v28)) + (uint32_t)v26)) {
                                        if (*(int16_u *)(*(uint64_u *)&local_2e8[104] + 16) < (int16_t)((uint16_t)(v27 >> 16) - (uint16_t)(v_fcmp_olt32x4(v28, v25) >> 32))) {
                                            v29 = v6 + v5;
                                            v30 = f32_round_ceil(v29);
                                            if (*(int16_u *)(*(uint64_u *)&local_2e8[104] + 20) < (int16_t)((v29 > v30) + f32_to_i32_trunc(v30))) {
                                                if ((uint8_t)sub_144e9cbc0(v1, *(uint64_u *)&local_2e8[104]) != 0) {
                                                    v31 = *(uint32_u *)(*(uint64_u *)&local_2e8[104] + 4);
                                                    *(uint64_u *)&local_2e8[128] = v31;
                                                    v32 = v31 & 0xf;
                                                    *(uint64_u *)&local_2e8[136] = v32;
                                                    if (v32 != 0) {
                                                        v33 = (*(uint32_u *)&local_2e8[128] >> 4) & 0xfffff;
                                                        v34 = v13->f0x10_8 & 1;
                                                        *(uint64_u *)&local_2e8[112] = *(uint64_u *)(v13->f0x80_64 + 16);
                                                        if (v34 != 0) {
                                                            *(uint64_u *)&local_2e8[152] = *(uint64_u *)(v13->f0x70_64 + 16);
                                                            *(uint64_u *)&local_2e8[144] = (uint32_t)*(uint64_u *)&local_2e8[136] << 4;
                                                            v35 = 0;
                                                            do {
                                                                v36 = (uint64_t)local_2e8 + v35 + 256;
                                                                v37 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[112] + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1));
                                                                v38 = ((v37 >> 1) * 0xc00d) >> 26;
                                                                v39 = *(ptr_u *)(*(uint64_u *)&local_2e8[152] + (v38 << 4));
                                                                if (v39 == NULL) {
                                                                    *(uint128_t *)v36 = *(uint128_t *)(v13->f0x78_64 + (v37 << 4));
                                                                } else {
                                                                    v40 = v39 + (uint64_t)(v37 + v38 * 0xfffff556) * 6;
                                                                    *(uint128_t *)v36 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v40, *(uint16_u *)(v40 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000)), *(uint128_t *)((void *)v13 + 96), *(uint128_u *)v13->f0xe0_64);
                                                                }
                                                                v35 = v35 + 16;
                                                                v33 = v33 + 1;
                                                            } while (*(uint64_u *)&local_2e8[144] != v35);
                                                        } else {
                                                            v41 = (void *)v13->f0x78_64;
                                                            v42 = (uint32_t)*(uint64_u *)&local_2e8[136] << 4;
                                                            v43 = 0;
                                                            do {
                                                                *(uint128_t *)(local_2e8 + v43 + 256) = *(uint128_t *)(v41 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[112] + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1)) << 4));
                                                                v43 = v43 + 16;
                                                                v33 = v33 + 1;
                                                            } while (v42 != v43);
                                                        }
                                                        v44 = *(uint64_u *)&local_2e8[136] - 1;
                                                        v45 = (uint64_t)local_1e8;
                                                        v46 = 0;
                                                        do {
                                                            v47 = *(uint128_t *)a1;
                                                            v48 = *(uint128_t *)(local_2e8 + ((int64_t)v44 << 4) + 256);
                                                            v49 = v_fsub32x4(*(uint128_t *)v45, v48);
                                                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                                            v51 = v_shuffle32x4(v_fmul32x4(v49, v_fsub32x4(v47, v48)), 0, 0, 1, 2, 7);
                                                            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                                            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                                            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                                            v55 = rcpps(v54);
                                                            v56 = v_fmuladd32x4(v49, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48);
                                                            v57 = v_fsub32x4(v56, v47);
                                                            v58 = v_fmul32x4(v57, v57);
                                                            v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                                                            if (!(v9 > v59)) goto continue_b44;
                                                            v60 = as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2));
                                                            v61 = f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) + v59;
                                                            if (v11 > v61) {
                                                                a2->f0x0_32 = v12;
                                                                v62 = *(ptr_u *)&local_2e8[104];
                                                                v63 = (struct s_14005d3e0_35 *)v13->f0x98_64;
                                                                v64 = v62->f0x24_8;
                                                                v65 = v63->f0x18_64;
                                                                *(uint64_u *)&local_2e8[112] = v63->f0x10_64;
                                                                *(uint64_u *)&local_2e8[128] = v65;
                                                                a2->f0x4_32 = (uint32_t)(((uint64_t)v62 - *(uint64_u *)(*(uint64_u *)&local_2e8[112] + ((uint32_t)v64 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(*(uint64_u *)&local_2e8[128] + ((uint64_t)v64 << 2));
                                                                *(uint128_t *)a3 = v56;
                                                                *(uint64_u *)&local_2e8[128] = v62->f0x4_32;
                                                                v11 = v61;
                                                            }
                                                        continue_b44:
                                                            v66 = v46 + 1;
                                                            v44 = v46;
                                                            v45 = v45 + 16;
                                                            v46 = v66;
                                                        } while (v46 < ((uint32_t)*(uint64_u *)&local_2e8[128] & 0xf));
                                                        *(uint32_u *)&local_2e8[112] = v13->f0xc4_32;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v67 = *(uint32_u *)&local_2e8[124] + 1;
                        *(uint32_u *)&local_2e8[124] = v67;
                        if (v67 >= *(uint32_u *)&local_2e8[112]) break;
                    }
                }
            } else {
                if (v1->f0x2a_8 != 0 || v1->f0x2c_8 != 0 || v1->f0x30_8 != 0 || v1->f0x2d_8 != 0 || v1->f0x34_32 != -1) {
                    v68 = (uint64_t)sub_145ef7690;
                } else {
                    v68 = 0;
                }
                v69 = (uint32_t)v1->f0x2b_8 << 17;
                v70 = v1->f0x32_8 != 0 ? (uint32_t)128 : 0x40000;
                v71 = v1->f0x20_64;
                local_238 = *(uint128_t *)a1;
                *(uint128_u *)&local_2e8[88] = 0;
                v72 = (struct s_14005d3e0_34 *)sub_14005df20(v13, &local_238, v8, &local_248, v68, 0, v70 | v69, 0, 0, v71, v1, __unset(stack_60), __unset(stack_68));
                if (v72 != NULL) {
                    v73 = v_fsub32x4(local_248, *(uint128_u *)a1);
                    v74 = v_fmul32x4(v73, v73);
                    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    if (v9 > v75) {
                        v76 = v_shuffle64x2(v73, v73, 1, 2);
                        v77 = f32_max_x86(as_f32((uint32_t)(v76 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v76)) + v75;
                        if (v11 > v77) {
                            a2->f0x0_32 = v12;
                            v78 = (struct s_14005d3e0_35 *)v13->f0x98_64;
                            v79 = v72->f0x24_8;
                            a2->f0x4_32 = (uint32_t)(((uint64_t)v72 - *(uint64_u *)(v78->f0x10_64 + ((uint32_t)v79 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v78->f0x18_64 + ((uint64_t)v79 << 2));
                            *(uint128_t *)a3 = local_248;
                            v11 = v77;
                        }
                    }
                }
            }
        }
        v10 = v10 + 1;
        if (v10 != v2) continue;
        v80 = a2->f0x0_32;
        v81 = (v80 != -1) & (a2->f0x4_32 != 0xffff);
        if (v81 == 1) {
            v82 = (struct s_14005d3e0_36 *)sub_144f0eb80(v80, v1->f0x18_32);
            v83 = a2->f0x4_32;
            v84 = *(ptr_u *)(*(uint64_u *)(v82->f0x98_64 + 16) + ((v83 / 372) << 4));
            local_208 = *(uint128_t *)a1;
            v85 = v84 + (uint64_t)(v83 % 372) * 44;
            v86 = v85 + 4;
            if ((uint8_t)sub_144f0dea0(v82, &local_208, *(uint32_u *)v86, 0.0f) != 0) {
                *(uint128_t *)a3 = *(uint128_t *)a1;
                sub_14005f280(v82, a3, *(uint32_u *)v86, *(uint32_u *)(v85 + 36));
            }
        }
        return v81;
    }
}

int32_t sub_14005dbf0(void *a1, float a2, struct s_14005dbf0_2 *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(int32_u *)&g_147649b08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147649b08);
        if (*(uint32_u *)&g_147649b08 == -1) {
            v1 = *(v256_t *)&g_14615e5e0;
            *(v256_t *)&g_147649ac0 = *(v256_t *)&g_14615e5c0;
            *(v256_t *)&g_147649ae0 = v1;
            *(uint64_u *)&g_147649b00 = 0x3f350481bf350481;
            sub_1455db934(&g_147649b08);
        }
    }
    v2 = *(uint64_u *)a1;
    v3 = (uint128_t)as_u32(a2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_48 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ac0, v2);
    v5 = (uint32_t)sub_145104670(&local_48);
    a3->f0x0_32 = v5;
    local_58 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ac8, v2);
    v6 = (uint32_t)sub_145104670(&local_58);
    if (v5 != v6) {
        a3->f0x4_32 = v6;
        v7 = 2;
    } else {
        v7 = 1;
    }
    local_68 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ad0, v2);
    v8 = sub_145104670(&local_68);
    v9 = (uint32_t)v7;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v10 << 2)) != (uint32_t)v8) goto continue_14005ddfd;
        if ((uint32_t)v7 != (uint32_t)v10) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v8;
        v9 = v7;
        break;
    continue_14005ddfd:
        v10 = v10 + 1;
        if (v9 == v10) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v8;
            v9 = v7;
            break;
        }
    }
    local_78 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ad8, v2);
    v11 = sub_145104670(&local_78);
    v12 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v12 << 2)) != (uint32_t)v11) goto continue_14005de16;
        if ((uint32_t)v7 != (uint32_t)v12) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v11;
        v9 = v7;
        break;
    continue_14005de16:
        v12 = v12 + 1;
        if (v9 == v12) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v11;
            v9 = v7;
            break;
        }
    }
    local_88 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ae0, v2);
    v13 = sub_145104670(&local_88);
    v14 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v14 << 2)) != (uint32_t)v13) goto continue_14005de2f;
        if ((uint32_t)v7 != (uint32_t)v14) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v13;
        v9 = v7;
        break;
    continue_14005de2f:
        v14 = v14 + 1;
        if (v9 == v14) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v13;
            v9 = v7;
            break;
        }
    }
    local_98 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ae8, v2);
    v15 = sub_145104670(&local_98);
    v16 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v16 << 2)) != (uint32_t)v15) goto continue_14005de48;
        if ((uint32_t)v7 != (uint32_t)v16) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v15;
        v9 = v7;
        break;
    continue_14005de48:
        v16 = v16 + 1;
        if (v9 == v16) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v15;
            v9 = v7;
            break;
        }
    }
    local_a8 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649af0, v2);
    v17 = sub_145104670(&local_a8);
    v18 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v18 << 2)) != (uint32_t)v17) goto continue_14005de61;
        if ((uint32_t)v7 != (uint32_t)v18) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v17;
        v9 = v7;
        break;
    continue_14005de61:
        v18 = v18 + 1;
        if (v9 == v18) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v17;
            v9 = v7;
            break;
        }
    }
    local_b8 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649af8, v2);
    v19 = sub_145104670(&local_b8);
    v20 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v20 << 2)) != (uint32_t)v19) goto continue_14005de7a;
        if ((uint32_t)v7 != (uint32_t)v20) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v19;
        v9 = v7;
        break;
    continue_14005de7a:
        v20 = v20 + 1;
        if (v9 == v20) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v19;
            v9 = v7;
            break;
        }
    }
    local_c8 = v_fmuladd32x4((uint128_t)*(uint64_u *)&g_147649b00, v4, v2);
    v21 = sub_145104670(&local_c8);
    v22 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v22 << 2)) != (uint32_t)v21) goto continue_14005de93;
        if ((uint32_t)v7 != (uint32_t)v22) break;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v21;
        return (uint64_t)((uint32_t)v7 + 1);
    continue_14005de93:
        v22 = v22 + 1;
        if (v9 == v22) {
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v21;
            return (uint64_t)((uint32_t)v7 + 1);
        }
    }
    return v7;
}

void *sub_14005df20(struct s_14005df20_0 *a1, struct s_14005df20_1 *a2, float a3, struct s_144e9fea0_2 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint128_t v1, v2, v4, v6, v9, v10, v12, v14, v16, v37, v38, v48, v49, v50, v52;
    void *v3, *v27, *v33, *v36, *v39, *v41, *v42, *v46, *v47;
    float v5, v7, v8, v11, v13;
    int32_t v15, v17;
    uint64_t v18, v19, v20, v22, v23, v25;
    uint32_t v21, v24, v26, v28, v29, v30, v31, v32, v35, v40, v43, v44, v45, v51;
    uint16_t v34;
    uint8_t local_628[12];
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint8_t local_5e8[1440];

    *(uint64_u *)&local_5e8[336] = 65;
    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a10;
    *(v256_u *)&local_5e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_5e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_5e8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_5e8[1392] = 0x7f7fffff;
    *(uint64_u *)&local_5e8[1400] = 0xffff0000ffff;
    *(uint64_u *)&local_5e8[1432] = 0;
    *(uint8_t *)&local_5e8[1424] = 0;
    *(uint128_t *)&local_5e8[1408] = 0;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_f32;
    v6 = v_shuffle32x4(v4, v4, 0, 0, 5, 5);
    v7 = v5 - a3;
    v8 = v5 + a3;
    v9 = v_fsub32x4(v6, v2);
    v10 = v_fadd32x4(v6, v2);
    v11 = f32_max_x86(v7 + -1.0f, -32767.0f);
    *(uint128_t *)&local_5e8[16] = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 2, 6, 4), (uint128_t)as_u32(v7), 0, 1, 4, 3);
    *(uint128_t *)&local_5e8[32] = v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 3, 6, 5), (uint128_t)as_u32(v8), 0, 1, 4, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 5, 2, 7), u128(0x3f800000bf800000, 0x3f800000bf800000));
    v13 = f32_min_x86(v8 + 1.0f, 32767.0f);
    v14 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x46fffe00c6fffe00, 0x46fffe00c6fffe00), v12), v_fcmp_olt32x4(v12, u128(0x46fffe00c6fffe00, 0x46fffe00c6fffe00)), 0, 5, 2, 7), v12, u128(0x46fffe00c6fffe00, 0x46fffe00c6fffe00));
    *(uint64_u *)&local_5e8[16] = v_shuffle32x4(v14, v14, 0, 2, 6, 7);
    *(float_u *)&local_5e8[24] = v11;
    *(uint64_u *)&local_5e8[32] = v_shuffle32x4(v14, v14, 1, 3, 6, 7);
    *(float_u *)&local_5e8[40] = v13;
    if (v3 != NULL) {
        *(uint128_t *)local_5e8 = *(uint128_t *)v3;
    }
    v15 = f32_to_i32_trunc(f32_round_ceil(v11));
    v16 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
    v17 = f32_to_i32_trunc(f32_round_ceil(v13));
    v18 = v_truncsats32to16x4(v16);
    *(uint16_u *)&local_628[8] = v15;
    *(uint64_u *)local_628 = v18;
    *(uint16_u *)&local_628[10] = v17;
    if (as_f32((uint32_t)v_sitof32x4(v16)) > as_f32((uint32_t)v14)) {
        *(uint16_u *)local_628 = (uint32_t)v16 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v18 >> 32) > as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))) {
        *(uint16_u *)&local_628[4] = (uint16_t)(v18 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v15 > v11) {
        *(uint16_u *)&local_628[8] = v15 - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v18 >> 16)) {
        *(uint16_u *)&local_628[2] = (uint16_t)(v18 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v18 >> 48)) {
        *(uint16_u *)&local_628[6] = (uint16_t)(v18 >> 48) + 1;
    }
    v19 = a11;
    v20 = a9;
    v21 = a8;
    if (v13 > (float)(int32_t)(int16_t)v17) {
        *(uint16_u *)&local_628[10] = v17 + 1;
    }
    v22 = a13;
    v23 = a12;
    v24 = a7;
    v25 = a5;
    *(uint128_t *)&local_5e8[48] = *(uint128_t *)a2;
    *(uint32_u *)&local_5e8[1392] = 0x7f7fffff;
    *(float_u *)&local_5e8[1396] = a3 * a3;
    *(uint32_u *)&local_5e8[1400] = 0xffff;
    *(uint32_u *)&local_5e8[1408] = 0;
    *(uint32_u *)&local_5e8[1412] = v21;
    *(uint64_u *)&local_5e8[1416] = v20;
    *(uint64_u *)&local_5e8[1432] = v19;
    if ((a1->f0x10_8 & 4) != 0 || a1->f0xc8_32 + 6 < 5) {
        sub_14005f8f0(a1, local_628, v25, v24, local_5e8, v23, v22);
    } else {
        sub_144e9c050(a1, local_628, a1->f0xa0_64, v25, v24, local_5e8, v23, v22);
    }
    v26 = *(uint32_u *)&local_5e8[1400];
    if (v26 == 0xffff) {
        v27 = NULL;
    } else {
        v27 = (void *)((uint64_t)(v26 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v26 / 372) << 4)));
        if (a6 != 0) {
            sub_144e9fea0(a1, v27, a4);
        } else {
            v28 = *(uint32_u *)(v27 + 4);
            v29 = *(uint32_u *)&local_5e8[1408];
            v30 = (v28 >> 4) & 0xfffff;
            v31 = v29 + v30;
            v32 = (v29 + 1) % (v28 & 0xf);
            v33 = *(ptr_u *)(a1->f0x80_64 + 16);
            v34 = *(uint16_u *)(*(uint64_u *)(v33 + (v31 >> 13 << 4)) + ((uint64_t)(v31 & 0x1fff) << 1));
            if ((a1->f0x10_8 & 1) == 0) {
                v35 = v30 + v32;
                v36 = (void *)a1->f0x78_64;
                v37 = *(uint128_t *)(v36 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v33 + (v35 >> 13 << 4)) + ((uint64_t)(v35 & 0x1fff) << 1)) << 4));
                v38 = *(uint128_t *)(v36 + ((uint32_t)v34 << 4));
            } else {
                v39 = *(ptr_u *)(a1->f0x70_64 + 16);
                v40 = (((uint32_t)v34 >> 1) * 0xc00d) >> 26;
                v41 = *(ptr_u *)(v39 + (v40 << 4));
                if (v41 == NULL) {
                    v38 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v34 << 4));
                } else {
                    v42 = v41 + (uint64_t)(v34 + v40 * 0xfffff556) * 6;
                    v38 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v42, *(uint16_u *)(v42 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
                }
                v43 = v30 + v32;
                v44 = *(uint16_u *)(*(uint64_u *)(v33 + (v43 >> 13 << 4)) + ((uint64_t)(v43 & 0x1fff) << 1));
                v45 = ((v44 >> 1) * 0xc00d) >> 26;
                v46 = *(ptr_u *)(v39 + (v45 << 4));
                if (v46 == NULL) {
                    v37 = *(uint128_t *)(a1->f0x78_64 + (v44 << 4));
                } else {
                    v47 = v46 + (uint64_t)(v44 + v45 * 0xfffff556) * 6;
                    v37 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v47, *(uint16_u *)(v47 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
                }
            }
            v48 = v_fsub32x4(v37, v38);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 1e-6f)) {
                v51 = 0;
            } else {
                v52 = *(uint128_t *)a2;
                local_5f8 = v48;
                local_618 = v52;
                local_608 = v38;
                v51 = (uint32_t)sub_144e9cad0(&local_608, &local_5f8, &local_618);
            }
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0), v48, v38);
        }
    }
    return v27;
}

void sub_14005e520(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v8, v9, v31, v46, v86, v88, v91, v103, v104, v118, v145, v230, v244, v245,
        v247, v248, v249;
    void *v2, *v7, *v11, *v12, *v13, *v22, *v29, *v37, *v38, *v39, *v49, *v56, *v57, *v59, *v60, *v72,
        *v73, *v77, *v78, *v87, *v89, *v90, *v105, *v106, *v107, *v111, *v119, *v120, *v131, *v132, *v133,
        *v137, *v138, *v146, *v147, *v148, *v159, *v160, *v164, *v165, *v172, *v173, *v184, *v185, *v189,
        *v197, *v198, *v199, *v207, *v208, *v209, *v217, *v218, *v219, *v220, *v231, *v232, *v234, *v243,
        *v246, *v250, *v251, *v252, *v253, *v255, *v264, *v265, *v266, *v273;
    int64_t v3, v21, v30, v32, v33, v34, v35, v48, v58;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v36, v40, v41, v42,
        v43, v44, v45, v47, v50, v51, v52, v53, v54, v55, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v108, v109, v110, v112, v113, v114, v115, v116, v117, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v134, v135, v136, v139, v140, v141, v142, v143, v144,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v161, v162, v163, v166, v167, v168,
        v169, v170, v171, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v186, v187, v188,
        v190, v191, v192, v193, v194, v195, v196, v200, v201, v202, v203, v204, v205, v206, v210, v211,
        v212, v213, v214, v215, v216, v221, v222, v223, v224, v225, v226, v227, v228, v229, v233, v235,
        v236, v237, v238, v239, v240, v241, v242, v254, v256, v257, v258, v259, v260, v261, v262, v263,
        v267, v268, v269, v270, v271, v272;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = *(uint128_t *)a4;
                            v11 = a1 + (v9 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            v14 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v13, *(uint128_u *)(v13 + 16)), v10);
                            v15 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v12, *(uint128_u *)(v12 + 16)), v10);
                            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v8 = (v9 << 1) + 2;
                            } else {
                                v8 = (v9 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v20 = *(uint128_t *)a4;
                            v21 = (int64_t)(v8 - 1) >> 1;
                            v22 = *(ptr_u *)(a1 + (v21 << 3));
                            v23 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v7, *(uint128_u *)(v7 + 16)), v20);
                            v24 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v22, *(uint128_u *)(v22 + 16)), v20);
                            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v22;
                            if (v21 < v3) {
                                v8 = v21;
                                break;
                            }
                            v8 = v21;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v29 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v30 = (uint64_t)a2 - (uint64_t)a1;
                    v31 = v30 >> 3;
                    v32 = v31 - 1;
                    v33 = v32 >> 1;
                    if (v33 < 1) {
                        v34 = 0;
                    } else {
                        v35 = 0;
                        do {
                            v36 = *(uint128_t *)a4;
                            v37 = a1 + (v35 << 4);
                            v38 = *(ptr_u *)(v37 + 8);
                            v39 = *(ptr_u *)(v37 + 16);
                            v40 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v39, *(uint128_u *)(v39 + 16)), v36);
                            v41 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v38, *(uint128_u *)(v38 + 16)), v36);
                            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v34 = (v35 << 1) + 2;
                            } else {
                                v34 = (v35 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v35 << 3)) = *(uint64_u *)(a1 + (v34 << 3));
                            v35 = v34;
                        } while (v35 < v33);
                    }
                    if (((uint8_t)v30 & 8) == 0 && v34 == v33) {
                        *(uint64_u *)(a1 + (v33 << 3)) = *(uint64_u *)(a1 + (v31 << 3) - 8);
                        v34 = v32;
                    }
                    if (v34 < 1) goto continue_b108;
                    for (;;) {
                        v46 = v34 - 1;
                        v47 = *(uint128_t *)a4;
                        v48 = v46 >> 1;
                        v49 = *(ptr_u *)(a1 + (v48 << 3));
                        v50 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v29, *(uint128_u *)(v29 + 16)), v47);
                        v51 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v49, *(uint128_u *)(v49 + 16)), v47);
                        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        *(ptr_u *)(a1 + (v34 << 3)) = v49;
                        if (v46 <= 1) {
                            v34 = 0;
                            break;
                        }
                        v34 = v48;
                    }
                continue_b108:
                    *(ptr_u *)(a1 + (v34 << 3)) = v29;
                    if (v30 <= 8) {
                        return;
                    }
                }
            }
            v56 = a2 - 8;
            v57 = a1 + (v3 << 3);
            v58 = (int64_t)((uint64_t)v56 - (uint64_t)a1) >> 3;
            if (v58 < 41) {
                v59 = *(ptr_u *)v57;
                v60 = *(ptr_u *)a1;
                v61 = *(uint128_t *)a4;
                v62 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v59, *(uint128_u *)(v59 + 16)), v61);
                v63 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v60, *(uint128_u *)(v60 + 16)), v61);
                v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v68, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v57 = v60;
                    *(ptr_u *)a1 = v59;
                    v59 = *(ptr_u *)v57;
                    v61 = *(uint128_t *)a4;
                    v69 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v59, *(uint128_u *)(v59 + 16)), v61);
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                }
                v72 = *(ptr_u *)v56;
                v73 = v72 + 16;
                v74 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v72, *(uint128_u *)v73), v61);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v77 = v57;
                } else {
                    *(ptr_u *)v56 = v59;
                    *(ptr_u *)v57 = v72;
                    v78 = *(ptr_u *)a1;
                    v79 = *(uint128_t *)a4;
                    v80 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v72, *(uint128_u *)v73), v79);
                    v81 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v78, *(uint128_u *)(v78 + 16)), v79);
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v77 = v57;
                    } else {
                        *(ptr_u *)v57 = v78;
                        *(ptr_u *)a1 = v72;
                        v77 = v57;
                    }
                }
            } else {
                v86 = v58 + 1;
                v87 = *(ptr_u *)a1;
                v88 = v86 & 0xfffffffffffffff8;
                v89 = a1 + v88;
                v90 = *(ptr_u *)v89;
                v91 = v86 >> 3;
                v92 = *(uint128_t *)a4;
                v93 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v90, *(uint128_u *)(v90 + 16)), v92);
                v94 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v87, *(uint128_u *)(v87 + 16)), v92);
                v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v99, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v89 = v87;
                    *(ptr_u *)a1 = v90;
                    v90 = *(ptr_u *)v89;
                    v92 = *(uint128_t *)a4;
                    v100 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v90, *(uint128_u *)(v90 + 16)), v92);
                    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                }
                v103 = v91 << 1;
                v104 = v91 << 4;
                v105 = a1 + v104;
                v106 = *(ptr_u *)v105;
                v107 = v106 + 16;
                v108 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v106, *(uint128_u *)v107), v92);
                v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v99) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v105 = v90;
                    *(ptr_u *)v89 = v106;
                    v111 = *(ptr_u *)a1;
                    v92 = *(uint128_t *)a4;
                    v112 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v106, *(uint128_u *)v107), v92);
                    v113 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v111, *(uint128_u *)(v111 + 16)), v92);
                    v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)v89 = v111;
                        *(ptr_u *)a1 = v106;
                        v92 = *(uint128_t *)a4;
                    }
                }
                v118 = -v91;
                v119 = *(ptr_u *)(v57 - v88);
                v120 = *(ptr_u *)v57;
                v121 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v120, *(uint128_u *)(v120 + 16)), v92);
                v122 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v119, *(uint128_u *)(v119 + 16)), v92);
                v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v124 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v127, v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v57 = v119;
                    *(ptr_u *)(v57 + (v118 << 3)) = v120;
                    v120 = *(ptr_u *)v57;
                    v92 = *(uint128_t *)a4;
                    v128 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v120, *(uint128_u *)(v120 + 16)), v92);
                    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v127 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                }
                v131 = v57 + v88;
                v132 = *(ptr_u *)v131;
                v133 = v132 + 16;
                v134 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v132, *(uint128_u *)v133), v92);
                v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)), v127) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v131 = v120;
                    *(ptr_u *)v57 = v132;
                    v137 = v57 + (v118 << 3);
                    v138 = *(ptr_u *)v137;
                    v92 = *(uint128_t *)a4;
                    v139 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v132, *(uint128_u *)v133), v92);
                    v140 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v138, *(uint128_u *)(v138 + 16)), v92);
                    v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)v57 = v138;
                        *(ptr_u *)v137 = v132;
                        v92 = *(uint128_t *)a4;
                    }
                }
                v145 = -v103;
                v146 = *(ptr_u *)(v56 - v104);
                v147 = v56 + (v118 << 3);
                v148 = *(ptr_u *)v147;
                v149 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v148, *(uint128_u *)(v148 + 16)), v92);
                v150 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v146, *(uint128_u *)(v146 + 16)), v92);
                v151 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                v152 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v155, v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v147 = v146;
                    *(ptr_u *)(v56 + (v145 << 3)) = v148;
                    v148 = *(ptr_u *)v147;
                    v92 = *(uint128_t *)a4;
                    v156 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v148, *(uint128_u *)(v148 + 16)), v92);
                    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    v155 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                }
                v159 = *(ptr_u *)v56;
                v160 = v159 + 16;
                v161 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v159, *(uint128_u *)v160), v92);
                v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), v155) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v56 = v148;
                    *(ptr_u *)v147 = v159;
                    v164 = v56 + (v145 << 3);
                    v165 = *(ptr_u *)v164;
                    v92 = *(uint128_t *)a4;
                    v166 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v159, *(uint128_u *)v160), v92);
                    v167 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v165, *(uint128_u *)(v165 + 16)), v92);
                    v168 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                    v170 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)v147 = v165;
                        *(ptr_u *)v164 = v159;
                        v92 = *(uint128_t *)a4;
                    }
                }
                v172 = *(ptr_u *)v89;
                v173 = *(ptr_u *)v57;
                v174 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v173, *(uint128_u *)(v173 + 16)), v92);
                v175 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v172, *(uint128_u *)(v172 + 16)), v92);
                v176 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v177 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                v178 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                v179 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v180, v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v57 = v172;
                    *(ptr_u *)v89 = v173;
                    v173 = *(ptr_u *)v57;
                    v92 = *(uint128_t *)a4;
                    v181 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v173, *(uint128_u *)(v173 + 16)), v92);
                    v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    v180 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                }
                v184 = *(ptr_u *)v147;
                v185 = v184 + 16;
                v186 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v184, *(uint128_u *)v185), v92);
                v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)), v180) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v77 = v57;
                } else {
                    *(ptr_u *)v147 = v173;
                    *(ptr_u *)v57 = v184;
                    v189 = *(ptr_u *)v89;
                    v190 = *(uint128_t *)a4;
                    v191 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v184, *(uint128_u *)v185), v190);
                    v192 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v189, *(uint128_u *)(v189 + 16)), v190);
                    v193 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                    v195 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v77 = v57;
                    } else {
                        *(ptr_u *)v57 = v189;
                        *(ptr_u *)v89 = v184;
                        v77 = v57;
                    }
                }
            }
            while ((uint64_t)v77 > (uint64_t)a1) {
                v197 = v77 - 8;
                v198 = *(ptr_u *)v197;
                v199 = *(ptr_u *)v77;
                v200 = *(uint128_t *)a4;
                v201 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v198, *(uint128_u *)(v198 + 16)), v200);
                v202 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v199, *(uint128_u *)(v199 + 16)), v200);
                v203 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                v204 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
                v205 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v206 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                if ((v_fcmp_one32x4(v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v77 = v197;
            }
            v207 = v57 + 8;
            while ((uint64_t)v207 < (uint64_t)a2) {
                v208 = *(ptr_u *)v77;
                v209 = *(ptr_u *)v207;
                v210 = *(uint128_t *)a4;
                v211 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v209, *(uint128_u *)(v209 + 16)), v210);
                v212 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v208, *(uint128_u *)(v208 + 16)), v210);
                v213 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                v214 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                v216 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                if ((v_fcmp_one32x4(v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v207 = v207 + 8;
            }
            v217 = v207;
            v218 = v77;
            for (;;) {
                if ((uint64_t)v207 < (uint64_t)a2) {
                    v219 = *(ptr_u *)v207;
                    v220 = *(ptr_u *)v77;
                    v221 = *(uint128_t *)a4;
                    v222 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v220, *(uint128_u *)(v220 + 16)), v221);
                    v223 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v219, *(uint128_u *)(v219 + 16)), v221);
                    v224 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                    v225 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                    v226 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                    v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                    v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                    v229 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v228, v229) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        if ((v_fcmp_olt32x4(v229, v228) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b42;
                        if (v207 != v217) {
                            v230 = *(uint64_u *)v217;
                            *(ptr_u *)v217 = v219;
                            *(uint64_u *)v207 = v230;
                        }
                        v217 = v217 + 8;
                    }
                    v207 = v207 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v218 <= (uint64_t)a1) {
                    v231 = v218;
                } else {
                    do {
                        v232 = *(ptr_u *)v77;
                        v233 = *(uint128_t *)a4;
                        v231 = v218 - 8;
                        v234 = *(ptr_u *)v231;
                        v235 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v232, *(uint128_u *)(v232 + 16)), v233);
                        v236 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v234, *(uint128_u *)(v234 + 16)), v233);
                        v237 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                        v238 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
                        v239 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                        v240 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                        v241 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                        v242 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v242, v241) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if ((v_fcmp_olt32x4(v241, v242) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v231 = v218;
                                goto L_b52;
                            }
                            v243 = v77 - 8;
                            if (v218 == v77) {
                                v77 = v243;
                            } else {
                                v244 = *(uint64_u *)v243;
                                *(ptr_u *)v243 = v234;
                                *(uint64_u *)v231 = v244;
                                v77 = v243;
                            }
                        }
                        v218 = v231;
                    } while ((uint64_t)v218 > (uint64_t)a1);
                }
            L_b52:
                if (v207 == a2 && v231 == a1) break;
                if (v231 == a1) {
                    v245 = *(uint64_u *)v77;
                    if (v217 != v207) {
                        *(uint64_u *)v77 = *(uint64_u *)v217;
                        *(uint64_u *)v217 = v245;
                        v245 = *(uint64_u *)v77;
                    }
                    *(uint64_u *)v77 = *(uint64_u *)v207;
                    *(uint64_u *)v207 = v245;
                    v207 = v207 + 8;
                    v77 = v77 + 8;
                    v217 = v217 + 8;
                    v218 = v231;
                } else {
                    v218 = v231 - 8;
                    if (v207 == a2) {
                        v246 = v77 - 8;
                        v247 = *(uint64_u *)v246;
                        if (v231 != v77) {
                            v248 = *(uint64_u *)v218;
                            *(uint64_u *)v218 = v247;
                            *(uint64_u *)v246 = v248;
                            v247 = v248;
                        }
                        v217 = v217 - 8;
                        *(uint64_u *)v246 = *(uint64_u *)v217;
                        *(uint64_u *)v217 = v247;
                        v77 = v246;
                    } else {
                        v249 = *(uint64_u *)v207;
                        *(uint64_u *)v207 = *(uint64_u *)v218;
                        *(uint64_u *)v218 = v249;
                        v207 = v207 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v77 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v217)) {
                sub_14005e520(v217, a2, a3, a4);
                v2 = v77;
                a2 = v77;
                v217 = a1;
            } else {
                sub_14005e520(a1, v77, a3, a4);
                v2 = a2;
                a1 = v217;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v217;
    }
    if (a1 == a2) {
        return;
    }
    v250 = a1 + 8;
    if (v250 == a2) {
        return;
    }
    v251 = a1;
    do {
        v252 = *(ptr_u *)(v251 + 8);
        v253 = *(ptr_u *)a1;
        v254 = *(uint128_t *)v252;
        v255 = v252 + 16;
        v256 = *(uint128_t *)v255;
        v257 = *(uint128_t *)a4;
        v258 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v254, v256), v257);
        v259 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v253, *(uint128_u *)(v253 + 16)), v257);
        v260 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
        v261 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
        v262 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
        v263 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v264 = v250;
            for (;;) {
                v265 = v264 - 8;
                v266 = *(ptr_u *)v265;
                v267 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v254, v256), v257);
                v268 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                v270 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v266, *(uint128_u *)(v266 + 16)), v257);
                v271 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                *(ptr_u *)v264 = v266;
                v264 = v265;
                v254 = *(uint128_t *)v252;
                v256 = *(uint128_t *)v255;
                v257 = *(uint128_t *)a4;
            }
        } else {
            sub_140301860(a1, v250, v251 + 16);
            v264 = a1;
        }
        *(ptr_u *)v264 = v252;
        v273 = v250 + 8;
        v251 = v250;
        v250 = v273;
    } while (v250 != a2);
    return;
}

void sub_14005f280(struct s_14005f280_0 *a1, struct s_14005f280_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v3, v7, v8, v10, v11, v12, v13, v14, v15;
    uint16_t v2;
    uint32_t v4;
    void *v5, *v6;
    float v9;

    v1 = *(uint128_t *)sub_144ea0c70(a4);
    v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + ((a3 >> 13) & 0x7f0)) + ((uint64_t)((a3 >> 4) & 0x1fff) << 1));
    if ((a1->f0x10_8 & 1) == 0) {
        v3 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v2 << 4));
    } else {
        v4 = (((uint32_t)v2 >> 1) * 0xc00d) >> 26;
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v4 << 4));
        if (v5 == NULL) {
            v3 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v2 << 4));
        } else {
            v6 = v5 + (uint64_t)(v2 + v4 * 0xfffff556) * 6;
            v3 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v6, *(uint16_u *)(v6 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    v7 = v_shuffle32x4(v_fmul32x4(v1, u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (!(f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 1e-6f)) {
        a2->f0x8_32 = (uint32_t)(v3 >> 64);
    } else {
        v10 = *(uint128_t *)a2;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v1), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = (uint128_t)as_u32((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) / v9);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), u128(0x800000003f800000, 0x8000000080000000), v10);
    }
    return;
}

int32_t sub_14005f3d0(struct s_14005f3d0_0 *a1, struct s_14005f3d0_1 *a2, struct s_14005f3d0_2 *a3, uint64_t a4)
{
    float v1, v2, v4, v5, v6, v7, v27;
    uint32_t v3, v17, v20, v21, v22, v23, v24, v25, v26, v28, v30, v32, v33, v36, v45, v46, v49, v60;
    bool v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v19, v40, v51, v52, v54, v56;
    int16_t v18;
    uint64_t v29, v34, v38, v39, v41, v43, v44, v50, v53, v55;
    void *v31, *v42, *v47, *v48, *v58, *v59;
    struct s_14005f3d0_33 *v35;
    uint8_t v37;
    struct s_14005f3d0_36 *v57;
    uint8_t local_278[128];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_178[224];

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    *(uint64_u *)&local_278[104] = a4;
    v3 = a1->f0xc4_32;
    v4 = f32_min_x86(v1, v2) + -1.0f;
    v5 = f32_max_x86(v2, v1) + 1.0f;
    v6 = f32_round_ceil(v4);
    v7 = f32_round_ceil(v5);
    v8 = v6 > v4;
    v9 = v5 > v7;
    if (v3 == 0) {
        *(uint32_u *)&local_278[40] = 0xffff;
    } else {
        v10 = a2->f0x0_64;
        v11 = a3->f0x0_64;
        *(ptr_u *)&local_278[96] = a3;
        *(ptr_u *)&local_278[88] = a2;
        *(uint32_u *)&local_278[40] = 0xffff;
        v12 = v_fadd32x4(v_fmax_x86_32x4(v11, v10), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_ftosi_rtz32x4(v_fround_rup32x4(v12));
        v14 = v_fadd32x4(v_fmin_x86_32x4(v10, v11), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v15 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
        v16 = v_fcmp_olt32x4(v14, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v15))));
        v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
        v18 = (uint32_t)v15 - (v17 & 1);
        v19 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v13))), v12);
        v20 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
        v21 = 0;
        v22 = (uint16_t)(v15 >> 32) - (uint32_t)((uint8_t)v17 >> 1);
        v23 = f32_to_i32_trunc(v6) - v8;
        v24 = (uint32_t)v13 + (v20 & 1);
        v25 = (uint16_t)(v13 >> 32) + (uint32_t)((uint8_t)v20 >> 1);
        v26 = v9 + f32_to_i32_trunc(v7);
        v27 = -3.4028235e38f;
        v28 = v3;
        do {
            v29 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v21 / 372) << 4)) + (uint64_t)(v21 % 372) * 44;
            v30 = *(uint32_u *)(v29 + 8);
            if ((int16_t)v30 < 0 || ((v30 & 0x10000) | (*(uint32_u *)(v29 + 24) & 0x800)) != 0 || v18 >= *(int16_u *)(v29 + 14) || (int16_t)v22 >= *(int16_u *)(v29 + 18) || (int16_t)v23 >= *(int16_u *)(v29 + 22) || *(int16_u *)(v29 + 12) >= (int16_t)v24 || *(int16_u *)(v29 + 16) >= (int16_t)v25 || *(int16_u *)(v29 + 20) >= (int16_t)v26) goto continue_b5;
            v31 = (void *)(v29 + 4);
            v32 = *(uint32_u *)v31;
            v33 = v32 & 0xf;
            *(uint64_u *)&local_278[64] = v33;
            if (v33 == 0) {
                *(uint128_t *)local_1c8 = *(uint128_t *)&local_1c8[48];
            } else {
                *(uint32_u *)&local_278[52] = v22;
                v34 = a1->f0x78_64;
                v35 = (struct s_14005f3d0_33 *)a1->f0x80_64;
                *(uint64_u *)&local_278[72] = v32;
                *(uint32_u *)&local_278[44] = v25;
                *(uint32_u *)&local_278[56] = v23;
                *(uint32_u *)&local_278[60] = v26;
                *(uint32_u *)&local_278[48] = v24;
                v36 = (v32 >> 4) & 0xfffff;
                v37 = a1->f0x10_8 & 1;
                *(uint64_u *)&local_278[80] = v34;
                *(uint64_u *)&local_278[112] = v35->f0x10_64;
                if (v37 == 0) {
                    v38 = (uint32_t)*(uint64_u *)&local_278[64] << 4;
                    v39 = 0;
                    do {
                        *(uint128_t *)(local_278 + v39 + 224) = *(uint128_t *)(*(uint64_u *)&local_278[80] + ((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_278[112] + (v36 >> 13 << 4)) + ((uint64_t)(v36 & 0x1fff) << 1)) << 4));
                        v39 = v39 + 16;
                        v36 = v36 + 1;
                    } while (v38 != v39);
                } else {
                    v40 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
                    v41 = (uint32_t)*(uint64_u *)&local_278[64] << 4;
                    v42 = *(ptr_u *)(a1->f0x70_64 + 16);
                    *(uint64_u *)&local_278[120] = a1->f0xe0_64;
                    v43 = 0;
                    do {
                        v44 = (uint64_t)local_278 + v43 + 224;
                        v45 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_278[112] + (v36 >> 13 << 4)) + ((uint64_t)(v36 & 0x1fff) << 1));
                        v46 = ((v45 >> 1) * 0xc00d) >> 26;
                        v47 = *(ptr_u *)(v42 + (v46 << 4));
                        if (v47 == NULL) {
                            *(uint128_t *)v44 = *(uint128_t *)(*(uint64_u *)&local_278[80] + (v45 << 4));
                        } else {
                            v48 = v47 + (uint64_t)(v45 + v46 * 0xfffff556) * 6;
                            *(uint128_t *)v44 = v_fmuladd32x4(v40, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v48, *(uint16_u *)(v48 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)*(uint64_u *)&local_278[120]);
                        }
                        v43 = v43 + 16;
                        v36 = v36 + 1;
                    } while (v41 != v43);
                }
                v49 = *(uint32_u *)&local_278[64];
                *(uint128_t *)local_1c8 = *(uint128_t *)&local_1c8[48];
                if (v49 >= 3) {
                    v50 = (uint64_t)local_178;
                    v51 = *(uint128_t *)*(uint64_u *)&local_278[96];
                    v52 = *(uint128_t *)*(uint64_u *)&local_278[88];
                    v53 = 2;
                    do {
                        v54 = *(uint128_t *)(v50 - 16);
                        *(uint128_t *)&local_1c8[16] = *(uint128_t *)v50;
                        *(uint128_t *)&local_1c8[32] = v54;
                        local_1f8 = v51;
                        local_1e8 = v52;
                        if ((uint8_t)sub_144e9bd40(&local_1e8, &local_1f8, local_1c8, &local_1d8) == 0) {
                            v55 = *(uint64_u *)&local_278[72];
                        } else if (!(*(float_u *)(*(uint64_u *)&local_278[104] + 8) > v27)) {
                            v55 = *(uint64_u *)&local_278[72];
                        } else {
                            v56 = local_1d8;
                            v57 = *(ptr_u *)&local_278[104];
                            v58 = *(ptr_u *)&local_278[96];
                            v59 = *(ptr_u *)&local_278[88];
                            *(uint32_u *)&local_278[40] = v21;
                            *(uint128_t *)v57 = v56;
                            v55 = *(uint32_u *)v31;
                            v51 = *(uint128_t *)v58;
                            v52 = *(uint128_t *)v59;
                            v27 = v57->f0x8_f32;
                        }
                        v53 = v53 + 1;
                        *(uint64_u *)&local_278[72] = v55;
                        v50 = v50 + 16;
                    } while (v53 < ((uint32_t)v55 & 0xf));
                    v28 = a1->f0xc4_32;
                }
                v22 = *(uint32_u *)&local_278[52];
                v23 = *(uint32_u *)&local_278[56];
                v24 = *(uint32_u *)&local_278[48];
                v25 = *(uint32_u *)&local_278[44];
                v26 = *(uint32_u *)&local_278[60];
            }
        continue_b5:
            v60 = v21 + 1;
            v21 = v60;
        } while (v21 < v28);
    }
    return *(uint32_u *)&local_278[40];
}

void sub_14005f8f0(struct s_14005f8f0_0 *a1, struct s_14005f8f0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142573630_1 *v1;
    uint32_t v2, v3, v8, v10, v13, v15, v20, v21, v24, v25, v31, v33, v34, v43, v44, v59;
    void *v4, *v5, *v6, *v7, *v12, *v16, *v17, *v32, *v35, *v37;
    uint64_t v9, v11, v29, v30, v53, v55, v56;
    uint16_t v14;
    uint128_t v18, v19, v26, v27, v36, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51;
    struct s_14005f8f0_36 *v22;
    struct s_14005f8f0_37 *v23;
    float v28, v52;
    struct s_14005f8f0_39 *v54;
    struct s_14005f8f0_40 *v57;
    uint8_t v58;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a6 != 0) {
        return;
    }
    if (a1->f0xc4_32 == 0) {
        return;
    }
    v1 = (struct s_142573630_1 *)a7;
    local_160 = a5 + 80;
    v2 = 0;
    v3 = a4;
    do {
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v2 / 372) << 4)) + (uint64_t)(v2 % 372) * 44);
        if (*(int8_t *)(v4 + 9) < 0) goto continue_b46;
        v5 = v4 + 25;
        if ((*(uint8_t *)v5 & 8) != 0) goto continue_b46;
        v6 = v4 + 12;
        if (*(int16_u *)v6 >= (int16_t)a2->f0x2_16) goto continue_b46;
        if (*(int16_u *)(v4 + 16) >= (int16_t)a2->f0x6_16) goto continue_b46;
        if (*(int16_u *)(v4 + 20) >= (int16_t)a2->f0xa_16) goto continue_b46;
        if ((int16_t)a2->f0x0_16 >= *(int16_u *)(v4 + 14)) goto continue_b46;
        if ((int16_t)a2->f0x4_16 >= *(int16_u *)(v4 + 18)) goto continue_b46;
        if ((int16_t)a2->f0x8_16 >= *(int16_u *)(v4 + 22)) goto continue_b46;
        if (v1 != NULL) {
            if ((uint8_t)sub_142573630(v6, v1) != 0) goto continue_b46;
        }
        if (a3 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a3))(a1, v4, *(uint64_u *)(a5 + 1432))   == 0) goto continue_b46;
        }
        v7 = v4 + 4;
        v8 = *(uint32_u *)v7;
        local_168 = 0;
        local_138 = a3;
        if (((uint8_t)v8 & 0xf) == 0) {
            v9 = 0;
        } else {
            v10 = v8;
            v11 = 0;
            v12 = (void *)local_160;
            do {
                v13 = ((v10 >> 4) & 0xfffff) + (uint32_t)v11;
                v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1));
                if ((a1->f0x10_8 & 1) != 0) {
                    v15 = (((uint32_t)v14 >> 1) * 0xc00d) >> 26;
                    v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v15 << 4));
                    if (v16 != NULL) {
                        v17 = v16 + (uint64_t)(v14 + v15 * 0xfffff556) * 6;
                        v18 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                        *(uint128_t *)v12 = v18;
                        v19 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 96));
                        *(uint128_t *)v12 = v19;
                        *(uint128_t *)v12 = v_fadd32x4(v19, *(uint128_u *)a1->f0xe0_64);
                        goto continue_b21;
                    }
                }
                *(uint128_t *)v12 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v14 << 4));
            continue_b21:
                v20 = *(uint32_u *)v7;
                v11 = v11 + 1;
                v21 = v20 & 0xf;
                v10 = v20;
                v12 = v12 + 16;
            } while (v11 < v21);
            if (v21 == 0) {
                v9 = 0;
            } else {
                v22 = (struct s_14005f8f0_36 *)a5;
                v23 = (struct s_14005f8f0_37 *)local_160;
                local_140 = 0;
                local_168 = 0;
                local_14c = v3;
                v24 = v22->f0x34_32;
                v25 = v22->f0x30_32;
                v26 = *(uint128_t *)v22;
                v27 = *(uint128_t *)&v22->f0x30_32;
                v28 = v22->f0x574_f32;
                v29 = v22->f0x588_64;
                local_164 = v22->f0x584_32;
                local_130 = v29;
                v30 = v20;
                v31 = v21 - 1;
                do {
                    local_148 = v30;
                    v32 = (void *)local_160;
                    v33 = v23->f0x0_32;
                    v34 = v23->f0x4_32;
                    local_158 = (uint64_t)v23;
                    v35 = v32 + ((uint64_t)v31 << 4);
                    v36 = sub_144e9caa0(v25, v24, v33, v34, *(uint32_u *)v35, *(uint32_u *)(v35 + 4));
                    v37 = (void *)local_158;
                    v38 = *(uint128_t *)v35;
                    v39 = *(uint128_t *)v37;
                    local_168 = local_168 + 1 - !(as_f32((uint32_t)v36) >= 0.0f);
                    v40 = v_fsub32x4(v39, v38);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.0f)) {
                        v43 = 0;
                    } else {
                        local_f8 = v40;
                        local_118 = v27;
                        local_108 = v38;
                        v43 = (uint32_t)sub_144e9cad0(&local_108, &local_f8, &local_118);
                        v37 = (void *)local_158;
                    }
                    v44 = local_14c;
                    v45 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0), v40, v38);
                    v46 = v_fsub32x4(v45, v27);
                    v47 = v_shuffle32x4(v_fmul32x4(v26, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    if (-0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) {
                        v46 = v_fadd32x4(v46, v46);
                    }
                    v30 = local_148;
                    if ((int8_t)v44 <= -1) {
                        v49 = v_shuffle64x2(v46, v46, 1, 2);
                        v46 = v_shuffle32x4(v46, insert128(v49, as_u32(as_f32((uint32_t)v49) + as_f32((uint32_t)v49)), 0, 32), 0, 1, 4, 3);
                    }
                    if ((v44 >> 17) & 1 && (*(uint8_t *)v5 & 4) != 0) {
                        v46 = v_fmul32x4(v46, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                    }
                    v50 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                    if (!(v28 > v52)) goto continue_b38;
                    if (!(*(float_u *)(a5 + 1392) > v52)) goto continue_b38;
                    if (local_164 != 0) {
                        local_128 = v45;
                        v53 = sub_1425735b0(&local_128, local_164, local_130);
                        v37 = (void *)local_158;
                        if ((uint8_t)v53 == 0) goto continue_b38;
                    }
                    v54 = (struct s_14005f8f0_39 *)a5;
                    v54->f0x570_f32 = v52;
                    v54->f0x578_32 = v2;
                    v54->f0x580_32 = v31;
                    v30 = *(uint32_u *)v7;
                continue_b38:
                    v55 = local_140;
                    v56 = v55 + 1;
                    v9 = (uint32_t)v30 & 0xf;
                    local_140 = v56;
                    v31 = v55;
                    v23 = v37 + 16;
                } while (v56 < v9);
                v3 = v44;
            }
        }
        v57 = (struct s_14005f8f0_40 *)a5;
        a3 = local_138;
        v1 = (struct s_142573630_1 *)a7;
        if (v57->f0x578_32 != v2) goto continue_b46;
        if (local_168 != (uint32_t)v9) {
            v58 = 0;
        } else {
            v57->f0x570_f32 = -1.0f + v57->f0x570_f32;
            v58 = 1;
        }
        v57->f0x590_8 = v58;
    continue_b46:
        v59 = v2 + 1;
        v2 = v59;
    } while (v2 < a1->f0xc4_32);
    return;
}
