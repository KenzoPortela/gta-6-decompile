#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c1900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/system/system_1443c2100.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

uint128_t sub_1443c1900(struct s_1443c1900_0 *a1, struct s_1443c1900_1 *a2)
{
    struct s_1443c1900_32 *v1;
    uint32_t v2, v3, v14, v16;
    struct s_1443c1900_35 *v4;
    uint64_t v5, v12, v13, v20, v21, v33, v43;
    void *v6, *v7, *v9, *v17, *v22, *v41;
    struct s_1443c1900_33 *v8;
    struct s_1443c1900_34 *v10;
    struct s_1443c1900_37 *v11;
    int32_t v15, v18, v19, v32, v40;
    uint8_t v23, v24, v25, v26, v27, v28, v29;
    struct s_14547cdc0_0 *v30;
    uint128_t v31, v36, v37, v38, v39, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;
    v256_t v34, v35, v44, v45;
    int16_t v42;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[60];
    uint8_t local_128[64];
    uint8_t local_e8[60];

    v1 = (struct s_1443c1900_32 *)a2->f0x10_64;
    v2 = v1->f0x348_32;
    v3 = v2 & 0x410;
    if (v3 != 1040) {
        if (a2->f0x118_16 != 0) {
            v4 = *(ptr_u *)a2->f0x110_64;
            if (v4 != NULL && (v2 >> 10) & 1) {
                if ((*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b1;
            }
        }
        if (v3 != 16) {
            if (((uint8_t)(v2 >> 10) & ((v1->f0x35e_8 & 0x20) >> 5)) == 0) {
                return 0x7f7fffff;
            }
        }
    }
L_b1:
    v5 = sub_144f3a1d0(a1->f0x9c_32);
    if (v5 == 0) {
        return 0x7f7fffff;
    }
    v6 = (void *)(v5 + 5136);
    v7 = (void *)sub_145097680(v6, 0);
    if (v7 == NULL) {
        return 0x7f7fffff;
    }
    v8 = (struct s_1443c1900_33 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v7, 0);
    if (v8 == NULL) {
        return 0x7f7fffff;
    }
    v9 = (void *)v8->f0x340_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_1443c1900_34 *)VCALL(v9, 21)(v9);
    }
    v11 = (struct s_1443c1900_37 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (((v11 == NULL) | (v10 == NULL)) != 0) {
        return 0x7f7fffff;
    }
    v12 = v3 != 16;
    v13 = sub_144edcff0(v6, 0);
    v14 = *(uint32_u *)(v7 + 176);
    v15 = *(uint32_u *)(v7 + (v12 << 2) + 188);
    v16 = (uint32_t)v13 == 0 ? (uint32_t)0xb14f571a : 0x4666f78;
    local_16c = 0xffffffff;
    local_170 = 0xffffffff;
    v17 = v7 + 188;
    v18 = *(uint32_u *)v17;
    if (v18 == -1) {
        return 0x7f7fffff;
    }
    v19 = v10->f0x1d4_32;
    if (v18 >= v19 || v15 < 0 || v15 >= v19) {
        return 0x7f7fffff;
    }
    if ((uint8_t)sub_1400746e0(v11, v16, &local_16c) == 0) {
        return 0x7f7fffff;
    }
    if ((uint8_t)sub_1400746e0(v11, v14, &local_170) == 0) {
        return 0x7f7fffff;
    }
    v20 = sub_144d9fa40(a1->f0x9c_32);
    if (v20 != 0) {
        v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v22 = (void *)(v20 + v21);
        v23 = *(uint8_t *)(v22 + 24);
        if (v23 != 30) {
            v24 = v23;
        } else {
            v25 = *(uint8_t *)(v22 + 25);
            if (v25 != 30) {
                v24 = v25;
            } else {
                v26 = *(uint8_t *)(v22 + 26);
                if (v26 != 30) {
                    v24 = v26;
                } else {
                    v27 = *(uint8_t *)(v22 + 27);
                    if (v27 != 30) {
                        v24 = v27;
                    } else {
                        v28 = *(uint8_t *)(v22 + 28);
                        if (v28 != 30) {
                            v24 = v28;
                        } else {
                            v29 = *(uint8_t *)(v22 + 29);
                            if (v29 == 30) goto L_1443c1ba5;
                            v24 = v29;
                        }
                    }
                }
            }
        }
        v30 = *(ptr_u *)(v20 + ((uint64_t)v24 << 3) + 160);
        if (v30 != NULL) {
            sub_14547cdc0(v30, local_168);
            sub_1453fe500(local_168, local_170, local_128);
            sub_144e3c9c0(local_168, local_e8, local_16c, __noarg);
            v31 = *(uint128_t *)local_e8;
            sub_144e2aa90(local_168);
            goto L_b37;
        }
    }
L_1443c1ba5:
    sub_144ec0a70(v11, local_170, local_128);
    v32 = local_16c;
    if (v32 == -1) {
        v33 = v11->f0x0_64 + (uint64_t)v11->f0x1d8_32 * 48;
        v34 = *(v256_u *)v33;
        v35 = *(v256_u *)(v33 + 16);
        v36 = trunc128_256(v35);
        v37 = extract128_256(v35, 128);
        v38 = trunc128_256(v34);
        v39 = extract128_256(v34, 128);
    } else {
        v40 = v11->f0x1d8_32;
        v41 = (void *)v11->f0x0_64;
        v42 = *(uint16_u *)(v41 + (int64_t)v40 * 96 + ((int64_t)v32 << 1) + 48);
        if (v42 == -1) {
            sub_144da5ae0(v11, local_168, (uint32_t)v32);
            v31 = *(uint128_t *)&local_168[16];
            goto L_b37;
        }
        v43 = (int64_t)v42 * 48 + ((uint64_t)v41 + (uint64_t)(uint32_t)v40 * 48);
        v44 = *(v256_u *)(v43 + 48);
        v45 = *(v256_u *)(v43 + 64);
        v36 = trunc128_256(v45);
        v37 = extract128_256(v45, 128);
        v38 = trunc128_256(v44);
        v39 = extract128_256(v44, 128);
    }
    *(v256_u *)&local_168[16] = concat256_128(v37, v36);
    *(v256_u *)local_168 = concat256_128(v39, v38);
    v31 = *(uint128_t *)&local_168[16];
L_b37:
    sub_144ec0a70(v10, *(uint32_u *)v17, local_168);
    v46 = *(uint128_t *)local_168;
    v47 = *(uint128_t *)&local_168[16];
    v48 = *(uint128_t *)&local_168[32];
    v49 = *(uint128_t *)&local_128[16];
    v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v56 = v_fmuladd32x4(v_fneg32x4(v53), v52, v_fmul32x4(v50, v51));
    v57 = v_fmuladd32x4(v_fneg32x4(v50), v55, v_fmul32x4(v54, v52));
    v58 = v_fmuladd32x4(v_fneg32x4(v54), v51, v_fmul32x4(v53, v55));
    v59 = *(uint32_u *)&local_168[56];
    v60 = v_shuffle32x4(v_fmul32x4(v56, v48), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rcpps(v62);
    v64 = v_shuffle32x4(v58, v56, 0, 4, 1, 5);
    v65 = *(uint32_u *)&local_168[52];
    v66 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
    v67 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v_shuffle32x4(v58, v56, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v69 = v_shuffle32x4(v64, v67, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v64, v67, 2, 6, 3, 7);
    v71 = *(uint32_u *)&local_168[48];
    v72 = v_fmul32x4(v69, v66);
    v73 = v_fmul32x4(v70, v66);
    v74 = v_fmul32x4(v68, v66);
    v75 = (uint32_t)v72;
    v76 = *(uint128_t *)&local_128[32];
    v77 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0))))), v66);
    v78 = *(uint128_t *)local_128;
    v79 = (uint32_t)v77;
    v80 = (uint32_t)v73;
    v81 = (uint32_t)v74;
    v82 = v_fmuladd32x4(v76, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
    sub_144ec0a70(v10, (uint32_t)v15, local_e8);
    v83 = *(uint32_u *)&local_e8[48];
    v84 = *(uint32_u *)&local_e8[52];
    v85 = *(uint32_u *)&local_e8[56];
    v86 = v_fsub32x4(v_fmuladd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0)))), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v78))), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v82))), v31);
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
}

int8_t sub_1443c1e50(struct s_1443c1e50_0 *a1, struct s_1443c1e50_1 *a2)
{
    struct s_1443c1e50_32 *v1;
    uint32_t v2, v3, v4, v6;
    struct s_1443c1e50_34 *v5;
    uint128_t v7;

    v1 = (struct s_1443c1e50_32 *)a2->f0x10_64;
    v2 = v1->f0x348_32;
    if ((v2 >> 23) & 1) {
        return 0;
    }
    v3 = v1->f0x34c_32;
    if (((uint8_t)v3 & 8) != 0) {
        return 0;
    }
    if (((~v3 & 0x60) | (v2 & 0x10)) == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_145464d30(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1416b2e10(v4, 19) != 0) {
        return 0;
    }
    v5 = (struct s_1443c1e50_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v4) + 1616), 398);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        if ((uint8_t)sub_141059320(v5->f0x10_64) != 0) {
            return 0;
        }
        v6 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1451540e0(v6, 1) == 0) {
        v7 = sub_1443c1900(a1, a2);
        if (!(as_f32((uint32_t)v7) > 0.0529f)) {
            return 1;
        }
    }
    return 0;
}

void sub_1443c1f20(struct s_1443c1f20_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    uint8_t v3;

    *(uint32_u *)a3 = 0xbf800000;
    *(uint32_u *)a4 = 0xbf800000;
    if ((*(uint8_t *)(a2 + 850) & 0x20) != 0) {
        *(uint32_u *)a3 = 0x3e800000;
        *(uint32_u *)a4 = 0x3e000000;
        v1 = 0x3e000000;
    } else {
        v1 = 0xbf800000;
    }
    if ((*(uint8_t *)(a2 + 865) & 0xa) == 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = *(uint8_t *)(sub_144e59150(v2) + 43);
    if (((((v3 & 2) == 0) | v3) & 1) == 0) {
        if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 8) == 0) {
            v1 = 0x3ecccccd;
        }
        *(uint32_u *)a4 = v1;
    }
    return;
}

void sub_1443c1fb0(struct s_1443c1fb0_0 *a1, uint128_t a2)
{
    uint32_t v1, v4;
    struct s_1443c1fb0_33 *v2;
    uint128_t v3, v5;
    struct s_1443c1fb0_35 *v6;
    uint64_t v7;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[34];

    local_7c = a2;
    local_80 = 0xbf800000;
    v1 = a1->f0x9c_32;
    if (*(int8_t *)(sub_144f12500(v1) + 532) < 0) {
        return;
    }
    v2 = (struct s_1443c1fb0_33 *)sub_14534ae40(v1, 0, 1);
    if (v2 == NULL) {
        return;
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        v3 = 0xbf800000;
    } else {
        sub_1443c1f20(a1, v2->f0x10_64, &local_80, &local_7c);
        v3 = local_80;
        a2 = local_7c;
    }
    if ((uint8_t)sub_1443c1e50(a1, v2) == 0) {
        return;
    }
    v4 = a1->f0x9c_32;
    v5 = v_shuffle32x4(v3, a2, 0, 4, 2, 3);
    v6 = (struct s_1443c1fb0_35 *)sub_144e23bb0(v4);
    if (v6 != NULL && (v6->f0x10_8 & 1) != 0) {
        v7 = sub_144f12500(v4) + 532;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    }
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint8_t *)&local_78[20] = 0;
    *(uint8_t *)&local_78[22] = 0;
    *(uint16_u *)&local_78[32] = 0;
    *(uint8_t *)&local_78[21] = !((*(uint32_u *)(v2->f0x10_64 + 844) >> 28) & 1);
    *(uint64_u *)&local_78[24] = v_select32x4(v_fcmp_olt32x4(v5, 0), u128(0x3e087fcc3e087fcc, 0x3e087fcc3e087fcc), v5);
    sub_1443c2100(a1, local_78);
    return;
}
