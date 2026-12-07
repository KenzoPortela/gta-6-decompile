#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a12d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/camera/camera_1418be420.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/peds/peds_14360ea70.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66450.h"

int8_t class_146523ca0::vf21()
{
    struct s_141a12d60_33 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_141a12d60_34 *v5;
    struct s_140264ac0_0 *v6;
    struct s_140264ac0_0 *v7;
    struct s_140264ac0_0 *v8;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141a12d60_33 *)this->f0x10_64;
    if (*(uint64_u *)(this->f0x6b8_64 + 80) == 0) {
        if (v1 == NULL) goto L_b3;
    } else {
        sub_141a12ef0(this, (this->f0x96f_8 & 0x20) >> 5);
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            if (*(int8_t *)(sub_144fa1860(v2) + 3652) <= -1) {
                sub_143ddc1d0();
            }
        }
    }
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
        sub_143ddc1d0();
    }
L_b3:
    v3 = v1->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if ((this->f0x96d_8 & 0x40) != 0) {
        v5 = (struct s_141a12d60_34 *)sub_1451cada0(v3);
        if (v5 != NULL) {
            v5->f0x48_8 = v5->f0x48_8 | 0x30;
        }
        if (v4 == 0) goto L_b8;
        v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_19 = 1;
        sub_140264ac0(v6, 0xc999433d, &local_19, 2);
    } else if (v4 == 0) goto L_b8;
    if ((int8_t)this->f0x96e_8 < 0) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_1a = 1;
        sub_140264ac0(v7, 0x6c84a572, &local_1a, 2);
    }
    if ((int32_t)(this->f0xd0_32 << 7) <= 100663295) {
        v8 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_1b = 1;
        sub_140264ac0(v8, 0x15bd4156, &local_1b, 2);
    }
L_b8:
    sub_141a12f90(this);
    sub_141a131f0(this);
    sub_144ecf9b0();
    return 1;
}

__regs_t sub_141a12ef0(struct class_146523ca0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    struct s_141a12ef0_32 *v2;
    struct s_141a12ef0_33 *v3;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1->f0x96c_8;
    if ((uint8_t)((v1 & 2) == 0) != (uint8_t)a2) {
        return __regs(  (rax & 0xffffffffffffff00) | v1,   xmm0);
    }
    a1->f0x96c_8 = (v1 & 0xfd) | (uint8_t)(a2 << 1);
    v2 = (struct s_141a12ef0_32 *)a1->f0x10_64;
    if ((uint8_t)a2 == 0) {
        v3 = (struct s_141a12ef0_33 *)sub_14531ddb0(v2->f0x9c_32);
        if (v3 != NULL) {
            return __tailcall(sub_1418be4e0(((struct s_14000b5b0_32 *)(v3->f0xd0_64)), 0.03f));
        }
    } else {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_143a55b80;
        local_28 = (uint64_t)v2;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_20,   &xmm0,   &v3);
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

void sub_141a12f90(struct class_146523ca0 *a1)
{
    struct s_140d61400_0 *v1;
    uint64_t v2, v5, v9, v10, v15, v20, v21;
    uint8_t v3, v4, v6, v7, v16, v17;
    uint32_t v8, v12, v13, v14;
    struct s_141a12f90_32 *v11;
    v256_t v18, v19, v22, v23;
    uint8_t local_a8[24];
    uint8_t local_88[48];
    uint8_t local_58[52];

    v1 = (struct s_140d61400_0 *)a1->f0x10_64;
    v2 = sub_14522cfb0(v1, local_88, 6);
    v3 = a1->f0x96e_8;
    if ((v3 & 1) != 0) {
        v4 = v3;
    } else {
        v5 = sub_143a508a0(a1, v1);
        if ((uint8_t)v5 != 0) {
            return;
        }
        v4 = a1->f0x96e_8;
    }
    v6 = a1->f0x96d_8;
    v7 = v4 & 1;
    if (v6 >> 7 != v7) {
        a1->f0x96d_8 = (v6 & 0x7f) | (v4 << 7);
        if (v7 == 0) {
            *(ptr_u *)local_58 = local_a8;
            *(ptr_u *)&local_58[8] = (void *)sub_143a50b40;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_a8 = v1;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
            v8 = a1->f0x7e8_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = __clobbered_r8;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    v14 = (v13 & v12) ^ v12;
                    v10 = v14;
                    v15 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | v14) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
                    goto L_b16;
                }
                v10 = (uint64_t)g_14abbe7c0;
            }
            v15 = 0;
        L_b16:
            sub_145b66450(a1, v1, (v10 & 0xffffffffffffff00) | 1, v15);
        } else {
            sub_143a50700(a1, 0);
            *(ptr_u *)local_58 = local_a8;
            *(ptr_u *)&local_58[8] = (void *)sub_143a50b00;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_a8 = v1;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
    v16 = a1->f0x96e_8;
    v17 = v16 & 4;
    if (((v16 >> 1) & 1) == v17 >> 2) {
        return;
    }
    a1->f0x96e_8 = (v16 & 0xfd) | (v17 >> 1);
    if (v17 != 0) {
        v18 = *(v256_u *)local_88;
        v19 = *(v256_u *)&local_88[16];
        *(ptr_u *)local_a8 = local_58;
        *(ptr_u *)&local_a8[8] = (void *)sub_14360ea70;
        *(ptr_u *)&local_a8[16] = (void *)sub_1422f5220;
        *(v256_u *)&local_58[16] = v19;
        *(v256_u *)local_58 = v18;
        *(uint32_u *)&local_58[48] = v2;
        v20 = (uint64_t)sub_140004380;
        v21 = (uint64_t)local_a8;
    } else {
        v22 = *(v256_u *)local_88;
        v23 = *(v256_u *)&local_88[16];
        *(ptr_u *)local_a8 = local_58;
        *(ptr_u *)&local_a8[8] = (void *)sub_143a50b60;
        *(ptr_u *)&local_a8[16] = (void *)sub_1422f5220;
        *(v256_u *)&local_58[16] = v23;
        *(v256_u *)local_58 = v22;
        *(uint32_u *)&local_58[48] = v2;
        v20 = (uint64_t)sub_140004380;
        v21 = (uint64_t)local_a8;
    }
    *(uint64_u *)(v21 + 24) = v20;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v21)));
    return;
}

void sub_141a131f0(struct class_146523ca0 *a1)
{
    struct s_141a131f0_32 *v1;
    struct s_141a131f0_33 *v2;
    void *v3;
    uint128_t v4, v10, v13, v19, v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v108, v109;
    struct s_141a131f0_34 *v5;
    struct s_141a131f0_35 *v6, *v20;
    uint32_t v7, v11, v12, v14, v17, v18, v21, v25, v26, v27, v35, v36;
    uint64_t v8, v15, v22, v24, v33, v43, v107;
    struct s_141a131f0_39 *v9;
    struct s_141a131f0_36 *v16;
    struct s_141a131f0_37 *v23;
    struct s_141a131f0_38 *v34;
    float v75;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint32_t local_130;
    uint8_t local_12c[20];
    uint128_t local_118;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141a131f0_32 *)a1->f0x498_64;
    if (v1 != NULL) {
        if (v1->f0x40_32 - 1 < 2) {
            return;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000 || a1->f0x950_32 >= 2) {
        return;
    }
    v2 = (struct s_141a131f0_33 *)a1->f0x10_64;
    v3 = ((char *)((void *)v2)) + 112;
    v4 = *(uint128_t *)v3;
    local_c8 = v4;
    sub_144dc3790(&local_c8, local_108);
    local_d8 = v4;
    sub_144dc3790(&local_d8, &local_118);
    v5 = (struct s_141a131f0_34 *)sub_144fa1050(v2->f0x9c_32);
    if (v5 != NULL) {
        sub_140aaa700(v5->f0x8_64, 0x8133de19, local_108);
        sub_140aaa700(v5->f0x8_64, 0x34c53e77, &local_118);
    }
    v6 = (struct s_141a131f0_35 *)a1->f0x488_64;
    if ((v6->f0x482_8 & 2) != 0) {
        v7 = v6->f0x328_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                v10 = *(uint128_u *)local_168 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                    v10 = *(uint128_u *)local_168 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v12 = v9->f0x30_32;
                    if ((v11 & v12) != v12) {
                        *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                        v10 = *(uint128_u *)local_168 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        if (v9->f0x0_64 != 0) {
                            local_158 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                            sub_141b40fc0(v7, v6->f0x330_64, ((struct s_140005a50_0 *)(local_168)), &local_158);
                            v13 = *(uint128_u *)local_168 ^ u128(0x8000000080000000, 0x8000000080000000);
                            local_148 = v13;
                            goto L_b11;
                        }
                        *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                        v10 = *(uint128_u *)local_168 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
            }
        } else {
            *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v6)) + 64);
            v10 = *(uint128_u *)local_168 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_148 = v10;
    } else {
        v14 = v6->f0x328_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 != NULL) {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18) && v16->f0x0_64 != 0) {
                    local_158 = *(uint128_t *)(((char *)((void *)v6)) + 368);
                    sub_141b40fc0(v14, v6->f0x330_64, ((struct s_140005a50_0 *)(&local_148)), &local_158);
                    goto L_b11;
                }
            }
        }
        v19 = *(uint128_t *)(((char *)((void *)v6)) + 368);
        local_148 = v19;
    }
L_b11:
    v20 = (struct s_141a131f0_35 *)a1->f0x488_64;
    v21 = v20->f0x328_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
            v24 = v21;
        } else {
            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v25 >> 17) & 0x3ff) != v21 >> 22) {
                *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
                v24 = v21;
            } else {
                v26 = v23->f0x30_32;
                if ((v25 & v26) != v26) {
                    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
                    v24 = v21;
                } else if (v23->f0x0_64 == 0) {
                    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
                    v24 = v21;
                } else {
                    local_158 = *(uint128_t *)(((char *)((void *)v20)) + 96);
                    sub_1417b1710(v21, v20->f0x330_64, ((struct s_140005a50_0 *)(local_168)), &local_158);
                    v20 = (struct s_141a131f0_35 *)a1->f0x488_64;
                    v27 = v20->f0x328_32;
                    v22 = v27 & 0x1ffff;
                    v24 = v27;
                }
            }
        }
    } else {
        *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
        v24 = v21;
    }
    v28 = v20->f0x204_32;
    v29 = local_148;
    v30 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)local_168));
    *(uint32_u *)local_12c = 0x3e99999a;
    v31 = v_fmul32x4(v_fadd32x4(v30, *(uint128_u *)local_108), v29);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint128_t *)&local_108[16] = v32;
    v33 = 0.0f > as_f32((uint32_t)v32) ? (uint64_t)local_12c : 0;
    if ((uint32_t)v22 != 0x1ffff) {
        v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v24 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
        } else {
            v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(uint32_t)v22 << 2));
            if (((v35 >> 17) & 0x3ff) != (uint32_t)v24 >> 22) {
                *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
            } else {
                v36 = v34->f0x30_32;
                if ((v35 & v36) != v36) {
                    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
                } else if (v34->f0x0_64 == 0) {
                    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
                } else {
                    local_158 = *(uint128_t *)(((char *)((void *)v20)) + 96);
                    sub_1417b1710(v24, v20->f0x330_64, ((struct s_140005a50_0 *)(local_168)), &local_158);
                }
            }
        }
    } else {
        *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v20)) + 48);
    }
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v38 = (uint128_t)as_u32(*(float_u *)&local_168[8] + 0.5f);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_shuffle32x4(v39, local_118, 4, 5, 2, 3);
    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37);
    v42 = v_fround_rtz32x4(v_fmul32x4(v41, v40));
    v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    v44 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v45 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
    v46 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v44), u128(0x3f800000, 0x0));
    v54 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
    v55 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
    v56 = v_fmuladd32x4(v_fneg32x4(v55), v48, v_fmul32x4(v47, v54));
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    *(uint64_u *)&local_12c[4] = 0x8000000080000000;
    *(uint64_u *)&local_12c[12] = 0x8000000080000000;
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v60 = v_fmuladd32x4(u128(0x3f800000, 0x0), v55 ^ *(uint128_u *)&local_12c[4], v_fmul32x4(v54, 0x3f800000));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v64 = rsqrtps(v63);
            v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
        } else {
            v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v48, v_fmul32x4(v47, 0x3f800000));
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            v65 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v69), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66), 0x3f800000);
        }
    } else {
        v71 = rsqrtps(v59);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v56);
    }
    v72 = *(uint128_t *)v3;
    v73 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v46, v_shuffle32x4(v44, v46, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_108[32] = v_sub16x8(v45, v72);
    v74 = v_shuffle32x4(v_fsub32x4(v45, v72), *(uint128_u *)&local_108[32], 0, 1, 2, 7);
    v75 = *(float_u *)&local_108[16];
    *(uint32_u *)local_168 = 0x3ec3bb37;
    local_130 = 0xa78f21ea;
    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v77 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7)), v54, v_fmul32x4(v55, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
    v78 = v_shuffle32x4(v53, v_shuffle32x4(v65, v77, 0, 5, 2, 3), 4, 5, 2, 3);
    v79 = v_shuffle32x4(v_shuffle32x4(v65, v77, 4, 5, 2, 3), v53, 0, 5, 2, 3);
    v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 4);
    v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 6), v_shuffle32x4(v78, v78, 1, 2, 4, 5));
    v82 = v_fadd32x4(v81, v_shuffle32x4(v78, v78, 0, 1, 6, 4));
    v83 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v78, v81), v82, 0, 1, 2, 7));
    v84 = rsqrtps(v83);
    v85 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
    v86 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
    v87 = v_shuffle32x4(v_shuffle32x4(v77, v53, 4, 5, 2, 3), v65, 2, 0, 5, 4);
    v88 = v_fadd32x4(v80, v87);
    v89 = v_fsub32x4(v87, v80);
    v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v91 = v_shuffle32x4(v88, v89, 4, 1, 2, 3);
    v92 = v_shuffle32x4(v88, v89, 0, 5, 2, 3);
    v93 = (uint32_t)v90;
    v94 = (uint32_t)v65;
    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v96 = (uint32_t)v_fcmp_olt32x4(0, v82);
    v97 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_shuffle32x4(v89, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v85, v86) & v_fcmp_olt32x4(v95, v86), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v88, v89, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v95, v85), v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v92, v92, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 2, 5, 4), v83, 4, 1, 2, 3), v_shuffle32x4(v93, v93, 0, 0, 0, 0)))));
    v98 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v74);
    v99 = v_shuffle32x4(v97 ^ *(uint128_u *)&local_12c[4], v97, 0, 1, 2, 7);
    v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
    v101 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
    v102 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v100, v_shuffle32x4(v98, v98, 2, 0, 5, 7)));
    v103 = v_fadd32x4(v102, v102);
    v104 = rcpps(v73);
    v105 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v100))), v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v97, v97, 3, 3, 7, 7), v_fneg32x4(v98))), v_fmuladd32x4(v_fmuladd32x4(v104, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v104, v_fneg32x4(v104)));
    v106 = v_fround_rtz32x4(v_fmul32x4(v105, v41));
    v107 = v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
    v108 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v106, u128(0xc2000000c2000000, 0xc2000000c2000000), v105), 4, 5, 2, 3), ((uint128_t)v107 << 64) | v107, 0, 1, 2, 4);
    v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_158 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v108);
    sub_141a13ae0(v2, &local_130, local_168, 6, v33, 0.0f > v75 ? (uint64_t)&local_158 : 0);
    return;
}

void sub_141a13ae0(struct s_141a13ae0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_141a13ae0_33 *v2;
    struct s_141a13ae0_34 *v3;
    struct s_141a13ae0_35 *v4;
    void *v5, *v33;
    float v6, v24, v28, v29, v31;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123, v124;
    uint64_t v92, v107, v112, v121;
    uint128_t local_158;
    uint8_t local_148[80];
    uint128_t local_f8;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a13ae0_33 *)sub_144e63d10(v1);
    if (v2 == NULL || (v2->f0x235_8 & 0x40) != 0) {
        return;
    }
    v3 = (struct s_141a13ae0_34 *)sub_144d9f7c0(v1);
    v4 = (struct s_141a13ae0_35 *)sub_144fa1050(v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v2->f0xad8_32 = 0x42c80000;
    v2->f0xad0_64 = 0x4040000040400000;
    if ((uint8_t)sub_140aaa700(v4->f0x8_64, *(uint32_u *)a2, local_148) == 0) {
        return;
    }
    if ((uint8_t)sub_140aaa700(v4->f0x8_64, *(uint32_u *)a3, &local_158) == 0) {
        return;
    }
    v5 = (void *)a5;
    if ((a4 & 1) == 0) {
        v6 = 0.0f;
        v3->f0x1410_f32 = v6;
    } else {
        v7 = v_fsub32x4(*(uint128_t *)local_148, local_158);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_fmul32x4(v12, v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17))), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        sub_144f7ac60(&local_f8);
        v20 = v_shuffle32x4(v_fmul32x4(v12, local_f8), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v22) > -1.0f)) {
            v23 = 0x40490fdb;
        } else if (!(1.0f > as_f32((uint32_t)v22))) {
            v23 = 0;
        } else {
            v23 = acosf(v22);
        }
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23)) - v3->f0x1404_f32;
        if ((int32_t)(as_u32(v24) & 0x7fffffff) <= 2139095039) {
            v3->f0x1410_f32 = v24;
        }
    }
    v3->f0x1418_32 = 0;
    if (v5 == NULL) {
        v25 = v_fsub32x4(*(uint128_t *)local_148, local_158);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
        v31 = as_f32((uint32_t)v30) * 0.8333333f;
        v32 = ~insert128(v30, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32);
    } else {
        v32 = *(uint32_u *)v5;
    }
    v33 = (void *)a6;
    v34 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32, 0, 1, 4, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v3)) + 4688) = v34;
    }
    if (v33 == NULL) {
        if ((a4 & 2) == 0) {
            v35 = 0;
        } else {
            v36 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v37 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v39 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            *(uint128_t *)&local_148[16] = v36;
            v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v36), u128(0x3f800000, 0x0));
            v45 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
            v47 = v_fmuladd32x4(v_fneg32x4(v46), v39, v_fmul32x4(v38, v45));
            *(uint64_u *)&local_148[32] = 0x8000000080000000;
            *(uint64_u *)&local_148[40] = 0x8000000080000000;
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v51 = rsqrtps(v50);
                v52 = v_fmul32x4(v_fmul32x4(v51, v51), v50);
                v53 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v52, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
            } else {
                v54 = v_fmuladd32x4(u128(0x3f800000, 0x0), v46 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v45));
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v57) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v58 = rsqrtps(v57);
                    v59 = v_fmul32x4(v_fmul32x4(v58, v58), v57);
                    v53 = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v59, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
                } else {
                    v60 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v39, v_fmul32x4(v38, 0x3f800000));
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = rsqrtps(v63);
                    v53 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v63), v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64)), 0x3f800000);
                }
            }
            v65 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7)), v45, v_fmul32x4(v46, v_shuffle32x4(v53, v53, 2, 0, 5, 7)));
            v66 = v_shuffle32x4(v44, v_shuffle32x4(v53, v65, 0, 5, 2, 3), 4, 5, 2, 3);
            v67 = v_shuffle32x4(v_shuffle32x4(v53, v65, 4, 5, 2, 3), v44, 0, 5, 2, 3);
            v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 4);
            v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 6), v_shuffle32x4(v66, v66, 1, 2, 4, 5));
            v70 = v_fadd32x4(v69, v_shuffle32x4(v66, v66, 0, 1, 6, 4));
            v71 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v66, v69), v70, 0, 1, 2, 7));
            v72 = rsqrtps(v71);
            v73 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
            v74 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
            v75 = v_shuffle32x4(v_shuffle32x4(v65, v44, 4, 5, 2, 3), v53, 2, 0, 5, 4);
            v76 = (uint32_t)v53;
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = v_fadd32x4(v75, v68);
            v79 = v_fsub32x4(v75, v68);
            v80 = v_shuffle32x4(v78, v79, 1, 0, 4, 6);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v82 = v_shuffle32x4(v78, v79, 0, 5, 2, 3);
            v83 = (uint32_t)v81;
            v84 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v85 = (uint32_t)v_fcmp_olt32x4(0, v70);
            v86 = v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v_shuffle32x4(v79, v71, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v74) & v_fcmp_olt32x4(v77, v74), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v80, v71, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v73), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v82, v82, 1, 2), v71, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v78, v80, 0, 2, 4, 6), v71, 4, 1, 2, 3)))));
            v87 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v_shuffle32x4(*(uint128_t *)&local_148[16], v37, 3, 0, 7, 4), 3, 3, 4, 6));
            v88 = local_158;
            v89 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v90 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89);
            v91 = v_fround_rtz32x4(v_fmul32x4(v90, v88));
            v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
            v93 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), ((uint128_t)v92 << 64) | v92, 0, 1, 2, 4);
            *(uint128_t *)&local_148[64] = v_sub16x8(v93, v84);
            v94 = v_shuffle32x4(v_fsub32x4(v93, v84), *(uint128_u *)&local_148[64], 0, 1, 2, 7);
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v96 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v95, v95, 1, 3), v94);
            v97 = v_shuffle32x4(v86 ^ *(uint128_u *)&local_148[32], v86, 0, 1, 2, 7);
            v98 = v_shuffle32x4(v86, v86, 3, 3, 7, 7);
            v99 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
            v100 = v_fneg32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7));
            v101 = v_fmuladd32x4(v100, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v99, v_shuffle32x4(v96, v96, 2, 0, 5, 7)));
            v102 = v_fadd32x4(v101, v101);
            v103 = rcpps(v87);
            v104 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103);
            v105 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v98, v102, v96), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v99))), v104);
            v106 = v_fround_rtz32x4(v_fmul32x4(v105, v90));
            v107 = v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
            v108 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), ((uint128_t)v107 << 64) | v107, 0, 1, 2, 4);
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v110 = *(uint128_t *)local_148;
            v111 = v_fround_rtz32x4(v_fmul32x4(v110, v90));
            v112 = v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
            v113 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v110), 4, 5, 2, 3), ((uint128_t)v112 << 64) | v112, 0, 1, 2, 4);
            *(uint128_t *)&local_148[48] = v_sub16x8(v113, v84);
            v114 = v_shuffle32x4(v_fsub32x4(v113, v84), *(uint128_u *)&local_148[48], 0, 1, 2, 7);
            v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v116 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v115, v115, 1, 3), v114);
            v117 = v_fmuladd32x4(v100, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v99));
            v118 = v_fadd32x4(v117, v117);
            v119 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v118, v98, v116), v_fmuladd32x4(v100, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v99))), v104);
            v120 = v_fround_rtz32x4(v_fmul32x4(v119, v90));
            v121 = v_truncsats32to16x4(v_ftosi_rtz32x4(v120));
            v122 = v_shuffle32x4(v_shuffle32x4(v119, v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), v119), 4, 5, 2, 3), ((uint128_t)v121 << 64) | v121, 0, 1, 2, 4);
            v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v124 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v108), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v122));
            v35 = pshufb(v_fmul32x4(v_shuffle32x4(v124, v124, 0, 2, 6, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x8080808007060504, 0x302010080808080));
        }
    } else {
        v35 = *(uint128_t *)v33;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v3)) + 4656) = v35;
    }
    return;
}
