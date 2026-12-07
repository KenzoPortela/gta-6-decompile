#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/audio/audio_1451e3040.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

uint64_t sub_140324a60(struct s_140324a60_0 *a1)
{
    struct s_140324a60_32 *v1;
    struct s_140324a60_35 *v2;
    uint128_t v3;
    struct s_140324a60_36 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v17, v18, v19, v20;
    uint8_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v34;
    void *v30, *v31, *v32, *v33, *v35;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_140324a60_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(v1->f0x48_64 + 16);
    ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(v1->f0x40_64 + 162), 0xd0c20a27,   &v3);
    v4 = (struct s_140324a60_36 *)a1->f0xa40_64;
    if (v4 == NULL) {
        v5 = 0xffffffff;
        v6 = 0xffffffff;
        v7 = 0xffffffff00000000;
        v8 = 0xffffffff;
        v9 = 0xffffffff00000000;
        v10 = 0xffffffff;
        v11 = 0xffffffff00000000;
        v12 = 0xffffffff00000000;
    } else {
        v13 = v4->f0x4_64;
        v14 = v4->f0x1c_64;
        v15 = v4->f0xc_64;
        v16 = v4->f0x14_64;
        v5 = (uint32_t)v13;
        v6 = (uint32_t)v15;
        v7 = v13 & 0xffffffff00000000;
        v8 = (uint32_t)v16;
        v9 = v15 & 0xffffffff00000000;
        v10 = (uint32_t)v14;
        v11 = v14 & 0xffffffff00000000;
        v12 = v16 & 0xffffffff00000000;
    }
    v17 = a1->f0xabc_f32;
    if (a1->f0xae8_8 == 1) {
        v18 = a1->f0xa6c_f32 * 6.6666665f;
        v19 = v18 + -0.33333334f;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32) & insert128(0x3faaaaab, as_u32(1.3333334f - v18), 0, 32))) * v17;
    }
    v20 = a1->f0xa74_f32;
    v21 = a1->f0xaeb_8;
    local_70 = (uint64_t)v2;
    local_78 = v5;
    local_80 = v6;
    local_88 = (uint64_t)v1;
    local_90 = v7;
    local_98 = v8;
    local_a0 = v9;
    if (!(v20 > 0.1f) || !(v17 > 0.0f)) {
        v22 = a1->f0x5ac_8;
        v23 = a1->f0x5fc_8;
        v24 = a1->f0x64c_8;
        v25 = a1->f0x69c_8;
        v26 = v22 == 255 ? 255 : (uint32_t)(uint8_t)(v22 + 1);
        v27 = v23 == 255 ? 255 : (uint32_t)(uint8_t)(v23 + 1);
        v28 = v24 == 255 ? 255 : (uint32_t)(uint8_t)(v24 + 1);
        v29 = v25 == 255 ? 255 : (uint32_t)(uint8_t)(v25 + 1);
    } else {
        v26 = 0;
        v27 = 0;
        v28 = 0;
        v29 = 0;
    }
    a1->f0x5ac_8 = v26;
    v30 = (void *)a1 + 1296;
    v31 = (void *)a1 + 1536;
    v32 = (void *)a1 + 1456;
    v33 = (void *)a1 + 1376;
    a1->f0x5ad_8 = 1;
    a1->f0x5fc_8 = v27;
    a1->f0x5fd_8 = 1;
    a1->f0x64c_8 = v28;
    a1->f0x64d_8 = 1;
    a1->f0x69c_8 = v29;
    a1->f0x69d_8 = 1;
    v34 = a1->f0x55c_8;
    v35 = (void *)a1 + 1616;
    local_a8 = (uint64_t)v35;
    a1->f0x55c_8 = v21 == 0 ? (v34 != 255 ? (uint32_t)(uint8_t)(v34 + 1) : 255) : 0;
    a1->f0x55d_8 = 1;
    sub_1451e3290(v1, 11, v30, v10 | v11, a1, 300, 0xffffffff, 300, -(int32_t)(0.0f < as_f32((uint32_t)v3)) & ((uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v3) * 0.01f) & as_u32(v17)));
    sub_1451e3290(a1->f0x8_64, 11, v33, v8 | v12, a1, 300, 0xffffffff, 300, (uint32_t)-(int32_t)(0.0f < a1->f0xa88_f32) & as_u32(v17));
    sub_1451e3290(a1->f0x8_64, 11, v32, v5 | v7, a1, 300, 0xffffffff, 300, v17);
    sub_1451e3290(a1->f0x8_64, 11, v31, v9 | v6, a1, 300, 0xffffffff, 300, v17);
    sub_1451e3290(a1->f0x8_64, 11, v35, v2->f0x54_64, a1, 300, 0xffffffff, 300, v17);
    sub_1451e3040(a1, v30);
    sub_1451e3040(a1, v33);
    sub_1451e3040(a1, v32);
    sub_1451e3040(a1, v31);
    return sub_1451e3040(a1, v35);
}
