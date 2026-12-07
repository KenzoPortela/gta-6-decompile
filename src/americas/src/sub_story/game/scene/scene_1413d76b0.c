#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413d76b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/task/ai_140f169b0.h"
#include "americas/src/sub_story/game/audio/audio_1410e64b0.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"

void sub_1413d76b0(struct s_1413d76b0_0 *a1)
{
    void *v1;
    int16_t v2;
    struct s_1410e64b0_0 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_68;

    sub_1413d78c0(a1);
    if ((uint8_t)sub_140bc68d0(a1) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140f169b0(*(uint32_u *)(v1 + 156)) != 0) {
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 132);
        if (v2 >= 0) {
            v3 = (struct s_1410e64b0_0 *)VCALL(v1, 19)(v1);
            v4 = a1->f0x48_f32;
            v5 = (uint128_t)as_u32(v4 * 0.5f);
            v6 = (uint128_t)as_u32(v4 * 0.31830987f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
            v10 = v_sitof32x4(v9);
            v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
            v14 = v9 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
            v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
            local_68 = v_shuffle32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
            sub_1410e64b0(v3, (uint32_t)v2, &local_68);
        }
    }
    sub_143d0d190(a1);
    sub_143d0d620(a1);
    sub_143d0d870(a1);
    sub_143d0d990(a1); return;
}

void sub_1413d78c0(struct s_1413d78c0_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3, v4;

    v1 = sub_140bc68d0(a1);
    v2 = a1->f0x1e4_8;
    if ((uint8_t)v1 != 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0xf7;
        a1->f0x1e4_8 = v4;
        v3 = v4;
    }
    a1->f0x1e4_8 = v3 | 8;
    return;
}
