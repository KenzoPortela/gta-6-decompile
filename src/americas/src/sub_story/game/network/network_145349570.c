#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145349570.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1520.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/text/text_14547b660.h"

int32_t sub_145349570(struct class_1461b1ce0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2;
    uint8_t local_e8[214];

    if ((a1->f0x28_32 & 0x8f) != 10) {
        return 0;
    }
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[96] = 0x3f800000;
    *(uint32_u *)&local_e8[116] = 0x3f800000;
    *(uint32_u *)&local_e8[136] = 0x3f800000;
    *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[144] = 0x3f800000;
    *(uint32_u *)&local_e8[164] = 0x3f800000;
    *(uint32_u *)&local_e8[184] = 0x3f800000;
    *(uint32_u *)&local_e8[204] = 0x3f800000;
    *(uint16_u *)&local_e8[212] = 0;
    if (a2 == 0) {
        v1 = a3(local_e8);
    } else {
        v1 = a3(a2, local_e8);
    }
    if ((uint8_t)v1 != 0) {
        v2 = sub_145349640(a1->f0x30_64, local_e8);
        return v2;
    }
    return 0;
}

int8_t sub_145349640(struct s_145349640_0 *a1, struct s_145349640_1 *a2)
{
    struct s_145349640_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145349640_33 *v3;
    uint64_t v4, v9, v13, v15, v17, v21, v24, v26, v30, v37, v50, v51, v78, v84, v85, v92;
    struct s_14515ba70_0 *v7;
    int8_t v8;
    float v10, v11, v75, v76, v82, v90;
    double v12, v14, v16, v18, v20, v25, v29, v33, v56, v58, v60, v65, v66, v70, v72, v73, v74, v81, v88,
        v94, v96;
    uint8_t v19, v45, v62, v64, v67, v68, v71, v77, v93;
    uint128_t v22, v23, v28, v32, v35, v36, v43, v44, v46, v47, v48, v49, v52, v53, v54, v55, v57, v59,
        v61, v63, v69, v79, v80, v86, v87;
    struct s_145349640_34 *v27, *v31, *v39;
    uint16_t v34, v41;
    bool v38, v83, v91;
    v256_t v40, v42;
    int32_t v89, v95, v97;
    uint8_t local_128[32];
    uint8_t local_108[64];

    v1 = (struct s_145349640_32 *)a1->f0x28_64;
    v2 = v1->f0x90_32 - 24;
    if (v2 > 11) {
        return 0;
    }
    if ((v1->f0x88_8 & 0x20) != 0) {
        return 0;
    }
    v3 = (struct s_145349640_33 *)a1->f0x88_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 664);
    if (v4 != (uint64_t)sub_14547b660) {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v3, v2);
    } else {
        v5 = 3;
    }
    v6 = a2->f0xd4_32;
    if ((v6 >> 14) & 1) {
        v7 = (struct s_14515ba70_0 *)sub_145159650(v3);
        sub_14458a1e0(v7, a2->f0xd0_32);
        v8 = a2->f0xd4_16;
    } else {
        v8 = v6;
    }
    if ((v8 & 0x20) != 0) {
        v9 = a2->f0x28_64;
        if ((((~v9 & 0x7ff0000000000000) == 0) & (v9 << 12 != 0)) == 0) {
            *(v256_u *)local_128 = *(v256_u *)sub_14059d080(v3->f0x48_64);
            v10 = *(float_u *)&local_128[12];
            v11 = (float)(a2->f0x28_f64 * 0.01);
            if (v10 != v11) {
                *(float_u *)&local_128[12] = v11;
                sub_14518b010(v3, local_128);
                VCALL(v3, 54)(v3, 0);
            }
            v8 = a2->f0xd4_16;
        }
    }
    if ((v8 & 0x40) != 0) {
        VCALL(v3, 59)(v3, a2->f0xd6_8);
        v8 = a2->f0xd4_16;
    }
    if (v8 < 0) {
        v12 = as_f64((uint64_t)sub_14534a100(a2->f0x30_64));
        v13 = as_u64(v12) & 0xfffffffffffff;
        if ((as_u64(v12) & 0x7fffffffffffffff) == 0x7ff0000000000000) {
            v14 = 0.0;
        } else {
            v14 = v12;
        }
        v15 = ~as_u64(v12) & 0x7ff0000000000000;
        if (v13 == 0) {
            v16 = v14;
        } else {
            v16 = 0.0;
        }
        if (v15 == 0) {
            v14 = v16;
        }
        sub_1445b23c0(v3);
        v17 = v3->f0x50_64 + 64;
        v18 = *(double_u *)v17;
        if (v14 != v18) {
            *(double_u *)v17 = v14;
            v19 = 1;
        } else {
            v19 = 0;
        }
    } else {
        v19 = 0;
    }
    if ((a2->f0xd5_8 & 4) != 0) {
        v20 = a2->f0x48_f64;
        v21 = ~as_u64(v20) & 0x7ff0000000000000;
        if ((as_u64(v20) & 0xfffffffffffff) != 0) {
            v22 = 0x4059000000000000;
        } else {
            v22 = (uint128_t)as_u64(v20);
        }
        if (v21 != 0) {
            v22 = (uint128_t)as_u64(v20);
        }
        v23 = v_select64x2(insert128(0x7ff0000000000000, (uint64_t)-(int32_t)(as_f64(0x7ff0000000000000) <= v20), 0, 64), 0x4059000000000000, v_select64x2((uint128_t)(uint64_t)-(int32_t)(v20 <= as_f64(0xfff0000000000000)), 0x4059000000000000, v22));
        sub_1445b23c0(v3);
        v24 = v3->f0x50_64 + 72;
        v25 = *(double_u *)v24;
        if (f64_lessgreater(v25, as_f64((uint64_t)v23)) || f64_unordered(v25, as_f64((uint64_t)v23))) {
            *(uint64_u *)v24 = v23;
            v19 = 1;
        }
    }
    if ((a2->f0xd5_8 & 1) != 0) {
        v26 = a2->f0x38_64;
        sub_1445b23c0(v3);
        v27 = (struct s_145349640_34 *)v3->f0x50_64;
        v28 = fmod(v26, 360.0);
        if (!(as_f64((uint64_t)v28) > 180.0)) {
            if (-180.0 > as_f64((uint64_t)v28)) {
                v28 = insert128(v28, as_u64(as_f64((uint64_t)v28) + 360.0), 0, 64);
            }
        } else {
            v28 = insert128(v28, as_u64(as_f64((uint64_t)v28) + -360.0), 0, 64);
        }
        v29 = v27->f0x50_f64;
        if (f64_lessgreater(as_f64((uint64_t)v28), v29) || f64_unordered(as_f64((uint64_t)v28), v29)) {
            v27->f0x50_64 = v28;
            v19 = 1;
        }
    }
    if ((a2->f0xd5_8 & 2) != 0) {
        v30 = a2->f0x40_64;
        sub_1445b23c0(v3);
        v31 = (struct s_145349640_34 *)v3->f0x50_64;
        v32 = fmod(v30, 360.0);
        if (!(as_f64((uint64_t)v32) > 180.0)) {
            if (-180.0 > as_f64((uint64_t)v32)) {
                v32 = insert128(v32, as_u64(as_f64((uint64_t)v32) + 360.0), 0, 64);
            }
        } else {
            v32 = insert128(v32, as_u64(as_f64((uint64_t)v32) + -360.0), 0, 64);
        }
        v33 = v31->f0x58_f64;
        if (f64_lessgreater(as_f64((uint64_t)v32), v33) || f64_unordered(as_f64((uint64_t)v32), v33)) {
            v31->f0x58_64 = v32;
            VCALL(v3, 14)(v3);
            goto L_b12;
        }
    }
    if (v19 != 0) {
        VCALL(v3, 14)(v3);
    }
L_b12:
    v34 = a2->f0xd4_16;
    if ((v34 >> 11) & 1) {
        v35 = fmod(a2->f0x50_64, 180.0);
        v36 = VCALL(v3, 41)(v3,   &v37);
        if (f64_lessgreater(as_f64((uint64_t)v35), as_f64((uint64_t)v36)) || f64_unordered(as_f64((uint64_t)v35), as_f64((uint64_t)v36))) {
            VCALL(v3, 40)(v3, v35,   &v37);
        }
    } else {
        if ((v34 >> 12) & 1) {
            VCALL(v3, 8)(v3, (v34 >> 12) & 1 ? (uint64_t)a2 + 144 : 0);
            v37 = a2->f0xd4_16;
        } else {
            v37 = v34;
        }
        if ((v37 >> 13) & 1) {
            VCALL(v3, 11)(v3, (void *)a2 + 96,   &v37);
        }
    }
    if ((a2->f0xd4_8 & 0x1f) == 0) {
        return 1;
    }
    v38 = v5 == 4;
    if (v38) {
        v3->f0xfd_8 = v3->f0xfd_8 | 0x20;
        sub_140eb5080(v3);
    }
    VCALL(v3, 54)(v3, 0);
    v39 = (struct s_145349640_34 *)v3->f0x50_64;
    v40 = *(v256_u *)VCALL(v3, 3)(v3);
    *(v256_u *)local_128 = v40;
    v41 = a2->f0xd4_16;
    if (v38 && ((uint8_t)v41 & 3) != 0) {
        *(v256_u *)&local_108[32] = v40;
        sub_1445d1520(v3, local_108, a2);
        v42 = *(v256_u *)&local_108[32];
        v43 = trunc128_256(v42);
        v44 = extract128_256(v42, 128);
        v45 = a2->f0xd4_16;
        v46 = insert128(__clobbered_xmm5, as_u64((double)*(float_u *)local_108), 0, 64);
        v47 = insert128(__clobbered_xmm5, as_u64((double)*(float_u *)&local_108[4]), 0, 64);
    } else {
        if (((uint8_t)v41 & 1) == 0) {
            v46 = 0;
        } else {
            v46 = a2->f0x0_64;
        }
        if (((uint8_t)v41 & 2) == 0) {
            v43 = trunc128_256(v40);
            v44 = extract128_256(v40, 128);
            v45 = v41;
            v47 = 0;
        } else {
            v43 = trunc128_256(v40);
            v44 = extract128_256(v40, 128);
            v45 = v41;
            v47 = a2->f0x8_64;
        }
    }
    v48 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
    v49 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
    if ((v45 & 0x1c) != 0) {
        v50 = v39->f0x20_64;
        *(uint64_u *)local_108 = v50;
        *(uint32_u *)&local_108[8] = v39->f0x28_32;
        v51 = v39->f0x30_64;
        *(uint64_u *)&local_108[16] = v51;
        *(uint32_u *)&local_108[24] = v39->f0x38_32;
        *(uint32_u *)&local_108[12] = v48;
        *(uint32_u *)&local_108[28] = v49;
        v52 = ((double (*)(FD_ANYARGS))sub_140623b20)((uint32_t)v50, (uint32_t)v51, 255);
        v53 = sub_140623b40((uint32_t)v50, v51);
        v54 = sub_140623b60(v_shuffle32x4((uint128_t)v50, (uint128_t)v50, 1, 1, 3, 3), v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 1, 1, 3, 3));
        if ((v45 & 4) == 0) {
            v55 = 0xfff8000000000000;
        } else {
            v55 = a2->f0x10_64;
        }
        v56 = 0.01 * v39->f0x8_f64;
        v57 = insert128(0x3f847ae147ae147b, as_u64(v56), 0, 64);
        v58 = 0.01 * v39->f0x10_f64;
        v59 = insert128(0x3f847ae147ae147b, as_u64(v58), 0, 64);
        v60 = v39->f0x18_f64;
        if ((((~(uint64_t)v55 & 0x7ff0000000000000) == 0) & (((uint64_t)v55 & 0xfffffffffffff) != 0)) == 0) {
            v61 = fmod(v55, 360.0);
            if (as_f64((uint64_t)v61) > 180.0) {
                v61 = insert128(v61, as_u64(as_f64((uint64_t)v61) + -360.0), 0, 64);
            } else if (-180.0 > as_f64((uint64_t)v61)) {
                v61 = insert128(v61, as_u64(as_f64((uint64_t)v61) + 360.0), 0, 64);
            }
            if (f64_lessgreater(v60, as_f64((uint64_t)v61)) || f64_unordered(v60, as_f64((uint64_t)v61))) {
                v39->f0x18_64 = v61;
                v62 = 1;
            } else {
                v62 = 0;
            }
        } else {
            v62 = 0;
            v61 = (uint128_t)as_u64(v60);
        }
        if ((v45 & 8) == 0) {
            v63 = 0xfff8000000000000;
        } else {
            v63 = (uint128_t)as_u64(a2->f0x18_f64 * 0.01);
        }
        v64 = ((int64_t)((uint64_t)v63 & 0x7fffffffffffffff) > 9218868437227405311) | (!f64_lessgreater(as_f64((uint64_t)v63), v56) & !f64_unordered(as_f64((uint64_t)v63), v56));
        if ((f64_lessgreater(as_f64((uint64_t)v53), 0.0) || f64_unordered(as_f64((uint64_t)v53), 0.0)) && !(as_f64((uint64_t)v63) > 1e16) && v64 == 0) {
            v39->f0x8_64 = a2->f0x18_64;
            v65 = as_f64((uint64_t)v53);
            v62 = 1;
        } else if (v64 != 0) {
            v63 = v57;
            v65 = as_f64((uint64_t)v53);
        } else {
            v39->f0x8_64 = a2->f0x18_64;
            if (((uint8_t)((uint32_t)v_fcmp_oeq64x2(v53, 0) | (uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, v63)) & 1) == 0) {
                v65 = as_f64((uint64_t)v53);
                v62 = 1;
            } else {
                v63 = 0;
                v65 = 1.0;
                v62 = 1;
            }
        }
        v66 = a2->f0x20_f64 * 0.01;
        v67 = v45 & 0x10;
        v68 = v67 == 0;
        if (v67 != 0) {
            v69 = (uint128_t)as_u64(v66);
        } else {
            v69 = 0xfff8000000000000;
        }
        v70 = as_f64((uint64_t)v61) * 0.017453292519943295;
        v71 = (!f64_lessgreater(as_f64((uint64_t)v69), v58) & !f64_unordered(as_f64((uint64_t)v69), v58)) | v68 | ((int64_t)(as_u64(v66) & 0x7fffffffffffffff) > 9218868437227405311);
        if ((f64_lessgreater(as_f64((uint64_t)v54), 0.0) || f64_unordered(as_f64((uint64_t)v54), 0.0)) && !(as_f64((uint64_t)v69) > 1e16) && v71 == 0) {
            v39->f0x10_64 = a2->f0x20_64;
            v72 = as_f64((uint64_t)v54);
            v62 = 1;
        } else if (v71 != 0) {
            v69 = v59;
            v72 = as_f64((uint64_t)v54);
        } else {
            v39->f0x10_64 = a2->f0x20_64;
            if (((uint8_t)((uint32_t)v_fcmp_oeq64x2(v54, 0) | (uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, v69)) & 1) == 0) {
                v72 = as_f64((uint64_t)v54);
                v62 = 1;
            } else {
                v69 = 0;
                v72 = 1.0;
                v62 = 1;
            }
        }
        v73 = as_f64((uint64_t)v69) / v72;
        v74 = as_f64((uint64_t)v63) / v65;
        sub_140624060(local_108, insert128(insert128(v63, as_u64(v74), 0, 64), as_u32((float)v74), 0, 32), insert128(insert128(v69, as_u64(v73), 0, 64), as_u32((float)v73), 0, 32), (float)(v70 - as_f64((uint64_t)v52)));
        v75 = *(float_u *)&local_108[12];
        v76 = *(float_u *)&local_108[28];
        *(v256_u *)local_128 = *(v256_u *)local_108;
    } else {
        v75 = as_f32((uint32_t)v48);
        v62 = 0;
        v76 = as_f32((uint32_t)v49);
    }
    v77 = v45 & 1;
    v78 = v77 == 0 ? 0xfff8000000000000 : (uint64_t)v46;
    if ((((~v78 & 0x7ff0000000000000) == 0) & ((v78 & 0xfffffffffffff) != 0)) == 0) {
        if (((uint64_t)v46 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
            v79 = 0;
        } else {
            v79 = v46;
        }
        if (v77 == 0) {
            v79 = 0xfff8000000000000;
        }
        v80 = sub_14534a100(v79);
        v81 = f64_round_floor(as_f64((uint64_t)v80));
        v39->f0x0_32 = f64_to_i32_trunc(v81);
        v82 = as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v80, as_u64(v81), 0, 64))));
        if (v75 != v82) {
            *(float_u *)&local_128[12] = v82;
            v62 = 1;
        }
    }
    v83 = (v45 & 2) != 0;
    v84 = v83 ? (uint64_t)v47 : 0xfff8000000000000;
    if ((((~v84 & 0x7ff0000000000000) == 0) & ((v84 & 0xfffffffffffff) != 0)) != 0) {
        v85 = v47;
    } else {
        if (((uint64_t)v47 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
            v86 = 0;
        } else {
            v86 = v47;
        }
        if (!v83) {
            v86 = 0xfff8000000000000;
        }
        v87 = sub_14534a100(v86);
        v88 = f64_round_floor(as_f64((uint64_t)v87));
        v89 = f64_to_i32_trunc(v88);
        v39->f0x4_32 = v89;
        v90 = as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v87, as_u64(v88), 0, 64))));
        v91 = f32_unordered(v76, v90);
        if (f32_lessgreater(v76, v90) || v91) {
            *(float_u *)&local_128[28] = v90;
            goto L_b40;
        }
        v85 = (uint32_t)v89;
    }
    if (v62 != 0) {
    L_b40:
        v85 = sub_140623b80(local_128);
        if ((uint8_t)v85 != 0) {
            v92 = v3->f0x48_64;
            if (v92 == 0) {
                VCALL(v3, 4)(v3, local_128, 0xfffffffffffff,   &v85);
            } else if ((*(uint8_t *)(sub_145159620(v92) + 11) & 2) != 0) {
                VCALL(v3, 14)(v3, __noarg, 0xfffffffffffff,   &v85);
            } else {
                VCALL(v3, 4)(v3, local_128, 0xfffffffffffff,   &v85);
            }
        }
    }
    if (!v38) {
        return 1;
    }
    v93 = a2->f0xd4_16;
    if ((v93 & 1) != 0) {
        v94 = as_f64((uint64_t)sub_14534a100(v46));
        v95 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v94), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + v94);
        v39->f0x0_32 = v95;
        v85 = (uint32_t)v95;
    }
    if ((v93 & 2) != 0) {
        v96 = as_f64((uint64_t)sub_14534a100(v47));
        v97 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v96), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + v96);
        v39->f0x4_32 = v97;
        v85 = (uint32_t)v97;
    }
    return 1;
}
