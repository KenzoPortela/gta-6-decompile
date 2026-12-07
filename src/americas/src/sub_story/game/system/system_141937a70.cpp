#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141937a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/network/network_1412c5d80.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/system/system_144cb6540.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void class_146720e30::vf12(struct class_146696f80 *a2, uint16_t a3, struct s_140032130_34 *a4)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint8_t v5, v6;
    uint8_t local_58[64];

    if (__builtin_expect(!!(a3 == 1), 1)) {
        if (this->f0x748_8 != 0 || this->f0x749_8 == 1) {
            sub_141938a10(this, a2); return;
        }
    } else if (a3 == 5) {
        if (this->f0x748_8 == 0 && this->f0x749_8 == 0) {
            sub_144cb6540(this, a2);
        }
        v1 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 6))) + 24);
        sub_145281cc0(a2, v1, local_58);
        v2 = ((char *)((void *)this)) + 704;
        *(uint128_t *)v2 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)&local_58[48]);
        v3 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 7))) + 24);
        sub_145281cc0(a2, v3, local_58);
        v4 = ((char *)((void *)this)) + 720;
        *(uint128_t *)v4 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)&local_58[48]);
    } else if (a3 == 0) {
        v5 = this->f0x74a_8;
        v6 = (v5 & 0xfe) | ((a4->f0x8_16 != 1) & v5);
        this->f0x74a_8 = v6;
        ((void (*)(FD_ANYARGS))sub_141937bc0)(this, a2, v6);
        sub_141938330(this, a2, ((struct s_1412c5900_34 *)(a4)));
        sub_141937dc0(this, a2, ((struct s_1412c5900_34 *)(a4)));
        *(uint64_u *)(((char *)((void *)this)) + 624) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 632) = 0x3f800000;
    }
    return;
}

void sub_141937bc0(struct class_146720e30 *a1, struct s_144f64640_0 *a2)
{
    struct s_141937bc0_32 *v1;
    struct s_141937bc0_33 *v2;
    void *v3, *v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19;
    struct s_141937bc0_34 *v11;
    uint8_t local_48[32];
    uint128_t local_28;

    if (a1->f0x748_8 == 0 && a1->f0x749_8 != 1) {
        return;
    }
    if (a1->f0x640_64 != 0) {
        if ((uint32_t)a1->f0x17d_8 - 3 <= 2) goto L_141937c04;
    }
    if (a1->f0x638_64 == 0) {
        return;
    }
    if ((uint32_t)a1->f0x17c_8 - 3 > 2) {
        return;
    }
L_141937c04:
    v1 = (struct s_141937bc0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 1);
    sub_144f64580(a2, *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)((uint32_t)v1->f0x10_16 - 1) << 2) + 24), local_48);
    if ((uint8_t)sub_1412c5d80(a1, 0) != 0 && a1->f0x748_8 == 1) {
        v2 = (struct s_141937bc0_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 6);
        v3 = ((char *)((void *)a1)) + 1232;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)local_48;
        v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v9 = v_fadd32x4(v8, v8);
        v10 = *(uint32_u *)&local_48[12];
        *(uint128_t *)v3 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v4, *(uint128_u *)&local_48[16])), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
        sub_144db6f00(a2, &local_28, v2->f0x18_32);
        *(uint128_t *)v3 = v_fsub32x4(*(uint128_t *)v3, local_28);
    }
    if ((uint8_t)sub_1412c5d80(a1, 1) != 0 && a1->f0x749_8 == 1) {
        v11 = (struct s_141937bc0_34 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 7);
        v12 = ((char *)((void *)a1)) + 1360;
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)local_48;
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v16 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
        v17 = v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
        v18 = v_fadd32x4(v17, v17);
        v19 = *(uint32_u *)&local_48[12];
        *(uint128_t *)v12 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v13, *(uint128_u *)&local_48[16])), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
        sub_144db6f00(a2, &local_28, v11->f0x18_32);
        *(uint128_t *)v12 = v_fsub32x4(*(uint128_t *)v12, local_28);
    }
    return;
}

void sub_141937dc0(struct class_146720e30 *a1, struct s_140a89e00_2 *a2, struct s_141937dc0_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v4;
    struct s_141937dc0_32 *v3, *v5;
    struct s_141937dc0_33 *v6;
    float v7;
    uint32_t v8;
    bool v9;
    void *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = sub_1412c5d80(a1, 0);
    v2 = (uint8_t)sub_1412c5d80(a1, 1);
    if (__builtin_expect(!!((uint8_t)v1 != v2), 0)) {
        v3 = ((struct s_141937dc0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 1592)));
        if (v3 == NULL) {
            v4 = (a1->f0x74b_8 >> 6) & 1;
        } else {
            v5 = (struct s_141937dc0_32 *)sub_1450976f0(((struct s_1401ee830_0 *)(v3->f0x20_64)), ((struct s_1401ee830_0 *)(v3->f0x70_64)));
            if (v5 == NULL) {
                v4 = 0;
                a1->f0x74b_8 = (a1->f0x74b_8 & 0xbf) | (v4 << 6);
                return;
            }
            v4 = (*(uint32_u *)(v5->f0x10_64 + 840) & 0x410) == 16;
        }
        if (v4 == 0) {
            a1->f0x74b_8 = (a1->f0x74b_8 & 0xbf) | (v4 << 6);
            return;
        }
        v6 = (struct s_141937dc0_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)((uint32_t)v2 ^ 7));
        v7 = a3->f0x5c_f32;
        v8 = v6->f0x18_32;
        if (__builtin_expect(!!(v7 != 1.0f), 0)) {
            v9 = f32_unordered(v7, 0.0f);
            if ((f32_lessgreater(v7, 0.0f) || v9) && (a3->f0x50_8 != 0 || a3->f0x51_8 == 1)) {
                v7 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a3)) + 64, v7));
            }
        }
        v10 = ((char *)((void *)a3)) + 32;
        v11 = (uint128_t)as_u32(v7 * 0.825f * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 1652));
        sub_140a89e00(((struct s_140a89e00_0 *)(v10)), local_e8, a2);
        v12 = *(uint128_t *)local_e8;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7));
        v18 = *(uint32_u *)&local_e8[12];
        v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v19, v19);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v23));
        v27 = v_fadd32x4(v26, v26);
        sub_144db6f30(a2, local_f8, v8);
        v28 = *(uint128_t *)local_f8;
        v29 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
        v32 = v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
        v33 = v_fadd32x4(v32, v32);
        v34 = *(uint32_u *)&local_f8[12];
        v35 = v_fcmp_olt32x4(v27, 0);
        v36 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v27, v_select32x4(v35, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v27));
        v37 = v_fmul32x4(v36, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
        v40 = v_sitof32x4(v39);
        v41 = v39 & u128(0x100000001, 0x100000001);
        v42 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v36)));
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_fmuladd32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
        v46 = v_select32x4(v_eq32x4(v41, 0), v45, v44);
        v47 = v_select32x4(v_sub32x4(0, v41), v45, v44);
        v48 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v17), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)))), v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        sub_144daa460(a2, local_108, v8);
        v49 = *(uint32_u *)&local_108[12];
        v50 = *(uint32_u *)local_108;
        v51 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = *(uint32_u *)&local_108[4];
        v53 = *(uint32_u *)&local_108[8];
        v54 = v_shuffle32x4(v51, v48, 0, 5, 2, 7);
        v55 = v_shuffle32x4(v51, v48, 4, 1, 2, 7);
        *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle64x2(v48, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v48))));
        sub_144da0e70(a2, v8, local_108);
        a1->f0x74b_8 = (a1->f0x74b_8 & 0xbf) | (v4 << 6);
        return;
    }
    a1->f0x74b_8 = a1->f0x74b_8 & 0xbf;
    return;
}

void sub_141938330(struct class_146720e30 *a1, struct s_140a89e00_2 *a2, struct s_141938330_2 *a3)
{
    struct s_1451d3230_0 *v1;
    struct s_141938330_32 *v2;
    struct s_141938330_33 *v3;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_141938330_34 *v5;
    uint16_t v6;
    uint32_t v7;
    float v25;
    bool v26;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    if (a1->f0x745_8 == 255) {
        return;
    }
    v1 = (struct s_1451d3230_0 *)a1->f0x40_64;
    if ((uint8_t)sub_1451d3150(v1, 3) == 0) {
        return;
    }
    v2 = (struct s_141938330_32 *)sub_1419389d0(v1, 3, 3);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141938330_33 *)v2->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (uint128_t)as_u32(f32_max_x86(v3->f0x2b4_f32, v3->f0x2b8_f32));
    v5 = (struct s_141938330_34 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 3);
    v6 = a1->f0x734_16;
    v7 = v5->f0x18_32;
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)a3)) + 32)), local_e8, a2);
    v8 = *(uint128_t *)local_e8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 1, 2, 7));
    v14 = *(uint32_u *)&local_e8[12];
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = v_fmul32x4(v15, v15);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v22 = v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19));
    v23 = v_fadd32x4(v22, v22);
    v24 = v_fcmp_olt32x4(v23, 0);
    v25 = a3->f0x5c_f32;
    if (v25 != 1.0f) {
        v26 = f32_unordered(v25, 0.0f);
        if ((f32_lessgreater(v25, 0.0f) || v26) && (a3->f0x50_8 != 0 || a3->f0x51_8 == 1)) {
            v25 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a3)) + 64, v25));
        }
    }
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fround_rdn32x4(v27);
    v29 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v27));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v23, v_select32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v23), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v31, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    sub_144daa460(a2, local_f8, v7);
    sub_144daa460(a2, local_108, v6);
    sub_144db6f30(a2, local_118, v7);
    sub_144db6f30(a2, local_128, v6);
    v33 = *(uint128_t *)local_118;
    v34 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v35, v_fmul32x4(v34, v37));
    v40 = v_fadd32x4(v39, v39);
    v41 = *(uint32_u *)&local_118[12];
    v42 = v_fmul32x4(v32, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
    v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
    v45 = v_sitof32x4(v44);
    v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3e8000003e800000, 0x3e8000003e800000))));
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
    v50 = v44 & u128(0x100000001, 0x100000001);
    v51 = v_select32x4(v_eq32x4(v50, 0), v49, v48);
    v52 = v_select32x4(v_sub32x4(0, v50), v49, v48);
    v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = *(uint32_u *)&local_f8[4];
    v55 = *(uint32_u *)&local_f8[8];
    v56 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = *(uint32_u *)&local_f8[12];
    v58 = *(uint32_u *)local_f8;
    v59 = v_shuffle32x4(v_fmul32x4(v53, v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v13), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)))), v56, 0, 1, 2, 7);
    v60 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    v61 = v_shuffle32x4(v60, v59, 0, 5, 2, 7);
    v62 = v_shuffle32x4(v60, v59, 4, 1, 2, 7);
    local_138 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle64x2(v59, v60, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_fmul32x4(v59, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
    sub_144da0e70(a2, v7, &local_138);
    v63 = *(uint128_t *)local_128;
    v64 = *(uint32_u *)&local_108[8];
    v65 = v_shuffle32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v67 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
    v68 = v_fmuladd32x4(v67, v35, v_fmul32x4(v34, v66));
    v69 = v_fadd32x4(v68, v68);
    v70 = *(uint32_u *)local_108;
    v71 = *(uint32_u *)&local_128[12];
    v72 = *(uint32_u *)&local_108[4];
    v73 = *(uint32_u *)&local_108[12];
    v74 = v_shuffle32x4(v_fmul32x4(v53, v_fadd32x4(v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v13), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v66)))), v56, 0, 1, 2, 7);
    v75 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v76 = v_shuffle32x4(v75, v74, 0, 5, 2, 7);
    v77 = v_shuffle32x4(v75, v74, 4, 1, 2, 7);
    local_148 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle64x2(v74, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fmul32x4(v74, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
    sub_144da0e70(a2, v6, &local_148);
    return;
}

struct s_1419389d0_16 *sub_1419389d0(void *a1, int8_t a2, uint16_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_1419389d0_16 *v5;

    v1 = ((char *)(a1)) + ((int64_t)a2 << 4);
    v2 = *(uint16_u *)(((char *)(v1)) + 32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(((char *)(v1)) + 24);
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140093020_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5->f0x48_16 == a3) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!(v2 == v4), 1)) {
            return NULL;
        }
    }
    return v5;
}

uint64_t sub_141938a10(struct class_146720e30 *a1, struct s_141938a10_1 *a2)
{
    struct s_141938a10_32 *v1;
    struct s_1453d8fb0_0 *v2;
    struct s_141938a10_33 *v3;
    struct s_141938a10_34 *v4;
    uint64_t v5, v116;
    struct s_144ee2e80_0 *v6;
    void *v7, *v71;
    struct s_141938a10_35 *v8;
    struct s_141938a10_36 *v9;
    struct s_141938a10_37 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v188, v189, v190,
        v191, v192, v193, v194, v195, v196;
    uint32_t v40, v72, v117, v174, v187;
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141938a10_32 *)sub_144e15690(((void *)(a2->f0x8_64)));
    v2 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    local_1d8 = v1->f0x40_64;
    v3 = (struct s_141938a10_33 *)sub_1453d8fb0(v2, 3);
    v4 = (struct s_141938a10_34 *)sub_1453d8fb0(v2, 4);
    v5 = ((uint64_t)(sub_1453d8fb0(v2, 5)));
    v6 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v7 = (void *)a1->f0x18_64;
    local_1d0 = v5;
    v8 = (struct s_141938a10_35 *)sub_144ee2e80(v6, v7, 3);
    v9 = (struct s_141938a10_36 *)sub_144ee2e80(v6, v7, 4);
    v10 = (struct s_141938a10_37 *)sub_144ee2e80(v6, v7, 5);
    v8->f0x58_64 = 0;
    v8->f0x68_32 = 0;
    v9->f0x58_64 = 0;
    v9->f0x68_32 = 0;
    v10->f0x58_64 = 0;
    v10->f0x68_32 = 0;
    v11 = *(uint128_t *)&a1->f0x320_32;
    v12 = a1->f0x30c_32;
    v13 = a1->f0x300_32;
    v14 = a1->f0x304_32;
    v15 = a1->f0x308_32;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v16, v11, 0, 5, 2, 7);
    v18 = v_shuffle32x4(v16, v11, 4, 1, 2, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v11, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11))))));
    sub_144db6f30(a2, &local_f8, v3->f0x18_32);
    v20 = local_f8;
    v21 = (uint32_t)v19;
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v20, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v20, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle64x2(v20, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v20))));
    local_108 = local_f8;
    sub_145233fd0(a2, v3->f0x18_32, &local_108);
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 816);
    v26 = a1->f0x32c_32;
    v27 = a1->f0x320_32;
    v28 = a1->f0x324_32;
    v29 = a1->f0x328_32;
    v30 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v30, v25, 0, 5, 2, 7);
    v32 = v_shuffle32x4(v30, v25, 4, 1, 2, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v25, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25))))));
    sub_144db6f30(a2, &local_f8, a1->f0x734_16);
    v34 = local_f8;
    v35 = (uint32_t)v33;
    v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v34, 0, 5, 2, 7);
    v38 = v_shuffle32x4(v36, v34, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v34, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v34))));
    local_118 = local_f8;
    sub_145233fd0(a2, a1->f0x734_16, &local_118);
    v39 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v40 = v4->f0x18_32;
    v41 = v_fmul32x4(v39, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    local_1c8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v43 = v_sitof32x4(v42);
    v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v39, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
    v47 = v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0);
    v48 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_1a8 = u128(0x100000001, 0x100000001);
    v49 = v42 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v46, v48);
    v51 = v_select32x4(v_sub32x4(0, v49), v46, v48);
    v52 = v_select32x4(v47, v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = (uint32_t)v53;
    v55 = (uint32_t)v52;
    v56 = v_shuffle32x4(v52, v53, 2, 2, 6, 6);
    v57 = v_shuffle32x4(v53, v52, 2, 2, 6, 6);
    v58 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v53, 1, 1, 5, 5), v_shuffle32x4(v54, v54, 0, 0, 0, 0)), v_shuffle32x4(v56, v56, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v53, v52, 1, 1, 5, 5)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v59 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v60 = (uint32_t)v58;
    v61 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_shuffle32x4(v61, v59, 0, 5, 2, 7);
    v63 = v_shuffle32x4(v61, v59, 4, 1, 2, 7);
    v64 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v59, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v59))));
    sub_144daa460(a2, &local_f8, v40);
    v65 = local_f8;
    v66 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
    v67 = (uint32_t)v64;
    v68 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
    v69 = v_shuffle32x4(v68, v65, 0, 5, 2, 7);
    v70 = v_shuffle32x4(v68, v65, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle64x2(v65, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v66, v65))));
    local_128 = local_f8;
    sub_144da0e70(a2, v4->f0x18_32, &local_128);
    v71 = (void *)local_1d8;
    v72 = *(int16_u *)(((char *)(v71)) + ((int64_t)(int32_t)v4->f0x18_32 << 1));
    local_198 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v73 = v_fmin_x86_32x4(v_fmax_x86_32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v75 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74);
    v76 = v_fmul32x4(v73, v73);
    v77 = v_fmuladd32x4(v_fmul32x4(v76, v76), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v78 = rsqrtps(v75);
    v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v75);
    v80 = v_select32x4(v73, v_fmuladd32x4(v_fneg32x4(v77), v79, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v77, v79));
    v81 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v83) & v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
    sub_144db6f30(a2, local_138, v72);
    v86 = *(uint128_t *)local_138;
    v87 = local_1c8;
    v88 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
    v89 = v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7));
    v90 = v_fmuladd32x4(v89, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v88));
    v91 = v_fadd32x4(v90, v90);
    local_1e8 = v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v88));
    v92 = *(uint32_u *)&local_138[12];
    local_1b8 = v_fmuladd32x4(v91, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v85);
    v93 = v_fmul32x4(v80, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v94 = v_ftosi_rtz32x4(v_fadd32x4(v93, v87 | (v93 & u128(0x8000000080000000, 0x8000000080000000))));
    v95 = v_sitof32x4(v94);
    v96 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v95, v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v80));
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = local_1a8;
    v100 = v_fmuladd32x4(v_fmul32x4(v96, v97), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
    v101 = v99 & v94;
    v102 = v_select32x4(v_eq32x4(v101, 0), v100, v98);
    v103 = v_select32x4(v_sub32x4(0, v101), v100, v98);
    local_188 = v_select32x4(v_eq32x4(v_sub32x4(v94, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
    v104 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    v105 = v_fmul32x4(v104, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v106 = v_ftosi_rtz32x4(v_fadd32x4(v105, v87 | (v105 & u128(0x8000000080000000, 0x8000000080000000))));
    v107 = v_sitof32x4(v106);
    v108 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v107, v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v104, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v111 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
    v112 = v99 & v106;
    v113 = v_select32x4(v_eq32x4(v112, 0), v111, v110);
    v114 = v_select32x4(v_sub32x4(0, v112), v111, v110);
    v115 = v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
    v116 = local_1d0 + 24;
    v117 = *(uint32_u *)v116;
    v118 = v_select32x4(v_eq32x4(v_sub32x4(v106, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
    v119 = (uint32_t)v115;
    v120 = (uint32_t)v118;
    v121 = v_shuffle32x4(v115, v118, 2, 2, 6, 6);
    v122 = v_shuffle32x4(v118, v115, 2, 2, 6, 6);
    v123 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    local_1e8 = v_fmul32x4(v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(local_1b8, local_1e8));
    v124 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v115, v118, 1, 1, 5, 5), v_shuffle32x4(v120, v120, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v118, v115, 1, 1, 5, 5)), v_shuffle32x4(v122, v122, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v125 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
    v126 = v_shuffle32x4(v125, v123, 0, 5, 2, 7);
    v127 = (uint32_t)v124;
    v128 = v_shuffle32x4(v125, v123, 4, 1, 2, 7);
    v129 = v_fmuladd32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v128, v128, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle64x2(v123, v125, 1, 2), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v123))));
    sub_144daa460(a2, &local_f8, v117);
    v130 = local_f8;
    v131 = v_shuffle32x4(v129, v129, 3, 3, 7, 7);
    v132 = (uint32_t)v129;
    v133 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
    v134 = v_shuffle32x4(v133, v130, 0, 5, 2, 7);
    v135 = v_shuffle32x4(v133, v130, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_shuffle32x4(v135, v135, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_shuffle64x2(v130, v133, 1, 2), v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v134, v134, 3, 2, 5, 4), v_fmul32x4(v131, v130))));
    local_148 = local_f8;
    sub_144da0e70(a2, *(uint32_u *)v116, &local_148);
    v136 = v_fmin_x86_32x4(v_fmax_x86_32x4(v131, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v137 = v136 & local_198;
    v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
    v139 = v_fmul32x4(v136, v136);
    v140 = v_fmuladd32x4(v_fmul32x4(v139, v139), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v141 = rsqrtps(v138);
    v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v138);
    v143 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = v_select32x4(v136, v_fmuladd32x4(v_fneg32x4(v140), v142, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v140, v142));
    v147 = rsqrtps(v145);
    v148 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v145) & v_fmul32x4(v129, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147));
    sub_144db6f30(a2, local_158, (uint32_t)*(int16_u *)(((char *)(v71)) + ((int64_t)*(int32_u *)v116 << 1)));
    v149 = *(uint128_t *)local_158;
    v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
    v151 = v_fneg32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7));
    v152 = v_fmuladd32x4(v151, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7), v150));
    v153 = v_fadd32x4(v152, v152);
    v154 = *(uint32_u *)&local_158[12];
    v155 = v_fmul32x4(v146, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v156 = v_ftosi_rtz32x4(v_fadd32x4(v155, (v155 & u128(0x8000000080000000, 0x8000000080000000)) | local_1c8));
    v157 = v_sitof32x4(v156);
    v158 = a1->f0x300_32;
    v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
    v160 = v_fmuladd32x4(v157, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v146));
    v161 = v_fmul32x4(v160, v160);
    v162 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v163 = a1->f0x30c_32;
    v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
    v165 = a1->f0x304_32;
    v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
    v167 = v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
    v168 = v99 & v156;
    v169 = a1->f0x308_32;
    v170 = v_select32x4(v_eq32x4(v168, 0), v167, v162);
    v171 = v_select32x4(v_sub32x4(0, v168), v167, v162);
    v172 = v_fmul32x4(v_select32x4(v_eq32x4(v156 & u128(0x200000002, 0x200000002), 0), v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v153, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v148), v_fmuladd32x4(v151, v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7), v150))));
    v173 = v_select32x4(v_eq32x4(v_sub32x4(v156, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000));
    v174 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 6))) + 24);
    sub_144db6f30(a2, &local_168, v174);
    v175 = local_1e8;
    local_f8 = local_168;
    v176 = local_f8;
    v177 = v176 ^ u128(0x8000000080000000, 0x8000000080000000);
    v178 = v_shuffle32x4(v177, v176, 0, 5, 2, 7);
    v179 = v_shuffle32x4(v177, v176, 4, 1, 2, 7);
    v180 = local_188;
    v181 = (uint32_t)v175;
    v182 = v_fneg32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0));
    v183 = v_fmuladd32x4(v182, v_shuffle32x4(v179, v179, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v166, v_shuffle64x2(v176, v177, 1, 2), v_fmuladd32x4(v159, v_shuffle32x4(v178, v178, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v164, v176))))));
    v184 = v183 ^ u128(0x8000000080000000, 0x8000000080000000);
    v185 = v_shuffle32x4(v184, v183, 0, 5, 2, 7);
    v186 = v_shuffle32x4(v184, v183, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v175, v175, 2, 2, 6, 6)), v_shuffle32x4(v186, v186, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_shuffle64x2(v183, v184, 1, 2), v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v185, v185, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v183, v_shuffle32x4(v180, v180, 3, 3, 3, 3)))))));
    local_178 = local_f8;
    sub_145233fd0(a2, v174, &local_178);
    v187 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 7))) + 24);
    sub_144db6f30(a2, &local_168, v187);
    local_f8 = local_168;
    v188 = local_f8;
    v189 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
    v190 = v_shuffle32x4(v189, v188, 0, 5, 2, 7);
    v191 = v_shuffle32x4(v189, v188, 4, 1, 2, 7);
    v192 = (uint32_t)v172;
    v193 = v_fmuladd32x4(v182, v_shuffle32x4(v191, v191, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v166, v_shuffle64x2(v188, v189, 1, 2), v_fmuladd32x4(v159, v_shuffle32x4(v190, v190, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v164, v188))))));
    v194 = v193 ^ u128(0x8000000080000000, 0x8000000080000000);
    v195 = v_shuffle32x4(v194, v193, 0, 5, 2, 7);
    v196 = v_shuffle32x4(v194, v193, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v172, v172, 2, 2, 6, 6)), v_shuffle32x4(v196, v196, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_shuffle64x2(v193, v194, 1, 2), v_fmuladd32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_shuffle32x4(v195, v195, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v193, v_shuffle32x4(v173, v173, 3, 3, 7, 7)))))));
    local_178 = local_f8;
    return sub_145233fd0(a2, v187, &local_178);
}
