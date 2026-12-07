#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb6f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/network/network_1412c5d80.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/audio/audio_141876d10.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int32_t sub_144cb6f30(struct class_146720e30 *a1, struct s_144f64640_0 *a2, struct s_144cb6f30_2 *a3)
{
    struct s_144ee2e80_0 *v1;
    void *v2, *v9, *v77;
    struct s_144cb6f30_32 *v3;
    struct s_144cb6f30_33 *v4;
    struct s_144cb6f30_34 *v5;
    struct s_1453d8fb0_0 *v6;
    struct s_144cb6f30_35 *v7;
    struct s_144cb6f30_36 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70,
        v71, v72, v73, v74, v82, v83, v88;
    uint64_t v56, v75, v81;
    uint8_t v57, v76;
    uint32_t v58, v67;
    struct s_144cb6f30_37 *v59;
    v256_t v78, v79, v80, v84, v85, v86, v87, v89, v90, v91;
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_144cb6f30_32 *)sub_144ee2e80(v1, v2, 3);
    v4 = (struct s_144cb6f30_33 *)sub_144ee2e80(v1, v2, 4);
    v5 = (struct s_144cb6f30_34 *)sub_144ee2e80(v1, v2, 5);
    v6 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v7 = (struct s_144cb6f30_35 *)sub_1453d8fb0(v6, 3);
    local_120 = sub_1453d8fb0(v6, 4);
    v8 = (struct s_144cb6f30_36 *)sub_1453d8fb0(v6, 5);
    a3->f0x58_64 = 0x3f80000000000000;
    a3->f0x68_32 = 1;
    v3->f0x58_64 = 0x3f80000000000000;
    v3->f0x68_32 = 1;
    v9 = (void *)a1 + 768;
    v10 = *(uint128_t *)v9;
    a3->f0x2c_32 = 1;
    *(uint128_t *)((void *)a3 + 48) = v10;
    v11 = *(uint128_t *)v9;
    v12 = a1->f0x31c_32;
    v13 = a1->f0x310_32;
    v14 = a1->f0x314_32;
    v15 = a1->f0x318_32;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v16, v11, 0, 5, 2, 7);
    v18 = v_shuffle32x4(v16, v11, 4, 1, 2, 7);
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v11, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11))));
    v20 = v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 1, 2, 7);
    sub_144db6f30(a2, local_f8, v7->f0x18_32);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v31 = v_fmul32x4(v26, v26);
    v32 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v34 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v35 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v33), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v30));
    v36 = *(uint128_t *)local_f8;
    v37 = v_shuffle32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v39 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
    v40 = v_fmuladd32x4(v39, v34, v_fmul32x4(v32, v38));
    v41 = v_fadd32x4(v40, v40);
    v42 = *(uint32_u *)&local_f8[12];
    v43 = v_fmul32x4(v35, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
    v46 = v_sitof32x4(v45);
    v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v45 & u128(0x100000001, 0x100000001);
    v51 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
    v52 = v_select32x4(v_eq32x4(v50, 0), v51, v49);
    v53 = v_select32x4(v_sub32x4(0, v50), v51, v49);
    v54 = v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v55 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)((void *)v3 + 32) = v_shuffle32x4(v_fmul32x4(v54, v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v25), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)))), v55, 0, 1, 2, 7);
    *(uint128_t *)((void *)v3 + 48) = 0;
    v56 = sub_1412c5d80(a1, 0);
    v57 = (uint8_t)sub_1412c5d80(a1, 1);
    if (((v57 ^ 1) | (uint8_t)v56) != 0) {
        v58 = 0;
    } else {
        v59 = (struct s_144cb6f30_37 *)local_120;
        local_120 = (uint64_t)v5;
        sub_144db6f30(a2, local_108, v59->f0x18_32);
        v60 = *(uint128_t *)local_108;
        v61 = v_shuffle32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v63 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
        v64 = v_fmuladd32x4(v63, v34, v_fmul32x4(v32, v62));
        v65 = v_fadd32x4(v64, v64);
        v66 = *(uint32_u *)&local_108[12];
        v5 = (struct s_144cb6f30_34 *)local_120;
        *(uint128_t *)((void *)v4 + 32) = v_shuffle32x4(v_fmul32x4(v54, v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v25), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)))), v55, 0, 1, 2, 7);
        *(uint128_t *)((void *)v4 + 48) = 0;
        v58 = 0x3f800000;
    }
    if ((v57 | ((uint8_t)v56 ^ 1)) != 0) {
        v67 = 0;
    } else {
        sub_144db6f30(a2, local_118, v8->f0x18_32);
        v68 = *(uint128_t *)local_118;
        v69 = v_shuffle32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v71 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
        v72 = v_fmuladd32x4(v71, v34, v_fmul32x4(v32, v70));
        v73 = v_fadd32x4(v72, v72);
        v74 = *(uint32_u *)&local_118[12];
        *(uint128_t *)((void *)v5 + 32) = v_shuffle32x4(v_fmul32x4(v54, v_fadd32x4(v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v25), v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v70)))), v55, 0, 1, 2, 7);
        *(uint128_t *)((void *)v5 + 48) = 0;
        v67 = 0x3f800000;
    }
    v4->f0x58_32 = 0;
    v4->f0x5c_32 = v58;
    v4->f0x68_32 = 1;
    v5->f0x58_32 = 0;
    v5->f0x5c_32 = v67;
    v5->f0x68_32 = 1;
    if ((int8_t)a1->f0x74a_8 > -1) {
        v75 = 0;
    } else {
        v76 = a1->f0x744_8;
        v77 = (void *)a3 + 128;
        v78 = concat256_128(__clobbered_ymm6h, u128(0x8000000080000000, 0x8000000080000000));
        v79 = or256(v_shuffle64x4(zext256_8(v76), zext256_8(v76), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v75 = (uint32_t)((uint64_t)v76 + 8) & 0xfffffff8;
        v80 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v76 - 1) * (uint64_t)v76) >> 1) + ((uint64_t)v76 << 1) + 1)));
        v81 = 0;
        v82 = u128(0x400000003, 0x200000001);
        v83 = u128(0x800000007, 0x600000005);
        do {
            v84 = concat256_128(v83, v82);
            v85 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
            v86 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v79)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v79)));
            v87 = xor256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), v_eq32x8(v78, v78));
            v88 = ((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87));
            v89 = v_add32x8(v84, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v90 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v84, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v84, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0));
            v91 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v88, v88, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v81,   v77,   trunc128_256(v91),   trunc128_256(v90),   extract128_256(v91, 128),   extract128_256(v90, 128));
            v81 = v81 + 8;
            v82 = trunc128_256(v89);
            v83 = extract128_256(v89, 128);
        } while (v75 != v81);
        a1->f0x74a_8 = a1->f0x74a_8 & 0x7f;
    }
    return v75;
}
