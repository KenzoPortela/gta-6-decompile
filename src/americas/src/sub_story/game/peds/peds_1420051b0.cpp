#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420051b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453453c0.h"

int8_t class_1463d6850::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint64_t v1, v51;
    struct s_1420051b0_32 *v2;
    struct s_1420051b0_33 *v3;
    uint32_t v4, v52, v53;
    uint128_t v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v54;
    float v7, v8, v10;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint8_t local_158[25];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
    v2 = (struct s_1420051b0_32 *)sub_1403ccb30(this->f0x1c_32, this->f0x20_32, ((void *)(v1)));
    *(uint64_u *)local_e8 = v2->f0x0_64;
    *(uint64_u *)&local_e8[8] = v2->f0x8_64;
    local_17c = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_e8)), a3, local_158, 2, 0);
    v3 = (struct s_1420051b0_33 *)sub_144ecfea0(((void *)(v1)));
    v4 = v3->f0x10_32;
    local_128 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v4, 1,   &v5);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v1))))), local_f8);
    v6 = *(uint128_t *)local_f8;
    v7 = *(float_u *)&local_f8[8] - as_f32((uint32_t)v5);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    *(uint128_t *)&local_178[16] = v11;
    v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, u128(0x358637bd358637bd, 0x358637bd358637bd)))), 0, 32);
    v13 = v_shuffle32x4(v12, v12, -1, -1, 4, -1);
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_158)), a2, a4, v1);
    sub_1452448d0(((struct s_140030e40_0 *)(local_158)), &local_108);
    v14 = local_108;
    v15 = v_fsub32x4(v14, v6);
    v16 = v_fcmp_olt32x4(v15, 0);
    v17 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v15, v_select32x4(v16, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v15);
    v18 = v_fmul32x4(v14, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    *(uint64_u *)&local_158[16] = 0x3f00000000000000;
    *(uint8_t *)&local_158[24] = 2;
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v28);
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = (uint32_t)v30;
    v32 = (uint32_t)v29;
    v33 = v_shuffle32x4(v29, v30, 2, 2, 6, 6);
    v34 = v_shuffle32x4(v30, v29, 2, 2, 6, 6);
    *(uint128_t *)local_178 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v30, 1, 1, 5, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v30, v29, 1, 1, 5, 5)), v_shuffle32x4(v34, v34, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_145244870(local_158, local_178);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_158)), &local_118, 1);
    v35 = v_fmul32x4(v17, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v35, (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v42 = v36 & u128(0x100000001, 0x100000001);
    *(uint64_u *)&local_158[16] = 0x3f00000000000000;
    *(uint8_t *)&local_158[24] = 2;
    v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
    v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
    v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = (uint32_t)v45;
    v48 = (uint32_t)v46;
    v49 = v_shuffle32x4(v45, v46, 2, 2, 6, 6);
    v50 = v_shuffle32x4(v46, v45, 2, 2, 6, 6);
    *(uint128_t *)local_178 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v46, 1, 1, 5, 5), v_shuffle32x4(v48, v48, 0, 0, 0, 0)), v_shuffle32x4(v49, v49, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v45, 1, 1, 5, 5)), v_shuffle32x4(v50, v50, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_145244870(local_158, local_178);
    v51 = sub_144fb81a0(((struct s_140030e40_0 *)(local_158)), local_178, 1);
    v52 = local_17c;
    a4->f0xb0_32 = v52;
    a4->f0xec_32 = v52;
    a4->f0xf0_32 = v52;
    v53 = *(uint128_t *)&local_178[16];
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v13;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v13;
    *(uint128_t *)(((char *)((void *)a4)) + 160) = v13;
    a4->f0x24_32 = v53;
    v54 = local_118;
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v54;
    *(uint128_t *)(((char *)((void *)a4)) + 256) = v54;
    local_138 = *(uint128_t *)local_178;
    sub_1453453c0(a4, &local_138);
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    a4->f0x17c_64 = 0;
    return v51;
}
