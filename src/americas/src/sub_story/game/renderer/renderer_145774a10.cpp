#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145774a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca430.h"
#include "americas/src/sub_story/game/audio/audio_141ad93c0.h"
#include "americas/src/sub_story/game/peds/peds_141c3a000.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c9ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t class_146522510::sub_145774a10(struct s_1442c9ea0_32 *a2, void *a3)
{
    struct s_145774a10_32 *v1, *v7;
    uint16_t v2;
    void *v3, *v33, *v36;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v16, v18, v20, v21, v22, v24, v25, v26, v27, v29,
        v30, v31, v32;
    float v5, v15, v17, v19, v23, v28;
    uint32_t v34;
    struct s_1400d0320_1 *v35;
    uint64_t v37;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint8_t local_968[48];
    uint8_t local_928[32];
    uint8_t local_908[1584];
    uint8_t local_2d8[572];

    v1 = (struct s_145774a10_32 *)this->f0x950_64;
    v2 = this->f0x4e4_16;
    v3 = ((char *)((void *)a2)) + 256;
    v4 = *(uint128_t *)v3;
    v5 = v1->f0x1a0_f32 + a2->f0x108_f32;
    *(v256_u *)&local_968[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_968 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_968[32] = 0xffffffff00000000;
    *(uint16_u *)&local_968[40] = 0xffff;
    v6 = v1->f0x80_32;
    local_988 = v4;
    local_978 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(v5), 0, 1, 4, 3), v4, 0, 1, 2, 4);
    if ((uint8_t)sub_145774dc0(this, &local_988, &local_978, v6, ((uint64_t)(local_968))) != 0) {
        v5 = *(float_u *)&local_968[8];
    }
    v7 = (struct s_145774a10_32 *)this->f0x950_64;
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)v3;
    v10 = v7->f0x74_32;
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9);
    v12 = (uint32_t)this->sub_145774fb0(((struct s_145774fb0_1 *)(a2)), a3);
    v13 = v_shuffle64x2(v11, v11, 1, 2);
    v14 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9);
    v15 = f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)));
    v16 = insert128(v13, as_u32(v15), 0, 32);
    v17 = f32_max_x86(v15, v5);
    v18 = insert128(v13, as_u32(v17), 0, 32);
    v19 = a2->f0xf8_f32;
    v20 = v_shuffle32x4(v11, v16, 0, 1, 4, 3);
    v21 = v_shuffle32x4(v14, v16, 0, 1, 4, 3);
    ((void (*)(FD_ANYARGS))sub_1415c5b50)(this->f0x10_64,   &v22);
    v23 = f32_max_x86(v17 + (as_f32((uint32_t)v22) - v19), v7->f0x78_f32) + v7->f0x7c_f32;
    v24 = v_fsub32x4(v21, v20);
    v25 = v_fmul32x4(v24, v24);
    this->f0xa48_32 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v26 = v7->f0x80_32;
    local_998 = v21;
    local_9a8 = v20;
    if ((uint8_t)sub_145774dc0(this, &local_9a8, &local_998, v26, ((uint64_t)(local_968))) != 0) {
        v27 = v_fmuladd32x4(*(uint128_t *)a3, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), *(uint128_u *)local_968);
        v28 = *(float_u *)(this->f0x950_64 + 120);
        v29 = v_fsub32x4(v27, v20);
        v30 = v_fmul32x4(v29, v29);
        if (v28 * v28 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
            return 0;
        }
        v31 = v_fsub32x4(v27, *(uint128_u *)(((char *)((void *)a2)) + 240));
        v32 = v_fmul32x4(v31, v31);
        this->f0xa48_32 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    }
    v33 = ((char *)((void *)this)) + 1272;
    v34 = (uint32_t)v2 & 1;
    sub_144e710b0(((struct s_1400cb5a0_34 *)(v33)));
    *(uint32_u *)&local_908[1552] = 0;
    *(uint128_u *)&local_908[1560] = 0;
    *(ptr_u *)&local_908[1576] = local_2d8;
    *(uint32_u *)&local_908[1568] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_141c3a000(((struct s_14129fec0_0 *)(local_908)));
    *(uint64_u *)&local_908[1144] = 0x800000;
    v35 = (struct s_1400d0320_1 *)this->f0x10_64;
    *(uint64_u *)&local_908[1136] = sub_1415c5b10(v35);
    *(uint8_t *)&local_908[1164] = 14;
    sub_144f64030(((struct s_140095710_0 *)(local_908)), v35, 0);
    *(uint64_u *)&local_908[1152] = 0x40000;
    *(uint128_t *)local_928 = v_shuffle32x4(v20, v18, 0, 1, 4, 3);
    *(uint128_t *)&local_928[16] = v_shuffle32x4(v21, v18, 0, 1, 4, 3);
    v36 = (void *)sub_144febb80(local_908);
    local_9c8 = 0;
    local_9b8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v36, local_928, &local_9b8, &local_9c8);
    sub_144f65410(((struct s_140095710_0 *)(local_908)), ((struct s_1400cb5a0_34 *)(v33)));
    this->f0x520_64 = *(uint64_u *)&local_908[1560];
    memcpy(((char *)((void *)this)) + 1328, v36, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_908)), v34);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_908[1572] = 0;
    v37 = *(uint64_u *)&local_908[1576];
    if ((uint64_t)local_2d8 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_908[1568] = 6;
    *(uint64_u *)&local_908[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return 2;
}

int32_t sub_145774dc0(struct s_145774dc0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_145774dc0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v6;
    struct s_145774dc0_33 *v5;
    struct s_1400d0320_1 *v7;
    uint16_t v8;
    uint64_t v9;
    uint32_t v10;
    uint128_t local_948;
    uint8_t local_938[32];
    uint8_t local_910[37];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = (struct s_145774dc0_32 *)a1->f0x950_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0xbd_8;
    }
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_8e8)));
    *(uint64_u *)local_910 = a5;
    *(uint128_u *)&local_910[8] = 0;
    *(uint64_u *)&local_910[24] = 0x1ffffffff;
    *(uint32_u *)&local_910[32] = 0;
    *(uint8_t *)&local_910[36] = 0;
    sub_144f65410(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400cb5a0_34 *)(local_910)));
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = (struct s_145774dc0_33 *)sub_144febb80(local_8e8);
    v6 = (uint32_t)a4;
    *(uint128_t *)local_938 = v4;
    local_948 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_938[16] = v3;
    sub_1453159b0(v5, local_938, &local_948);
    v5->f0x60_8 = v2;
    v7 = (struct s_1400d0320_1 *)a1->f0x10_64;
    *(uint64_u *)&local_8e8[1136] = sub_1415c5b10(v7);
    *(uint64_u *)&local_8e8[1144] = 0x2000001e00;
    *(uint8_t *)&local_8e8[1164] = 14;
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v7, 0);
    *(uint64_u *)&local_8e8[1152] = 0x40000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    v8 = *(uint16_u *)&local_910[30];
    sub_144e510e0(((struct class_1463708a0 *)(local_910)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v9 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    v10 = ((uint64_t)local_8e8 & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v10;
}

float class_146522510::sub_145774fb0(struct s_145774fb0_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v12;
    uint8_t v3;
    float v4, v6;
    bool v5;
    uint128_t v7, v8, v9, v10, v11, v14, v15, v16, v17;
    uint32_t v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = this->f0x4e4_16;
    v2 = (void *)this->f0x950_64;
    v3 = a2->f0x1bc_8;
    v4 = *(float_u *)(((char *)(v2)) + ((uint64_t)(((uint32_t)v1 & 8) >> 3) << 2) + 136);
    v5 = (v3 & 2) == 0;
    if (v5) {
        v6 = 0.0f;
    } else {
        v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 336), *(uint128_u *)(((char *)((void *)a2)) + 240)), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v6 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + v4);
    }
    if ((v3 & 4) != 0) {
        v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 384), *(uint128_u *)(((char *)((void *)a2)) + 240)), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v6 = f32_max_x86(v6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + v4);
    }
    if (!v5) {
        v11 = *(uint128_t *)a3;
        local_98 = v11;
        sub_1415ca5a0(v1, v2, &local_58, 1, ((uint64_t)(&local_98)));
        v12 = ((char *)((void *)a2)) + 240;
        *(uint128_t *)local_68 = *(uint128_t *)v12;
        v13 = a2->f0x148_32;
        *(uint32_u *)&local_68[8] = v13;
        v14 = *(uint32_u *)(((char *)(v2)) + 144);
        *(uint128_t *)local_78 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_68);
        v15 = local_58;
        *(uint32_u *)&local_78[8] = v13;
        local_a8 = v15;
        sub_141ad9e90(&local_88, &local_a8, ((struct s_140014c20_0 *)(v12)), ((struct s_1400044d0_16 *)(local_68)), ((uint64_t)(local_78)));
        v16 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(local_88, *(uint128_u *)v12)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v6 = f32_max_x86(v6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) + v4);
    }
    return f32_max_x86(v6, *(float_u *)(((char *)(v2)) + 132));
}
