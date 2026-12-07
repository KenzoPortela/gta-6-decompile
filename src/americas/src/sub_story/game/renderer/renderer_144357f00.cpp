#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144357f00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int8_t sub_144357f00(struct class_1466998a0 *a1, uint32_t a2, struct s_144357f00_2 *a3, void *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41,
        v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v105, v107, v112,
        v114, v115, v120, v122, v123;
    void *v36;
    struct s_144357f00_34 *v43;
    float v53;
    int32_t v54, v104, v111, v119;
    uint8_t v73, v99, v101, v108, v116;
    uint64_t v102, v106, v109, v113, v117, v121;
    struct s_144357f00_47 *v103;
    struct s_144357f00_39 *v110;
    struct s_144357f00_43 *v118;
    uint128_t local_268;
    uint8_t local_258[176];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0x3f800000;
    *(uint64_u *)&local_178[16] = 0;
    *(uint64_u *)&local_178[24] = 0x3f800000;
    *(uint64_u *)&local_178[32] = 0;
    sub_141af7f10(a1, ((struct s_140275060_33 *)(local_178)), a3);
    v1 = *(v256_u *)(((char *)(a4)) + 16);
    *(v256_u *)local_118 = *(v256_u *)a4;
    *(v256_u *)&local_118[16] = v1;
    v2 = *(uint32_u *)local_118;
    v3 = *(uint32_u *)&local_118[4];
    v4 = *(uint32_u *)&local_118[8];
    a1->vt->vf17(a1, local_258);
    v5 = *(uint128_t *)local_258;
    v6 = *(uint128_t *)&local_258[32];
    v7 = *(uint128_t *)&local_258[16];
    v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v10 = *(uint32_u *)&local_118[16];
    v11 = *(uint32_u *)&local_118[20];
    v12 = *(uint32_u *)&local_118[24];
    a1->vt->vf17(a1, local_258);
    v13 = *(uint128_t *)&local_258[16];
    v14 = *(uint128_t *)local_258;
    v15 = *(uint128_t *)&local_258[32];
    v16 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    sub_1443589b0(((struct s_1443589b0_0 *)(local_178)), ((struct s_1443589b0_0 *)(local_118)), a2, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_1a8)));
    sub_1415d4170(((struct class_146699020 *)(a1)), &local_128);
    v18 = local_128;
    v19 = *(uint128_t *)local_178;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v27 = rsqrtps(v26);
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmul32x4(v28, v28);
    *(uint64_u *)&local_258[160] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_258[168] = 0x7fffffff7fffffff;
    v30 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = rsqrtps(v31);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v31);
    v35 = v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v34));
    sub_1415d4170(((struct class_146699020 *)(a1)), &local_138);
    v36 = (void *)(uint64_t)a1->vt;
    *(uint128_t *)&local_258[80] = *(uint128_t *)&local_178[16];
    *(uint128_t *)&local_258[64] = local_138;
    v37 = (uint128_t)as_u32(0.017453292f * a3->f0x14_f32);
    v38 = (uint128_t)as_u32(0.017453292f * a3->f0x18_f32);
    v39 = (uint128_t)as_u32(0.017453292f * a3->f0x1c_f32);
    v40 = (uint128_t)as_u32(0.017453292f * a3->f0x20_f32);
    *(uint128_t *)&local_258[112] = insert128(0x3c8efa35, as_u32(0.017453292f * a3->f0x4_f32), 0, 32);
    *(uint128_t *)&local_258[96] = insert128(0x3c8efa35, as_u32(0.017453292f * a3->f0x8_f32), 0, 32);
    v41 = insert128(0x3c8efa35, as_u32(0.017453292f * a3->f0x10_f32), 0, 32);
    *(uint128_t *)&local_258[144] = insert128(0x3c8efa35, as_u32(0.017453292f * a3->f0xc_f32), 0, 32);
    *(uint128_t *)&local_258[128] = v41;
    ((struct class_1466998a0_vtbl *)v36)->vf22(a1, &local_268);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 123) != 1) {
        v42 = local_268;
    } else {
        v43 = (struct s_144357f00_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
        v44 = v43->f0x40_32;
        v45 = v43->f0x44_32;
        v46 = v43->f0x48_32;
        a1->vt->vf17(a1, local_258);
        v47 = *(uint128_t *)&local_258[16];
        v48 = *(uint128_t *)local_258;
        v49 = *(uint128_t *)&local_258[32];
        v50 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
        v51 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
        v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v50, v51, 0, 4, 1, 5))))), local_268);
    }
    a1->vt->vf17(a1, local_258);
    v52 = (uint32_t)v42;
    v53 = a3->f0x0_f32;
    v54 = -(uint32_t)a3->f0x3a_8;
    v55 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)local_258)));
    v56 = (uint128_t)as_u32(v53 * v53);
    v57 = v_fmul32x4(v55, v55);
    v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fcmp_olt32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
    v60 = v_fcmp_olt32x4(v_select32x4(v59, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v35);
    v61 = v_shuffle32x4((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0);
    v62 = v_select32x4(v61, v60 & v_fcmp_olt32x4(v_select32x4(v59, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), local_198), v60);
    if (a2 == 3) {
        v63 = __clobbered_xmm4;
        v64 = 0;
    } else {
        if (a2 == 1) {
            v65 = *(uint32_u *)&local_178[36];
        } else if (a2 != 0) {
            v65 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_178[32], *(float_u *)&local_178[36]));
        } else {
            v65 = *(uint128_t *)&local_178[32];
        }
        v66 = *(uint128_u *)(((char *)((void *)a3)) + 44);
        v67 = a3->f0x28_32;
        v68 = (uint32_t)v_fcmp_olt32x4(v65, v66);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (uint8_t)(v66 >> 120);
        v71 = v_fcmp_olt32x4(local_1a8, v_shuffle32x4(v67, v67, 0, 0, 0, 0));
        v63 = v_select32x4(v_shl32x4(v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v69 & v71, v71 | v69);
        v64 = v_select32x4(v61, v63, v69);
    }
    v72 = v_eq32x4(v63, v63);
    v73 = 1;
    if ((~v62 & v72) == 0 || (v74 = (uint128_t)as_u32(a3->f0x24_f32 * 0.017453292f), (~v_fcmp_olt32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v35) & v72) == 0)) {
        return v73;
    }
    v75 = *(uint128_t *)&local_258[64];
    v76 = *(uint128_t *)&local_258[80];
    v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v81 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
    v82 = rsqrtps(v81);
    v83 = v_shuffle32x4(v_fmul32x4(v75, v76), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v86 = v85 & *(uint128_u *)&local_258[160];
    v87 = v_fmul32x4(v85, v85);
    v88 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86);
    v89 = v_fmuladd32x4(v_fmul32x4(v87, v87), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v90 = rsqrtps(v88);
    v91 = *(uint32_u *)&local_258[96];
    v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v88);
    v93 = *(uint32_u *)&local_258[112];
    v94 = *(uint32_u *)&local_258[144];
    v95 = *(uint32_u *)&local_258[128];
    v96 = v_fcmp_olt32x4(v_select32x4(v59, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 0, 0, 0, 0)), v_select32x4(v85, v_fmuladd32x4(v_fneg32x4(v89), v92, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v89, v92)));
    v97 = v_eq32x4(v96, v96);
    if ((~v_select32x4(v61, v96 & v_fcmp_olt32x4(v_select32x4(v59, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 0, 0, 0, 0)), local_188), v96) & v97) == 0 || (~v64 & v97) == 0) {
        return v73;
    }
    if (a3->f0x38_8 != 1) {
        return 0;
    }
    a1->vt->vf19(a1, &local_268, 1);
    v98 = a3->f0x34_32;
    v99 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_258))->ctor_2(a1, v99, 0);
    *(ptr_u *)local_258 = (void *)&g_14669b0e0;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_258)), &local_148);
    v100 = v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), local_148);
    if (a2 == 0) {
        v101 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_258))->ctor_2(a1, v101, 0);
        *(ptr_u *)local_258 = (void *)&g_14669b0e0;
        v102 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_258[8] + 0x3b30) + 8))));
        v103 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_258[8]));
        v104 = *(uint32_u *)(v102 + ((int64_t)*(int32_u *)&local_258[24] << 2) + 76);
        if (v104 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v103->f0x8_64)))) {
            v105 = 0;
        } else {
            v106 = VCALL(v103, 30)(v103, v104);
            VCALL(v103, 33)(v103, (uint32_t)v106, local_258);
            v105 = *(uint128_t *)&local_258[16];
        }
        a1->vt->vf61(a1, local_258);
        v107 = v_fsub32x4(v105, local_268);
    } else {
        if (a2 != 1) {
            if (__builtin_expect(!!(a2 != 2), 0)) {
                return 0;
            }
            v108 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_258))->ctor_2(a1, v108, 0);
            *(ptr_u *)local_258 = (void *)&g_14669b0e0;
            v109 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_258[8] + 0x3b30) + 8))));
            v110 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_258[8]));
            v111 = *(uint32_u *)(v109 + ((int64_t)*(int32_u *)&local_258[24] << 2) + 76);
            if (v111 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v110->f0x8_64)))) {
                v112 = 0;
            } else {
                v113 = VCALL(v110, 30)(v110, v111);
                VCALL(v110, 33)(v110, (uint32_t)v113, local_258);
                v112 = *(uint128_t *)&local_258[16];
            }
            a1->vt->vf61(a1, local_258);
            v114 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v112, local_268), *(uint128_u *)local_258), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v100, v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
        v116 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_258))->ctor_2(a1, v116, 1);
        *(ptr_u *)local_258 = (void *)&g_14669b0e0;
        v117 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_258[8] + 0x3b30) + 8))));
        v118 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_258[8]));
        v119 = *(uint32_u *)(v117 + ((int64_t)*(int32_u *)&local_258[24] << 2) + 76);
        if (v119 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v118->f0x8_64)))) {
            v120 = 0;
        } else {
            v121 = VCALL(v118, 30)(v118, v119);
            VCALL(v118, 33)(v118, (uint32_t)v121, local_258);
            v120 = *(uint128_t *)&local_258[16];
        }
        a1->vt->vf61(a1, local_258);
        v107 = v_fsub32x4(local_268, v120);
    }
    v122 = v_shuffle32x4(v_fmul32x4(v107, *(uint128_u *)local_258), 0, 0, 1, 2, 7);
    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v100, v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

void sub_1443589b0(struct s_1443589b0_0 *a1, struct s_1443589b0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a3 <= 3) {
        switch ((uint64_t)a3) {
        case 0:
            v3 = a1->f0x20_f32 - a2->f0x20_f32;
            break;
        case 1:
            v3 = a1->f0x24_f32 - a2->f0x24_f32;
            break;
        case 2:
            v4 = v_fsub32x4((uint128_t)a1->f0x20_64, (uint128_t)a2->f0x20_64);
            v3 = f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
            break;
        case 3:
            v5 = 0;
            goto L_b4;
        default:
            __unreachable();
        }
        v5 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    L_b4:
        *(uint128_t *)v1 = v5;
    }
    v7 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v15 = rsqrtps(v14);
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fmul32x4(v16, v16);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
    *(uint128_t *)a4 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v19));
    v23 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v24 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v31 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v32 = rsqrtps(v31);
    v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v35 = v_fmul32x4(v33, v33);
    v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
    v37 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v38 = rsqrtps(v36);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v36);
    *(uint128_t *)v2 = v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v39, v37));
    return;
}
