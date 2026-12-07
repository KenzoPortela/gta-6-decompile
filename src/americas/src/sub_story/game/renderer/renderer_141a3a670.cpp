#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"

void class_1462e6510::vf48(float a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2, *v20;
    struct s_141a3a670_32 *v21;

    v1 = (uint128_t)as_u32(a2);
    v2 = ((char *)((void *)this)) + 96;
    v3 = v_shuffle32x4(*(uint128_t *)v2, 0x3f800000, -1, -1, 4, 3);
    v4 = (uint128_t)as_u32(a2 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_shuffle32x4(v_shuffle32x4(0, v17, 4, 1, 2, 3), v16, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v_shuffle32x4(0, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v17, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v18;
    v20 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v20 = v_shuffle32x4(v19, *(uint128_u *)v20, 0, 1, 2, 7);
    *(uint128_t *)v2 = v3;
    this->vt->vf52(this, v3);
    this->vt->vf56(this, 0, 1);
    sub_1452ae3f0(this->f0x9c_32);
    if ((this->f0xee_8 & 0x40) != 0) {
        v21 = (struct s_141a3a670_32 *)sub_1424e2930(this->f0x9c_32);
        if (v21->f0x11d_8 == 0) {
            *(uint128_t *)(((char *)((void *)v21)) + 96) = v18;
            *(uint128_t *)(((char *)((void *)v21)) + 112) = v19;
            *(uint64_u *)(((char *)((void *)v21)) + 128) = 0;
            *(uint64_u *)(((char *)((void *)v21)) + 136) = 0x3f8000003f800000;
        }
    }
    return;
}
