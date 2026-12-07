#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a52d40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/camera/camera_142138ac0.h"
#include "americas/src/sub_story/game/camera/camera_142bd0050.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6d30.h"
#include "americas/src/sub_story/game/camera/camera_144a53450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

void sub_144a52d40(struct class_1466cbc60 *a1)
{
    uint64_t v1, v17, v22, v23, v24, v29, v34, v46, v48, v51, v55, v56;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v19, v20, v25, v27, v32, v33, v35, v45, v47, v49,
        v52, v53, v58, v70, v73;
    struct s_144a52d40_32 *v3;
    void *v5, *v10, *v13, *v21, *v36, *v44;
    uint128_t v7, v11, v38, v39, v40, v41, v42, v54, v60, v63, v65, v66, v67, v68;
    struct s_14024c4a0_0 *v18;
    float v26, v43, v57, v61, v62, v64, v69;
    struct class_14655f2f0 *v28;
    struct class_14655f2f0 *v30;
    struct s_144a52d40_33 *v31;
    struct class_1466cbc60 *v37;
    struct class_14655f2f0 *v50;
    struct class_14655f2f0 *v59;
    struct class_1466cbc60 *v71;
    bool v72;
    uint8_t local_1bc[12];
    uint8_t local_1ac[36];
    uint8_t local_188[64];
    uint8_t local_148[96];

    v1 = a1->f0x10_64;
    *(ptr_u *)&local_1bc[4] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_1bc[4] + 596);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab73ae8;
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != v2) goto continue_144a52e3a;
                v16 = (v9 << 4) | v15;
                v17 = v16 != -1 ? ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16 : 0;
                if (v16 == -1) {
                    return;
                }
                v18 = (struct s_14024c4a0_0 *)(v17 + 4);
                *(uint32_u *)local_1ac = 0;
                *(uint128_t *)local_188 = 0;
                v19 = (uint32_t)sub_142bd0050(*(uint32_u *)v18);
                if (v19 != 0) {
                    *(uint64_u *)&local_188[8] = sub_144d9c140(4, (uint64_t)v19 << 2);
                    *(uint32_u *)local_188 = v19;
                }
                sub_14024c4a0(v18, sub_144a53450, local_188, 0, 0, 0);
                v20 = *(uint32_u *)&local_188[4];
                *(uint64_u *)&local_1ac[4] = *(uint64_u *)&local_188[8];
                if (v20 == 0) {
                    if (*(uint64_u *)&local_1ac[4] == 0) {
                        return;
                    }
                    v21 = *(ptr_u *)&local_1ac[4];
                } else {
                    v22 = *(uint64_u *)&local_1bc[4];
                    *(ptr_u *)&local_1ac[12] = v18;
                    *(uint64_u *)&local_1ac[20] = (uint64_t)v20 << 2;
                    *(uint64_u *)&local_1ac[28] = v22 + 880;
                    v23 = 0;
                    v24 = 0;
                    v25 = 0;
                    v21 = NULL;
                    v26 = 3.4028235e38f;
                    do {
                        v27 = *(uint32_u *)(*(uint64_u *)&local_1ac[4] + v23);
                        *(uint32_u *)local_1bc = v27;
                        v28 = (struct class_14655f2f0 *)sub_1403854c0(v18, local_1bc);
                        if (*(uint64_u *)(*(uint64_u *)&local_1bc[4] + 960) != 0) {
                            *(uint64_u *)local_148 = 0;
                            *(uint32_u *)&local_148[8] = 0;
                            *(uint128_t *)&local_148[16] = 0;
                            *(uint64_u *)&local_148[32] = 0;
                            *(uint64_u *)&local_148[40] = 0x3f80000000000000;
                            *(uint64_u *)&local_148[48] = 0;
                            *(uint128_t *)&local_148[64] = 0;
                            *(uint32_u *)&local_148[80] = 0x7f7fffff;
                            *(uint64_u *)&local_148[88] = 0;
                            sub_1430c6d30(local_148, v28, v27, __noarg, 0);
                            v29 = ((fn_t)*(uint64_u *)(*(uint64_u *)&local_1bc[4] + 960))(*(uint64_u *)&local_1ac[28], local_148);
                            v30 = *(ptr_u *)&local_148[88];
                            if (v30 != NULL) {
                                v31 = (struct s_144a52d40_33 *)v30->f0x18_64;
                                v32 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
                                if (v32 == 1) {
                                    v30->vt->vf0_deleting_dtor(v30, 1);
                                }
                                if (v31 != NULL) {
                                    v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                                    if (v33 == 1) {
                                        VCALL(v31, 0)(v31, 1);
                                    }
                                }
                            }
                            v18 = *(ptr_u *)&local_1ac[12];
                            if ((uint8_t)v29 == 0) goto continue_b33;
                        }
                        v34 = v25;
                        if (v25 != (uint32_t)v24) {
                            v35 = v27;
                            v36 = v21;
                        } else {
                            v24 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                            v36 = (void *)sub_144d9c140(4, v24 << 2);
                            if (v25 != 0) {
                                memcpy(v36, v21, v34 << 2);
                            }
                            if (v21 == NULL) {
                                v35 = v27;
                            } else {
                                sub_144d9c130(v21);
                                v35 = *(uint32_u *)local_1bc;
                            }
                            v18 = *(ptr_u *)&local_1ac[12];
                        }
                        *(uint32_u *)(v36 + (v34 << 2)) = v35;
                        v37 = *(ptr_u *)&local_1bc[4];
                        sub_1416d9f10(v37, local_148, v28);
                        v38 = *(uint128_t *)(v37->f0x10_64 + 112);
                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v40 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38), *(uint128_u *)&local_148[48]);
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                        if (v26 > v43) {
                            *(uint32_u *)local_1ac = *(uint32_u *)local_1bc;
                            v26 = v43;
                        }
                        v25 = v25 + 1;
                        v21 = v36;
                    continue_b33:
                        v23 = v23 + 4;
                    } while (*(uint64_u *)&local_1ac[20] != v23);
                    v44 = *(ptr_u *)&local_188[8];
                    v45 = *(uint32_u *)&local_188[4];
                    if (v45 != 0) {
                        v46 = (uint64_t)v45 << 2;
                        v47 = *(uint32_u *)(*(uint64_u *)&local_1bc[4] + 608);
                        v48 = 0;
                        while (*(uint32_u *)(v44 + v48) != v47) {
                            v48 = v48 + 4;
                            if (v46 == v48) goto L_b40;
                        }
                        *(uint32_u *)local_1ac = v47;
                    }
                L_b40:
                    *(uint32_u *)&local_188[4] = 0;
                    if (v44 != NULL) {
                        sub_144d9c130(v44);
                    }
                    v49 = *(uint32_u *)local_1ac;
                    if (v49 != 0) {
                        v50 = (struct class_14655f2f0 *)sub_1403854c0(v18, local_1ac);
                        v51 = sub_142138ac0(v50);
                        sub_1416d9f10(*(uint64_u *)&local_1bc[4], local_148, v50);
                        if (v25 == 0) {
                            *(uint32_u *)&local_1ac[4] = 0;
                        } else {
                            v52 = *(uint32_u *)&local_148[16];
                            v53 = *(uint32_u *)&local_148[20];
                            v54 = *(uint128_t *)&local_148[48];
                            *(uint32_u *)&local_1ac[4] = 0;
                            v55 = (uint64_t)v25 << 2;
                            v56 = 0;
                            v57 = 0.25f;
                            do {
                                v58 = *(uint32_u *)(v21 + v56);
                                *(uint32_u *)local_1bc = v58;
                                if (v58 == v49) goto continue_b52;
                                v59 = (struct class_14655f2f0 *)sub_1403854c0(*(uint64_u *)&local_1ac[12], local_1bc);
                                if ((uint8_t)v51 != (uint8_t)sub_142138ac0(v59)) {
                                    sub_1416d9f10(*(uint64_u *)&local_1bc[4], local_188, v59);
                                    v60 = sub_144f7b090(*(uint32_u *)&local_188[16], *(uint32_u *)&local_188[20]);
                                    v61 = as_f32((uint32_t)sub_144f7b090(v52, v53)) - as_f32((uint32_t)v60);
                                    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                    v63 = fmodf(v62 + v61, 6.2831855f);
                                    v64 = as_f32((uint32_t)v63) - v62;
                                    v65 = insert128(v63, as_u32(v64), 0, 32);
                                    if (!(-3.1415927f >= v64)) {
                                        if (as_f32((uint32_t)(v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0471976f) goto continue_b52;
                                        v66 = v_fsub32x4(*(uint128_t *)&local_188[48], v54);
                                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                        v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                                        if (!(v57 > v69)) goto continue_b52;
                                        *(uint32_u *)&local_1ac[4] = v58;
                                        v57 = v69;
                                        goto continue_b52;
                                    }
                                }
                            continue_b52:
                                v56 = v56 + 4;
                            } while (v55 != v56);
                        }
                        v70 = *(uint32_u *)&local_1ac[4];
                        v71 = *(ptr_u *)&local_1bc[4];
                        v72 = (uint8_t)v51 != 0;
                        v71->f0x258_32 = v72 ? v49 : v70;
                        v71->f0x25c_32 = v72 ? v70 : v49;
                    }
                    if (v21 == NULL) {
                        return;
                    }
                }
                sub_144d9c130(v21);
                return;
            continue_144a52e3a:
                v73 = (v14 - 1) & v14;
                v14 = v73;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
