#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454643c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6ad0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/audio/audio_144619bb0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/scene/scene_145464b80.h"

void sub_1454643c0(struct class_146545240 *a1, struct s_1454643c0_1 *a2)
{
    uint64_t rdi;
    uint64_t rbp;
    uint64_t v1, v5, v12, v13, v21, v28, v29, v53, v60, v61, v62, v68, v71, v76;
    struct s_1454643c0_32 *v2;
    struct s_1454643c0_33 *v3, *v20, *v32, *v70, *v77;
    int32_t v4, v15, v30, v31, v39, v52, v55, v63, v64;
    struct s_1454643c0_34 *v6;
    uint32_t v7, v8, v9, v18, v23, v24, v25, v34, v58, v66, v67, v73, v74;
    uint16_t v10, v26, v57, v75;
    void *v11, *v27, *v59;
    bool v14;
    struct s_1454643c0_35 *v16;
    uint8_t v17, v78, v79, v80;
    struct s_1454643c0_38 *v19;
    struct s_1454643c0_39 *v22;
    struct s_1454643c0_40 *v33;
    uint128_t v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_145023c90_0 *v38;
    struct s_1454643c0_41 *v54;
    struct s_1454643c0_36 *v56;
    struct s_1454643c0_42 *v65;
    struct s_1454643c0_43 *v69;
    struct s_1454643c0_44 *v72;
    struct s_1454643c0_46 *v81;
    struct s_1454643c0_37 *v82;
    uint64_t local_d0;
    uint8_t local_c8[32];

    v1 = a1->f0x8_64;
    local_d0 = (uint64_t)a1;
    v2 = (struct s_1454643c0_32 *)sub_145464b80(sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) + 16);
    if (v2 == NULL) {
        return;
    }
    sub_145464ab0(a2);
    v3 = (struct s_1454643c0_33 *)a2->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    for (;;) {
        v4 = a2->f0x0_32;
        if (lshr32(v3->f0x8c_32, (uint32_t)(v4 != 0)) & 1) {
            rdi = (rdi & 0xffffffffffff0000) | 0xffff;
        } else {
            rdi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v4 << 1) + 240);
        }
        v5 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v4 << 3) + 32), *(uint16_u *)((void *)v3 + ((uint64_t)(uint32_t)v4 << 1) + 40));
        v6 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x10_32;
            v7 = v8 + (v8 == 0);
        }
        sub_140302820(local_c8, v7 | (((uint64_t)(uint16_t)v5 << 32) | ((uint64_t)(uint16_t)rdi << 48)));
        v9 = *(uint32_u *)local_c8;
        if (v9 == 0) {
            rbp = 0;
        } else {
            v10 = v2->f0x8_16;
            if (v10 == 0) {
                rbp = 0;
            } else {
                v11 = (void *)v2->f0x0_64;
                v12 = ((uint64_t)v10 << 2) - 4;
                v13 = 0;
                for (;;) {
                    v14 = v9 == *(uint32_u *)(v11 + v13);
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v14;
                    if (v14) break;
                    if (v12 != v13) {
                        v13 = v13 + 4;
                    } else {
                        break;
                    }
                }
            }
        }
        v15 = a2->f0x4_32;
        v16 = *(ptr_u *)((void *)a2 + ((int64_t)v15 << 3) + 32);
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x155_8;
            if ((v18 & 0xfffffffe) != 2) {
                if (v18 - 11 >= 6) {
                    v17 = 0;
                    goto L_b16;
                }
            }
            if ((v16->f0x154_8 & 1) == 0) {
                v17 = 0;
            } else {
                v19 = (struct s_1454643c0_38 *)v16->f0x48_64;
                if (v19 == NULL) {
                    v17 = 0;
                } else if ((v19->f0x30_8 & 0xfe) == 2) {
                    v17 = 0;
                } else {
                    v20 = (struct s_1454643c0_33 *)a2->f0x30_64;
                    if (lshr32(v20->f0x8c_32, (uint32_t)(v15 != 0)) & 1) {
                        rdi = (rdi & 0xffffffffffff0000) | 0xffff;
                    } else {
                        rdi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v15 << 1) + 240);
                    }
                    v21 = sub_1401c0010(v16, *(uint16_u *)((void *)v20 + ((uint64_t)(uint32_t)v15 << 1) + 40));
                    v22 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                    if (v22 == NULL) {
                        v23 = 0;
                    } else {
                        v24 = v22->f0x10_32;
                        v23 = v24 + (v24 == 0);
                    }
                    sub_140302820(local_c8, v23 | (((uint64_t)(uint16_t)v21 << 32) | ((uint64_t)(uint16_t)rdi << 48)));
                    v25 = *(uint32_u *)local_c8;
                    if (v25 == 0) {
                        v17 = 0;
                    } else {
                        v26 = v2->f0x8_16;
                        if (v26 == 0) {
                            v17 = 0;
                        } else {
                            v27 = (void *)v2->f0x0_64;
                            v28 = (uint32_t)v26 << 2;
                            v29 = 0;
                            do {
                                if (v25 == *(uint32_u *)(v27 + v29)) {
                                    v17 = 1;
                                    goto L_b16;
                                }
                                v29 = v29 + 4;
                            } while (v28 != v29);
                            v17 = 0;
                        }
                    }
                }
            }
        }
    L_b16:
        if ((uint8_t)rbp != 0 || v17 != 0) {
            a2->f0x8_32 = 0;
            v30 = a2->f0xc_32;
            if (v30 < 1) {
                rdi = (uint32_t)v30;
                v31 = 0;
            } else {
                v32 = (struct s_1454643c0_33 *)a2->f0x30_64;
                v33 = (struct s_1454643c0_40 *)sub_145165400();
                a2->f0x38_64 = v32->f0x70_16 * v33->f0x14_32 + v33->f0x8_64;
                v31 = 0;
                v34 = 0;
                rdi = (uint32_t)v30;
                for (;;) {
                    if ((uint8_t)rbp != 0) {
                        v35 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(a2->f0x38_64 + 64), *(uint128_u *)((*(uint64_u *)(local_d0 + 8) & 0xfffffffffffffff0) + 80)), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v31 = v31 + 1 - (uint32_t)!(f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)) >= 0.95f);
                    }
                    if (v17 != 0) {
                        v38 = (struct s_145023c90_0 *)a2->f0x38_64;
                        v39 = a2->f0x4_32;
                        v40 = *(uint128_t *)(*(uint64_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32) + 128);
                        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v42 = *(uint128_t *)((void *)v38 + 64);
                        if (v39 != 0) {
                            v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)), *(uint128_u *)((void *)v38 + ((int64_t)v39 << 4)));
                        v44 = *(uint128_t *)((*(uint64_u *)(local_d0 + 8) & 0xfffffffffffffff0) + 96);
                        v45 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fmuladd32x4(v_fneg32x4(v44), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v43);
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = rsqrtps(v50);
                        *(uint128_t *)local_c8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), v42);
                        sub_140874dd0(v38, (uint32_t)v39, local_c8);
                        v34 = a2->f0x8_32;
                        rdi = a2->f0xc_32;
                    }
                    v52 = v34 + 1;
                    a2->f0x8_32 = v52;
                    if (v52 < (int32_t)rdi) {
                        v53 = a2->f0x30_64;
                        *(uint64_u *)&local_c8[16] = v52;
                        *(uint64_u *)&local_c8[24] = v53;
                        v54 = (struct s_1454643c0_41 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(*(uint64_u *)&local_c8[24] + (*(uint64_u *)&local_c8[16] << 1) + 112) * v54->f0x14_32 + v54->f0x8_64;
                    }
                    if (v52 >= (int32_t)rdi) break;
                    v34 = v52;
                }
            }
        } else {
            v31 = 0;
        }
        v55 = a2->f0x0_32;
        sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v55 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v55 << 1) + 40));
        v56 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
        if (v56 == NULL) {
            v57 = 0;
        } else {
            v58 = v56->f0x10_32;
            v57 = v58 + (v58 == 0);
        }
        v59 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v57 << 4));
        v60 = *(uint64_u *)v59;
        v61 = *(uint64_u *)(v60 + 176);
        if (v61 != (uint64_t)sub_144f6f700) {
            v62 = ((fn_t)v61)(v59, v61, sub_144f6f700);
        } else {
            v62 = (v60 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)v62 != 0 && v31 > 1) {
            v63 = a2->f0x0_32;
            sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v63 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v63 << 1) + 40));
            v64 = a2->f0x0_32;
            v65 = *(ptr_u *)((void *)a2 + ((int64_t)v64 << 3) + 32);
            if (v65 == NULL) {
                v66 = 0;
            } else {
                v67 = v65->f0x10_32;
                v66 = v67 + (v67 == 0);
            }
            v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v66 << 4);
            if (*(uint16_u *)(v68 + 8) != (uint16_t)(v66 >> 16)) {
                v69 = NULL;
            } else {
                v69 = *(ptr_u *)v68;
            }
            v70 = (struct s_1454643c0_33 *)a2->f0x30_64;
            if (lshr32(v70->f0x8c_32, (uint32_t)(v64 != 0)) & 1) {
                rdi = (rdi & 0xffffffffffff0000) | 0xffff;
            } else {
                rdi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v64 << 1) + 240);
            }
            v71 = sub_1401c0010(v65, *(uint16_u *)((void *)v70 + ((uint64_t)(uint32_t)v64 << 1) + 40));
            v72 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
            if (v72 == NULL) {
                v73 = 0;
            } else {
                v74 = v72->f0x10_32;
                v73 = v74 + (v74 == 0);
            }
            v75 = (uint16_t)sub_140193d70(v69, v73 | (((uint64_t)(uint16_t)v71 << 32) | ((uint64_t)(uint16_t)rdi << 48)), 1);
            if (v75 == 0xffff) {
                v76 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
            } else {
                v76 = *(uint16_u *)(*(uint64_u *)(v69->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v75 * 5) << 4) + 72);
            }
            sub_140aa6ad0(v69, v76);
        }
        v77 = (struct s_1454643c0_33 *)a2->f0x30_64;
        if (v77 == NULL) {
            return;
        }
        v3 = (struct s_1454643c0_33 *)v77->f0x20_64;
        a2->f0x30_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v78 = v3->f0x8b_8;
        a2->f0xc_32 = v78;
        if (v78 == 0) {
            v3 = (struct s_1454643c0_33 *)v3->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v3 == NULL) goto break_1454649b8;
                    v79 = v3->f0x8b_8;
                    rdi = (rdi & 0xffffffffffffff00) | v79;
                    if (v79 != 0) break;
                    v3 = (struct s_1454643c0_33 *)v3->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v3 == NULL) goto break_1454649b8;
                    v80 = v3->f0x8b_8;
                    rdi = (rdi & 0xffffffffffffff00) | v80;
                    if (v80 != 0 && v3->f0x4c_8 != 1) break;
                    v3 = (struct s_1454643c0_33 *)v3->f0x20_64;
                }
            }
            v81 = (struct s_1454643c0_46 *)sub_145165400();
            a2->f0x38_64 = v3->f0x70_16 * v81->f0x14_32 + v81->f0x8_64;
            a2->f0xc_32 = (uint8_t)rdi;
            a2->f0x30_64 = (uint64_t)v3;
        } else {
            v82 = (struct s_1454643c0_37 *)sub_145165400();
            a2->f0x38_64 = v3->f0x70_16 * v82->f0x14_32 + v82->f0x8_64;
        }
    }
break_1454649b8:
    a2->f0x8_32 = v78;
    a2->f0x30_64 = 0;
    return;
}
