#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1af0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/text/text_140341d40.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3bf0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145414db0.h"
#include "americas/src/sub_story/game/system/system_1456dfea0.h"

void sub_1408e7310(struct s_1408e7330_0 *a1)
{
    sub_1408e75b0(a1);
    sub_1408e7330(a1); return;
}

void sub_1408e7330(struct s_1408e7330_0 *a1)
{
    uint64_t rbp;
    void *v1, *v2, *v18, *v19;
    uint32_t v3, v7;
    uint64_t v4, v6, v20, v21, v22, v23, v24;
    struct s_140066b50_0 *v5;
    struct s_1408e7330_34 *v8;
    uint8_t v9, v15, v16;
    struct s_1408e7330_35 *v10;
    struct s_1408e7330_36 *v11;
    struct s_1408e7330_37 *v12;
    struct s_1408e7330_32 *v13;
    bool v14;
    struct s_1408e7330_33 *v17;
    uint8_t local_42[1];
    uint8_t local_41[1];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
    v6 = sub_1408e7550(v1, 1, 0);
    v7 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v8 = (struct s_1408e7330_34 *)sub_1450e1520(v7);
        if (v8 == NULL) {
            v9 = 0;
            rbp = v7;
        } else {
            v10 = (struct s_1408e7330_35 *)v8->f0x90_64;
            if (v10 == NULL) {
                v9 = 0;
                rbp = v7;
            } else {
                v11 = (struct s_1408e7330_36 *)v10->f0x20_64;
                if (v11 == NULL) {
                    v9 = 0;
                    rbp = v7;
                } else {
                    v12 = (struct s_1408e7330_37 *)v11->f0x28_64;
                    if (v12 == NULL) {
                        v9 = 0;
                        rbp = v7;
                    } else {
                        v9 = (*(uint8_t *)(v12->f0x10_64 + 845) & 0x20) == 0;
                        rbp = v7;
                    }
                }
            }
        }
    } else {
        v9 = 0;
    }
    v13 = (struct s_1408e7330_32 *)sub_144d9f7c0(v7);
    v14 = v13 == NULL;
    if (__builtin_expect(!!(v14), 0)) {
        v15 = 0;
        v16 = 0;
    } else if ((uint8_t)sub_144eea730(v13, 0, 0) == 0) {
        v15 = 1;
        v16 = 0;
    } else {
        v15 = (uint8_t)sub_1452687a0(v13);
        v16 = 1;
    }
    v17 = (struct s_1408e7330_33 *)sub_145073c10();
    if (v17 != NULL) {
        v18 = (void *)v17->f0x238_64;
        if (v18 != NULL) {
            v19 = v18 + 488;
            v20 = sub_1402a1af0(v19, 0x40c6e168, 0);
            v15 = v15 | ((uint8_t)sub_14027a0c0(v19, 0x40c6e168, 0) | (uint8_t)v20);
        }
    }
    sub_1408e7d70(v9, v15, 1500, (void *)a1 + 920);
    if (v9 != 0) {
        return;
    }
    if (v14) {
        if (((v16 ^ 1) | (a1->f0x398_32 == 0)) != 0) goto L_b14;
    } else {
        v21 = sub_144eada70(v13->f0x14_32, v13->f0x40_8, 1);
        if (((v16 ^ 1) | (a1->f0x398_32 == 0) | (uint8_t)v21) != 0) goto L_b14;
    }
    v22 = (uint64_t)local_41;
    v23 = 0x6473bf41;
    v24 = ((uint64_t)&a1->f0x398_32 & 0xffffffffffff0000) | 2;
    goto L_b27;
L_b14:
    if ((uint8_t)sub_140066b50(v5, 0x6473bf41) == 0) {
        return;
    }
    a1->f0x398_32 = 0;
    if (v16 == 0) {
        v22 = (uint64_t)local_42;
        v23 = 0x9bdfc748;
        v24 = (__clobbered_r9 & 0xffffffffffff0000) | 1;
    } else {
        sub_1402191e0(v5, 0x6473bf41);
        v22 = (uint64_t)local_42;
        v23 = 0x9bdfc748;
        v24 = (__clobbered_r9 & 0xffffffffffff0000) | 1;
    }
L_b27:
    *(uint8_t *)v22 = 1;
    sub_140264ac0(v5, v23, v22, v24);
    return;
}

int32_t sub_1408e7550(struct s_1408e7550_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_1408e7550_32 *v2;
    struct s_1408e7550_33 *v3;

    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1408e7550_32 *)sub_144f3a0a0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1408e7550_33 *)v2->f0x28_64;
        if (v3 != NULL && v3->f0x4_32 == 9) {
            return sub_140da3bf0(a1, a2, a3);
        }
    }
    return 0;
}

void sub_1408e75b0(struct s_1408e75b0_0 *a1)
{
    void *v1, *v2, *v59;
    uint32_t v3, v31, v33, v35, v37, v38, v39, v40, v41, v42, v43, v48, v54, v61, v62, v63, v64, v65,
        v66, v67, v69, v70, v71, v73, v74, v75, v77, v78, v79;
    struct s_1408e75b0_32 *v4;
    struct s_1408e75b0_33 *v5;
    uint64_t v6, v9, v25, v44, v53, v55, v58, v60, v68, v72, v76;
    int8_t v7, v8, v12, v30, v34, v51, v57, v80;
    uint128_t v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29;
    struct s_144e40a00_0 *v26;
    struct s_1408e75b0_34 *v32;
    struct s_1408e75b0_37 *v36;
    bool v45, v56;
    struct s_140066b50_0 *v46;
    struct s_1456dfea0_0 *v47;
    struct s_140264ac0_0 *v49;
    struct s_1408e75b0_35 *v50;
    struct s_1408e75b0_36 *v52;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1408e75b0_32 *)sub_144e371c0(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x63_8 & 2) == 0) {
        return;
    }
    v5 = (struct s_1408e75b0_33 *)sub_144e63d10(v3);
    v6 = sub_144ecd460(v5->f0x8_64);
    if (v6 == 0 || *(uint8_t *)(v6 + 48) != 2) {
        v6 = sub_1450021f0(v5->f0x234_32, v5->f0xb30_32);
        if (v6 == 0) {
            v6 = sub_145002240(v5->f0x238_32, v5->f0xb38_32);
            if (v6 == 0) {
                v7 = 0;
                v8 = 0;
                goto L_b7;
            }
        }
    }
    v9 = sub_1408e7f90(v1);
    if (__builtin_expect(!!((uint8_t)sub_1450e1860(v6, (uint32_t)v9) == 0), 0)) {
        *(uint64_u *)local_e8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_e8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_e8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_e8[24] = 0xff7fffffff7fffff;
        sub_14013fd50(v6, local_e8, 0);
        v11 = *(uint128_t *)&local_e8[16];
        v10 = *(uint128_t *)local_e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v11)) & 7) != 0) {
            v12 = 0;
        } else {
            v13 = *(uint128_t *)(v6 + 112);
            v14 = *(uint128_t *)(v6 + 64);
            v15 = *(uint128_t *)(v6 + 80);
            v16 = *(uint128_t *)(v6 + 96);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_c8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), local_b8);
            v19 = v_shuffle32x4(v_fmul32x4(v14, v18), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v15, v18), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v16, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
            v12 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v24) & v_fcmp_ole32x4(v24, v11)) & 7) == 0;
        }
    } else {
        v25 = sub_140c4c520(v6, (uint32_t)v9);
        v12 = (uint8_t)v25 ^ 1;
    }
    v26 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v6 + 156));
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        v8 = 0;
    } else {
        sub_144e40a00(v26, local_e8);
        v27 = *(uint128_t *)local_e8;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v6 = (uint64_t)local_e8;
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.25f;
    }
    v7 = 1;
    if (v12 != 0) {
        v30 = 1;
    } else {
    L_b7:
        if (__builtin_expect(!!((~*(uint32_u *)(v1 + 164) & 0x7ffe) == 0), 0)) {
            v30 = 0;
        } else {
            v31 = *(uint32_u *)(v1 + 160);
            v30 = (uint8_t)sub_144d9d7a0((uint16_t)v31, v31 >> 16);
        }
    }
    v32 = (struct s_1408e75b0_34 *)sub_144efb210(*(uint32_u *)v2);
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        v33 = v32->f0x18c_32;
        if ((uint8_t)sub_140083270(v33) != 0) {
            v34 = 1;
        } else {
            v35 = v32->f0x184_32;
            v36 = (struct s_1408e75b0_37 *)sub_1408e7d50(v35);
            if (v36 == NULL) {
                v34 = 0;
            } else {
                v34 = (int32_t)v36->f0x204_32 > 0;
            }
        }
    } else {
        v34 = 0;
    }
    v37 = a1->f0x368_32;
    if (__builtin_expect(!!(v30 != (uint8_t)((v37 & 8) >> 3)), 0)) {
        v38 = (v37 & 0xfffffff7) + ((uint64_t)v30 << 3);
        a1->f0x368_32 = v38;
        v39 = v38;
    } else {
        v39 = v37;
    }
    if (v7 != (uint8_t)((int8_t)v39 < 0)) {
        v40 = (v39 & 0xffffff7f) | ((uint32_t)v7 << 7);
        a1->f0x368_32 = v40;
        v39 = v40;
    }
    if (__builtin_expect(!!(v8 != (uint8_t)((v39 >> 8) & 1)), 0)) {
        v41 = (v39 & 0xfffffeff) | ((uint32_t)v8 << 8);
        a1->f0x368_32 = v41;
        v39 = v41;
    }
    if (__builtin_expect(!!(v34 != (uint8_t)((v39 >> 12) & 1)), 0)) {
        v42 = (v39 & 0xffffefff) | ((uint32_t)v34 << 12);
        a1->f0x368_32 = v42;
        v39 = v42;
    }
    v43 = *(uint32_u *)v2;
    v44 = sub_144e6ea40(v43);
    v45 = v44 == 0;
    if (__builtin_expect(!!(v45), 0)) {
        v46 = NULL;
    } else {
        v46 = (struct s_140066b50_0 *)sub_144e6e9f0(v44);
    }
    v47 = (struct s_1456dfea0_0 *)sub_144da6540(v43);
    if (((v47 == NULL) | (v46 == NULL)) == 0) {
        if (v45) {
            v48 = v43;
        } else {
            v49 = (struct s_140264ac0_0 *)sub_144e6e9f0(v44);
            *(uint8_t *)local_e8 = (uint8_t)(v39 >> 19) & 1;
            sub_140264ac0(v49, 0x66c792f, local_e8, 0x8000);
            v48 = *(uint32_u *)v2;
        }
        v50 = (struct s_1408e75b0_35 *)sub_144da6540(v48);
        if (v50 == NULL) {
            v51 = 0;
        } else {
            v52 = (struct s_1408e75b0_36 *)v50->f0x1080_64;
            if (v52 == NULL) {
                v51 = 0;
            } else {
                v51 = v52->f0x1e_8 >> 7;
            }
        }
        v53 = sub_144d9f7c0(v48);
        v54 = a1->f0x368_32 & 0x10000;
        v55 = sub_1408e8290(a1, v46, v51, v1);
        sub_1408e7d70((uint8_t)v55, v51, 0x2710, (void *)a1 + 912);
        v56 = (uint8_t)v55 != 0;
        if (!v56 && v54 != 0) {
            sub_1456dfea0(v47);
        }
        if (__builtin_expect(!!(v56), 1)) {
            v57 = 0;
        } else {
            v57 = (uint8_t)sub_1408e80f0(a1, v51, v1);
        }
        sub_1408e7d70(v57, v51, 0x2710, (void *)a1 + 916);
        v58 = sub_1408e7fe0(v1);
        sub_1408e7d70((uint8_t)v58, v51, 0x2710, (void *)a1 + 924);
        if (v53 != 0) {
            v59 = (void *)(v53 + 8144);
            sub_1408e7d60(v59, 14, (uint8_t)v55);
            sub_1408e7d60(v59, 13, (uint8_t)v55 ^ 1);
        }
        v60 = sub_140066b50(v46, 0x28b5afe8e);
        v61 = a1->f0x368_32;
        if ((uint8_t)v60 != (uint8_t)((v61 >> 13) & 1)) {
            v62 = (v61 & 0xffffdfff) | ((uint32_t)(uint8_t)v60 << 13);
            a1->f0x368_32 = v62;
            v63 = v62;
        } else {
            v63 = v61;
        }
        v64 = v63 & 0x4000;
        if (__builtin_expect(!!(v64 != 0), 0)) {
            v63 = v63 & 0xffffbfff;
        }
        v65 = v63 & 0x8000;
        if (__builtin_expect(!!(v65 != 0), 0)) {
            v63 = v63 & 0xffff7fff;
        }
        if ((v64 | v65) != 0) {
            a1->f0x368_32 = v63;
        }
        if (__builtin_expect(!!((uint8_t)v55 != (uint8_t)((v63 >> 16) & 1)), 0)) {
            v66 = (v63 & 0xfffeffff) | ((uint32_t)(uint8_t)v55 << 16);
            a1->f0x368_32 = v66;
            v63 = v66;
        }
        if (__builtin_expect(!!(((uint8_t)v55 | v57) == 1), 0)) {
            if ((v63 >> 17) & 1) {
                v67 = 0;
                a1->f0x368_32 = (v63 & 0xfffdffff) | v67;
            }
        } else {
            v68 = sub_1408e81b0(a1, (uint32_t)v58, v51, v1);
            v69 = a1->f0x368_32;
            if (__builtin_expect(!!((uint8_t)v68 != (uint8_t)((v69 >> 17) & 1)), 0)) {
                v70 = v69;
                v71 = (uint32_t)(uint8_t)v68 << 17;
                a1->f0x368_32 = (v70 & 0xfffdffff) | v71;
            }
        }
        v72 = sub_140066b50(v46, 0xaa0f41a2);
        v73 = a1->f0x368_32;
        if (__builtin_expect(!!((uint8_t)v72 != (uint8_t)((v73 >> 18) & 1)), 0)) {
            v74 = (v73 & 0xfffbffff) | ((uint32_t)(uint8_t)v72 << 18);
            a1->f0x368_32 = v74;
            v75 = v74;
        } else {
            v75 = v73;
        }
        if (v57 != (uint8_t)((v75 >> 19) & 1)) {
            a1->f0x368_32 = (v75 & 0xfff7ffff) | ((uint32_t)v57 << 19);
        }
        v76 = sub_1408e7f20((uint8_t)v55, v1);
        v77 = a1->f0x368_32;
        if (__builtin_expect(!!((uint8_t)v76 != (uint8_t)((v77 >> 20) & 1)), 0)) {
            v78 = (v77 & 0xffefffff) | ((uint32_t)(uint8_t)v76 << 20);
            a1->f0x368_32 = v78;
            v79 = v78;
        } else {
            v79 = v77;
        }
        v80 = (uint8_t)sub_1407fe9a0();
        if (v80 != (uint8_t)((v79 >> 21) & 1)) {
            a1->f0x368_32 = (v79 & 0xffdfffff) | ((uint32_t)v80 << 21);
        }
        a1->f0x370_8 = 1;
    } else if (a1->f0x370_8 == 1) {
        if (__builtin_expect(!!((v39 & 0x3fe000) != 0), 0)) {
            a1->f0x368_32 = v39 & 0xffc01fff;
        }
        a1->f0x370_8 = 0;
    }
    sub_1408e7da0(a1, *(uint64_u *)(v1 + 32), *(uint32_u *)v2);
    return;
}

uint64_t sub_1408e7d50(uint32_t a1)
{
    return sub_145414db0(a1, 0);
}

void sub_1408e7d60(void *a1, uint32_t a2, uint8_t a3)
{
    *(uint8_t *)(a1 + ((uint64_t)a2 << 1) + 9705) = a3;
    return;
}

int32_t sub_1408e7d70(uint8_t a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3;

    if ((a1 | a2) != 0) {
        v1 = a2 == 0 ? a3 : 0;
    } else {
        v2 = *(uint32_u *)a4;
        if (v2 == 0) {
            return v2;
        }
        v3 = *(uint32_u *)&g_14abbef50;
        v1 = v2 < v3 ? 0 : v2 - v3;
    }
    *(uint32_u *)a4 = v1;
    return v1;
}

void sub_1408e7da0(struct s_1408e7da0_0 *a1, struct s_140051b90_0 *a2, uint32_t a3)
{
    struct s_1408e7da0_32 *v1;
    uint32_t v2, v4, v5, v8, v10, v11, v14, v15, v16;
    struct s_1408e7da0_33 *v3;
    void *v6;
    struct s_1408e7da0_34 *v7;
    bool v9;
    uint8_t v12, v13;

    if (__builtin_expect(!!((uint8_t)sub_140051b90(a2) == 0), 1)) {
        return;
    }
    v1 = (struct s_1408e7da0_32 *)sub_145226dc0(a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x664_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (struct s_1408e7da0_34 *)sub_144eda820(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                        if (v7 != NULL) {
                            v8 = v7->f0x368_32;
                            v9 = (v8 & 0x90000) != 0;
                            sub_1408e7d70((uint8_t)((v8 >> 17) & 1), 0, 1000, (void *)a1 + 932);
                            sub_1408e7d70(v9, 0, 1000, (void *)a1 + 928);
                            v10 = a1->f0x3a0_32;
                            v11 = a1->f0x368_32;
                            v12 = v10 == 0;
                            v13 = (a1->f0x3a4_32 != 0) & v12;
                            if ((uint8_t)((v11 >> 23) & 1) != v12) {
                                v14 = v11;
                            } else {
                                v15 = (v11 & 0xff7fffff) | ((uint32_t)(v10 != 0) << 23);
                                a1->f0x368_32 = v15;
                                v14 = v15;
                            }
                            if (v13 != (uint8_t)((v14 >> 22) & 1)) {
                                a1->f0x368_32 = (v14 & 0xffbfffff) | ((uint32_t)v13 << 22);
                            }
                            a1->f0x371_8 = 1;
                            return;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x371_8 == 1) {
        v16 = a1->f0x368_32;
        if ((v16 & 0xc00000) != 0) {
            a1->f0x368_32 = v16 & 0xff3fffff;
        }
        a1->f0x371_8 = 0;
    }
    return;
}

int32_t sub_1408e7f20(uint8_t a1, struct s_1408e7f20_1 *a2)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;

    if (a1 != 0) {
        return 0;
    }
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        if ((uint8_t)sub_140066b50(v2, 0x85f13c30) == 0) {
            if ((uint8_t)sub_140066b50(v2, 0x50a7be76) == 0) {
                return 0;
            }
        }
        return sub_1408e7550(a2, 0, 1);
    }
    return 0;
}

int32_t sub_1408e7f90(struct s_1408e7f90_0 *a1)
{
    struct s_1408e7f90_32 *v1;
    uint64_t v2;

    v1 = (struct s_1408e7f90_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_1450e1d80(v2 + 64, a1);
        }
    }
    return 0xffffffff;
}

int8_t sub_1408e7fe0(struct s_1408e7fe0_0 *a1)
{
    struct s_1408e7fe0_32 *v1;
    uint32_t v2, v4;
    struct s_1408e7fe0_33 *v3;
    uint64_t v5;
    void *v6, *v7, *v8;
    uint128_t v9, v10, v11, v12;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1408e7fe0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_140019da0(v1->f0xcc00_32, &local_4c);
    v2 = local_4c;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = sub_140c28fd0(v2, a1, (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        v6 = (void *)sub_140493a30(a1, v2, 1);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 0;
        }
        v7 = v6 + 0x2ad0;
        v8 = (void *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0 ? (uint64_t)v7 : (uint64_t)v6 + 0x2b00);
        v9 = *(uint128_t *)v8;
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, &local_38);
        v10 = v_fsub32x4(local_38, v9);
        v11 = v_fmul32x4(v10, v10);
        v12 = VCALL(v6, 22)(v6, &local_38, v8,   &v5);
        if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1408e80f0(struct s_1408e80f0_0 *a1, uint8_t a2, struct s_1408e80f0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    uint64_t v3, v4;
    struct s_1451ad1b0_0 *v6;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x390_32 != 0) {
        return v1;
    }
    v2 = a3->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v3 + 136) & 0x20) != 0 || (*(uint8_t *)(v3 + 276) & 0x20) != 0), 0)) {
            a1->f0x3ac_32 = *(uint32_u *)&g_14abbef40;
            goto L_1408e8159;
        }
    }
    v4 = sub_144f3aef0(v2);
    if (v4 != 0) {
        v5 = (uint32_t)sub_1450e52e0(v4 + 16, 45);
        if (v5 != 0 && *(uint32_u *)&g_14abbef40 - v5 <= 0x2710 && v5 > a1->f0x340_32 && v5 > a1->f0x3ac_32) {
            return v1;
        }
    }
L_1408e8159:
    v6 = (struct s_1451ad1b0_0 *)sub_1402eb370(a3, 0);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_1451ad1b0(v6) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_1408e81b0(struct s_1408e81b0_0 *a1, uint32_t a2, uint8_t a3, struct s_1408e81b0_3 *a4)
{
    uint64_t v1, v3, v7;
    bool v2;
    struct s_140066b50_0 *v4;
    uint8_t v5;
    struct s_1408e81b0_32 *v6;

    v1 = sub_144e6ea40(a4->f0x9c_32);
    v2 = v1 == 0;
    if (v2) {
        if (a3 != 0) {
            return 0;
        }
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v3 = sub_140066b50(v4, 0x2002d8138);
        if ((a3 | (uint8_t)v3) != 0) {
            return v3;
        }
    }
    if (__builtin_expect(!!(a1->f0x394_32 != 0), 0)) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v5 = (uint8_t)a2 | (a1->f0x39c_32 != 0);
    if (__builtin_expect(!!((v2 | v5) != 0), 0)) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | v5;
    }
    if ((uint8_t)sub_140066b50(v4, 0xcbe2a5b4) != 0) {
        v6 = (struct s_1408e81b0_32 *)sub_1450e1520(a4->f0x9c_32);
        if (v6 != NULL) {
            v3 = sub_145315c50(v6->f0x90_64);
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v7 = sub_145315c50(v6->f0x88_64);
            if ((uint8_t)v7 != 0) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int32_t sub_1408e8290(struct s_1408e8290_0 *a1, struct s_140066b50_0 *a2, uint8_t a3, struct s_1408e8290_3 *a4)
{
    uint64_t v1, v2, v4, v5, v7, v12, v14, v17;
    struct s_144ef6ee0_0 *v3;
    uint8_t v6;
    uint32_t v8, v9, v10, v11, v13, v15, v18, v19;
    void *v16;
    struct s_1408e8290_33 *v20;
    struct s_1408e8290_34 *v21;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140066b50(a2, 0x2fa76e0bf);
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v3 == NULL) {
            v1 = (uint32_t)v2;
        } else {
            local_78 = *(uint128_t *)((void *)a4 + 112);
            sub_144dc3790(&local_78, local_88);
            local_58 = u128(0x44c8000044c80000, 0x44c8000044c80000);
            if (__builtin_expect(!!((int32_t)sub_144ef66d0(v3, a4, 0x80088, local_88, &local_58, 0) > 0), 0)) {
                v4 = sub_144ef66d0(v3, a4, 0x2408008c, local_88, &local_58, 0);
                v5 = (uint32_t)v4;
                v6 = 1;
            } else {
                local_68 = u128(0x4361000043610000, 0x4361000043610000);
                v5 = (uint32_t)sub_144ef66d0(v3, a4, 0x24080084, local_88, &local_68, 0);
                v7 = sub_144ef66d0(v3, a4, 0x80088, local_88, &local_68, 0);
                v6 = (int32_t)v7 > 0;
            }
            if (__builtin_expect(!!(((v6 ^ 1) | ((uint32_t)v5 != 0)) == 0), 0)) {
                v9 = *(uint32_u *)&g_14abbef40;
                v8 = a1->f0x3a8_32;
                if (v8 != 0) {
                    v10 = v8;
                    v11 = v9;
                    goto L_b20;
                }
                a1->f0x3a8_32 = v9;
                v10 = v9;
            } else {
                if ((int32_t)v5 > 0) {
                    a1->f0x3a8_32 = 0;
                    v12 = (v5 & 0xffffffffffffff00) | 1;
                    goto L_b9;
                }
                v10 = a1->f0x3a8_32;
            }
            if (v10 == 0) {
                v12 = 0;
                goto L_b9;
            }
            v11 = *(uint32_u *)&g_14abbef40;
        L_b20:
            v12 = (v5 & 0xffffffffffffff00) | (uint8_t)(v10 + 0x2710 > v11);
        L_b9:
            v1 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)v2);
        }
        v13 = a4->f0x9c_32;
        v14 = sub_144f3aef0(v13);
        if (v14 == 0) {
            v15 = v13;
        } else {
            v16 = (void *)(v14 + 16);
            v17 = sub_1450e52e0(v16, 152);
            v18 = (uint32_t)sub_1450e52e0(v16, 26);
            v19 = (uint32_t)v17 > v18 ? (uint32_t)v17 : v18;
            v15 = a4->f0x9c_32;
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((v19 > a1->f0x340_32) & (v19 != 0) & (*(uint32_u *)&g_14abbef40 - v19 < 0x2711)));
        }
        v20 = (struct s_1408e8290_33 *)sub_144da6540(v15);
        if (v20 != NULL) {
            v21 = (struct s_1408e8290_34 *)v20->f0x1078_64;
            if (v21 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v21->f0x14c_8);
            }
        }
    }
    return v1;
}
