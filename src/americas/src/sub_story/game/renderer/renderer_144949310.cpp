#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949310.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1449476c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14669dd20 *class_1466a20f0::vf1()
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct class_14669dd20 *v2;
    float v7;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = (struct class_14669dd20 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = this->f0x20_f32;
        v8 = (uint128_t)as_u32(v7 * 0.008726646f);
        v9 = (uint128_t)as_u32(v7 * 0.005555555f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        local_78 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1)), v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        sub_1415d0f00(((char *)((void *)v2)) + 16, &local_78);
        v2->vt = ((struct class_14669dd20_vtbl *)((void *)&g_14669dd20));
    }
    return v2;
}
