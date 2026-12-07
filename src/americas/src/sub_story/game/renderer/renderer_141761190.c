#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9dc0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ef70.h"

void sub_141761190(void *a1, void *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v5, v7;
    uint128_t v3, v6;
    uint32_t v4, v8, v9, v10, v11;
    uint8_t local_e8[32];
    uint8_t local_b8[44];
    uint8_t local_88[109];

    *(uint8_t *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[36] = 0x3f800000;
    v1 = *(uint8_t *)&g_14ab83a0d;
    v2 = a5;
    v3 = *(uint128_t *)a1;
    v4 = *(uint32_u *)&g_149587500;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0xffffffff;
    *(uint128_t *)local_b8 = v3;
    *(uint64_u *)&local_b8[16] = a3;
    *(uint32_u *)&local_b8[40] = v4;
    *(uint8_t *)&local_b8[25] = v2;
    *(uint64_u *)&local_b8[28] = 0x3d4ccccd41700000;
    if (v1 != 0) {
        return;
    }
    if ((*(uint8_t *)&g_14ab83a0e & 1) != 0) {
        return;
    }
    v5 = a6 << 4;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(uint64_u *)&local_88[40] = 0;
    *(v256_u *)&local_88[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[68] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[100] = 0xffffffff;
    *(uint64_u *)&local_88[64] = a3;
    *(uint128_t *)&local_88[16] = *(uint128_t *)a2;
    *(ptr_u *)&local_88[72] = a4;
    if ((uint8_t)sub_14552ef70(local_b8, local_e8) != 0) {
        v6 = *(uint128_t *)local_e8;
        v7 = *(uint8_t *)&local_e8[20];
        v8 = *(uint32_u *)&local_e8[16];
        v9 = *(uint32_u *)&local_e8[28];
        *(uint128_t *)local_88 = v6;
        *(uint32_u *)&local_88[96] = v8;
        *(uint128_t *)&local_88[48] = v6;
        *(uint32_u *)&local_88[104] = v9;
        *(uint8_t *)&local_88[108] = v5 | ((v7 == 13) << 1) | 1;
    } else {
        if ((uint8_t)sub_141761310(local_b8, local_e8) == 0) {
            return;
        }
        v10 = *(uint32_u *)&local_e8[16];
        v11 = *(uint32_u *)&local_e8[28];
        *(uint128_t *)local_88 = *(uint128_t *)a1;
        *(uint32_u *)&local_88[96] = v10;
        *(uint8_t *)&local_88[108] = v5;
        *(uint128_t *)&local_88[48] = *(uint128_t *)a1;
        *(uint32_u *)&local_88[104] = v11;
    }
    sub_141bf9ed0(local_88);
    return;
}

int8_t sub_141761310(struct s_141761310_0 *a1, struct s_141761310_1 *a2)
{
    uint32_t v1, v2, v31, v34, v35;
    uint64_t v3, v30, v32;
    void *v4;
    struct s_141761310_32 *v5;
    struct s_141761310_33 *v6, *v7, *v37;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint16_t v9;
    struct s_141761310_34 *v33;
    uint8_t v36;

    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_32;
    v3 = ((uint64_t)v1 << 3) + (uint64_t)g_14980fab0;
    v4 = (void *)g_14980fab0;
    do {
        v4 = v4 + 8;
        v5 = *(ptr_u *)v4;
        if ((uint8_t)sub_1400f9dc0(v5->f0x70_32, v2) == 0) continue;
        v6 = (struct s_141761310_33 *)v5->f0x2a8_64;
        if (v6 == NULL) continue;
        v7 = (struct s_141761310_33 *)v6->f0x10_64;
        if (v7 == NULL) continue;
        v8 = *(uint128_t *)a1;
        v9 = v6->f0x94_16;
        v10 = *(uint128_t *)((void *)v6 + 112);
        do {
            __unknown("unlifted vcvtph2ps",   v9,   &v11);
            v12 = v_shuffle32x4(v10, insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.5f), 0, 32), 0, 1, 2, 4);
            v9 = v7->f0x94_16;
            __unknown("unlifted vcvtph2ps",   v9,   &v13);
            v10 = *(uint128_t *)((void *)v7 + 112);
            v14 = v_shuffle32x4(v10, insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.5f), 0, 32), 0, 1, 2, 4);
            v15 = v_fsub32x4(v12, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
            v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v14, v12), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v20, v15), v_shuffle32x4(v15, v15, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v20, v18), 0, 1, 2, 7)));
            v22 = v_fcmp_olt32x4(v21, v12);
            v23 = v_select32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v12, v21);
            v24 = v_fcmp_olt32x4(v23, v14);
            v25 = v_select32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v14, v23);
            v26 = v_fsub32x4(v25, v8);
            v27 = v_fmul32x4(v25, v25);
            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
            v30 = a1->f0x10_64;
            if (v30 != 0) {
                v31 = v5->f0x2a0_32;
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 == 0x1ffff) goto continue_b6;
                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                if (v33 == NULL) goto continue_b6;
                v34 = v33->f0x30_32;
                v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                if (v30 != ((((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0)) goto continue_b6;
            }
            v36 = 1;
            if (a2 == NULL) {
                return v36;
            }
            *(uint128_t *)a2 = *(uint128_t *)((void *)v6 + 96);
            a2->f0x1c_32 = (uint32_t)(v25 >> 96);
            a2->f0x20_8 = 0;
            a2->f0x10_32 = v5->f0x70_32;
            a2->f0x14_8 = 255;
            a2->f0x18_32 = v5->f0x7c_32;
            return v36;
        continue_b6:
            v37 = (struct s_141761310_33 *)v7->f0x10_64;
            v6 = v7;
            v7 = v37;
        } while (v7 != NULL);
    } while ((uint64_t)v4 != v3);
    return 0;
}
