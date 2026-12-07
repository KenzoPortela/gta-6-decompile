#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412792e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/renderer/renderer_14353eba0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/system/system_1456e0640.h"

void sub_1412792e0(struct s_1412792e0_0 *a1, struct s_1412792e0_1 *a2, struct s_1412792e0_2 *a3)
{
    uint64_t rbp;
    uint128_t v1, v3, v5, v6, v13, v14, v17, v18, v21, v32, v33, v34, v35, v36, v37, v38, v43, v46, v47,
        v51, v56, v59, v60;
    void *v2, *v4, *v10, *v28, *v31;
    bool v7, v11, v20, v44;
    uint64_t v8;
    uint32_t v9, v22, v24, v25, v26, v27, v39;
    struct s_1412792e0_37 *v12;
    struct s_1412792e0_32 *v15;
    struct s_144f3ea40_0 *v16;
    float v19, v45, v48, v50, v53, v54, v55, v57, v58;
    struct s_1412792e0_33 *v23;
    struct s_1412792e0_34 *v29;
    struct s_1412792e0_35 *v30;
    struct s_1412792e0_36 *v40;
    uint8_t v41, v42, v49, v52;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a1->f0x130_8 == 0 && a1->f0x108_8 == 0 && a1->f0x109_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14160e680(a1->f0xf4_8, a1->f0xf6_8, a2) == 0) {
        return;
    }
    if (a1->f0xf4_8 != 1 || a1->f0xf6_8 != 0) {
        return;
    }
    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = (void *)a1 + 16;
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v3 = local_e8;
    v4 = (void *)a1 + 32;
    v5 = v_fsub32x4(v3, *(uint128_u *)v4);
    v6 = v_fmul32x4(v5, *(uint128_u *)v2);
    v7 = a3 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        if ((uint8_t)sub_140fe2040(a3, 2) != 0) {
            v9 = (rbp & 0xffffffffffffff00) | 1;
            v10 = (void *)a1 + 228;
            goto L_b10;
        }
        v8 = sub_140fe2040(a3, 6);
    }
    v11 = (uint8_t)v8 != 0;
    if (!v11 && a1->f0xe4_8 != 0) {
        return;
    }
    if ((v7 | (uint8_t)v8) == 0) {
        v12 = (struct s_1412792e0_37 *)a3->f0x11e8_64;
        if (v12 != NULL && v12->f0x24a0_8 == 1) {
            sub_14022bfc0((void *)v12 + 9104, &local_108);
            v13 = v_fsub32x4(v3, local_108);
            v14 = v_fmul32x4(v13, v13);
            if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                v9 = 0;
                v10 = (void *)a1 + 228;
                goto L_b10;
            }
            v9 = 0;
            v10 = (void *)a1 + 228;
            goto L_b13;
        }
    }
    if (!v11) {
        v9 = 0;
        v10 = (void *)a1 + 228;
        goto L_b13;
    }
    v9 = (rbp & 0xffffffffffffff00) | 1;
    v10 = (void *)a1 + 228;
L_b10:
    v15 = (struct s_1412792e0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_144f3ea40_0 *)v15->f0x650_64;
        if (sub_144f3ea40(v16, 233) == 0) {
            if (sub_144f3ea40(v16, 447) == 0) goto L_b13;
        }
        sub_14353f260(a2, v2);
        sub_1456e0640(a1, a2);
        return;
    }
L_b13:
    v17 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = v19 > 0.25f;
    if (!v20) {
        if ((uint8_t)sub_14353f220(a1, v9) == 0) {
            return;
        }
    }
    if (a1->f0x108_8 != 0 || a1->f0x109_8 == 1) {
        v5 = v_fsub32x4(v3, *(uint128_u *)((void *)a1 + (((uint32_t)a1->f0xe4_8 ^ 1) << 4) + 32));
    }
    if (a1->f0x107_8 != 1 || a1->f0xed_8 != 1 || v20 || *(uint8_t *)v10 == 0) {
        v21 = 0;
    } else {
        v22 = a1->f0x90_32;
        if (v22 == 0x1ffff) {
            v21 = 0;
        } else {
            v23 = *(ptr_u *)&g_14abbe2e8;
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            v26 = ~v25 & v23->f0x30_32;
            if (v26 != 0) {
                v21 = 0;
            } else {
                v27 = v25 & 0x7fe0000;
                if (v27 != (v22 & 0xfffe0000)) {
                    v21 = 0;
                } else {
                    v28 = (void *)v23->f0x0_64;
                    if (v28 == NULL) {
                        v21 = 0;
                    } else {
                        v29 = (struct s_1412792e0_34 *)sub_1401b01d0(*(uint32_u *)(v28 + v24 * v23->f0x8_32 + 156));
                        if (v29 == NULL) {
                            v21 = 0;
                        } else {
                            v30 = (struct s_1412792e0_35 *)v29->f0x10_64;
                            if (v30 == NULL) {
                                v21 = 0;
                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 0))(v30, 5, v27, v26)   == 0 || v30->f0x100_16 == 0) {
                                v21 = 0;
                            } else {
                                v31 = *(ptr_u *)v30->f0xf8_64;
                                VCALL(v31, 15)(v31, &local_108);
                                v32 = local_108;
                                v33 = v_fsub32x4(v3, v32);
                                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
                                    return;
                                }
                                v36 = v_fsub32x4(*(uint128_t *)v4, v32);
                                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                v21 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            }
                        }
                    }
                }
            }
        }
    }
    v39 = a2->f0x9c_32;
    v40 = (struct s_1412792e0_36 *)sub_144e23bb0(v39);
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v41 = v40->f0x10_8 & 1;
    }
    v42 = (uint8_t)v9 & v41;
    if ((a1->f0xf2_8 & 1) != 0) {
        v43 = 0x40800000;
    } else {
        v43 = 0x40000000;
    }
    v44 = v42 != 0;
    if (v44) {
        v45 = 0.4f;
    } else {
        v45 = 0.85f;
    }
    v46 = insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v19), 0, 32);
    if (v44) {
        v47 = 0x3ecccccd;
    } else {
        v47 = v_select32x4(v46, u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), v43);
    }
    v48 = a1->f0x40_f32;
    if ((uint8_t)sub_1401ef030(v39, 0, 0) != 0 || !(v19 > 0.25f)) {
        v49 = 0;
    } else if (*(uint8_t *)v10 == 0) {
        v49 = 1.5f > a1->f0x40_f32;
    } else {
        v49 = 0;
    }
    v50 = v48 + 0.1f;
    v51 = v_fmul32x4(v5, v5);
    v52 = v49 | v42;
    if (v52 != 1) {
        v53 = f32_max_x86(v50, v45);
        v54 = v53 * v53;
    } else if (v44) {
        v54 = 0.16000001f;
    } else {
        v54 = 0.7225f;
    }
    if (v52 == 0) {
        v55 = f32_max_x86(v50, as_f32((uint32_t)v47));
        v47 = (uint128_t)as_u32(v55 * v55);
    }
    if (*(uint8_t *)v10 != 0) {
        v56 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v47))), 0, 32);
    } else {
        v56 = v47;
    }
    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    v58 = as_f32((uint32_t)v_select32x4(v46, v47, v56));
    if (!(v57 > v58)) {
        return;
    }
    v59 = v_fsub32x4(v3, v1);
    v60 = v_fmul32x4(v59, v59);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > v58) {
        if (v57 > v54) {
            sub_14353eba0(a2, v2);
            sub_1456e0640(a1, a2);
            return;
        }
        sub_14353f260(a2, v2);
    }
    return;
}
