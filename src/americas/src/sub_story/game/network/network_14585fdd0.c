#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585fdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"

void sub_14585fdd0(struct class_146698380 *a1, struct s_14585fdd0_1 *a2, struct class_14669a4c0 *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint64_t v4, v31;
    struct s_14585fdd0_32 *v27, *v28;
    void *v29;
    uint8_t v30, v32, v33, v34;
    struct s_14585fdd0_38 *v35;
    float v36, v37;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[26];

    v1 = *(uint128_t *)((void *)a1 + 272);
    v2 = *(uint128_t *)&a1->f0x100_32;
    v3 = *(uint128_t *)((void *)a1 + 288);
    v4 = a1->f0x20_64;
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v2, v1, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v1, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v13 = v_fadd32x4(v11, v12);
    v14 = v_fsub32x4(v11, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a1->f0x128_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a1->f0x100_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a1->f0x114_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)((void *)a1 + 304);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v7);
    local_98 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v17) & v_fcmp_olt32x4(v22, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = (struct s_14585fdd0_32 *)a2->f0x8_64;
    sub_140473180(a2->f0x0_64, v27->f0x0_64, v27->f0x30_32, 0xc68a48f6, 0x21568e9e, &local_98);
    local_a8 = v25;
    v28 = (struct s_14585fdd0_32 *)a2->f0x8_64;
    sub_14013e470(a2->f0x0_64, v28->f0x0_64, v28->f0x30_32, 0xc68a48f6, 0xa8096a03, &local_a8);
    v29 = (void *)sub_1415fd060(a1, 4, 0);
    if (v29 != NULL) {
        v30 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 74);
        v31 = v4 + 160;
        *(ptr_u *)&local_88[8] = a3;
        *(uint8_t *)&local_88[16] = v30;
        *(uint16_u *)&local_88[24] = 0;
        *(ptr_u *)local_88 = (void *)&g_14669deb0;
        sub_141489c90(v29, local_88, 0x74122a, (((uint32_t)a1->f0x2a0_8 ^ 1) << 6) + v31, 0x3f800000, 0x3f800000);
        v32 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 75);
        *(ptr_u *)&local_88[8] = a3;
        *(uint8_t *)&local_88[16] = v32;
        *(uint16_u *)&local_88[24] = 1;
        *(ptr_u *)local_88 = (void *)&g_14669deb0;
        sub_141489c90(v29, local_88, 0x74122a, (((uint32_t)a1->f0x700_8 ^ 1) << 6) + v31, 0x3f800000, 0x3f800000);
        v33 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 76);
        *(ptr_u *)&local_88[8] = a3;
        *(uint8_t *)&local_88[16] = v33;
        *(uint16_u *)&local_88[24] = 2;
        *(ptr_u *)local_88 = (void *)&g_14669deb0;
        sub_141489c90(v29, local_88, 0x74122a, (((uint32_t)a1->f0xb60_8 ^ 1) << 6) + v31, 0x3f800000, 0x3f800000);
        v34 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 77);
        *(ptr_u *)&local_88[8] = a3;
        *(uint8_t *)&local_88[16] = v34;
        *(uint16_u *)&local_88[24] = 3;
        *(ptr_u *)local_88 = (void *)&g_14669deb0;
        sub_141489c90(v29, local_88, 0x74122a, (((uint32_t)a1->f0xfc0_8 ^ 1) << 6) + v31, 0x3f800000, 0x3f800000);
    }
    v35 = (struct s_14585fdd0_38 *)sub_1415fd060(a1, 1, 0);
    if (v35 != NULL) {
        v36 = f32_min_x86(f32_max_x86(a1->f0xb0_f32, 0.0f), 1.0f);
        v35->f0x34_f32 = v36;
        v37 = v35->f0x20_f32;
        if (v37 == 0.0f) {
            v35->f0x30_f32 = v36;
        }
    }
    return;
}
