#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/audio/audio_1433a0f10.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_142018d80(struct s_142018d80_0 *a1, struct s_14095b900_0 *a2)
{
    v256_t v1, v26, v27;
    struct s_142018d80_32 *v2;
    float v3, v5, v12, v18;
    uint128_t v4, v6, v8, v9, v11, v14, v15, v16, v17;
    uint32_t v7, v13, v22, v25;
    uint8_t v10, v19, v23;
    struct s_142018d80_33 *v20;
    struct s_142018d80_34 *v21;
    struct s_142018d80_35 *v24;
    uint8_t local_168[80];
    uint8_t local_118[127];

    v1 = *(v256_u *)((void *)a1 + 32);
    v2 = (struct s_142018d80_32 *)a1->f0x10_64;
    *(v256_u *)&local_168[48] = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_168[16] = v1;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0xbd_8 != 1) {
        return;
    }
    v3 = a1->f0xac_f32;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
    v6 = insert128(v4, as_u32(v5), 0, 32);
    if (v2->f0xa4_f32 > v5) {
        return;
    }
    v7 = a1->f0xa4_32;
    v8 = a1->f0xa8_32;
    v9 = a1->f0xb0_32;
    v10 = a1->f0xbc_8;
    *(uint128_t *)local_168 = *(uint128_t *)((void *)a1 + 144);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_168, 0,   &v11);
    v12 = v2->f0xa0_f32;
    if (as_f32((uint32_t)v11) > v12 * v12) {
        return;
    }
    v13 = v2->f0x9c_32;
    if (v13 == 0) {
        return;
    }
    v14 = sub_144e8f130(v8, 0.0f, 1.0f);
    v15 = sub_144e8f130(v7, 0.0f, 1.0f);
    v16 = sub_144e8f130(v6, v2->f0xa4_32, v2->f0xa8_32);
    v17 = sub_144e8f130(v9, 0.0f, v7);
    if (v10 == 0) {
        v18 = v3;
        v3 = 0.0f;
    } else {
        v18 = 0.0f;
    }
    if (v3 > v18) {
        v19 = 1;
    } else {
        v19 = 0;
    }
    v20 = (struct s_142018d80_33 *)a1->f0x0_64;
    v21 = (struct s_142018d80_34 *)v20->f0x1160_64;
    if (v21 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v21->f0x30_8;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v25 = (uint32_t)(((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    v26 = *(v256_u *)&local_168[16];
    v27 = *(v256_u *)&local_168[48];
    *(uint32_u *)local_118 = v22;
    *(uint32_u *)&local_118[4] = 0;
    *(ptr_u *)&local_118[8] = v20;
    *(uint64_u *)&local_118[16] = 7;
    *(uint32_u *)&local_118[24] = v13;
    *(v256_u *)&local_118[32] = v26;
    *(v256_u *)&local_118[64] = v27;
    *(uint32_u *)&local_118[96] = a1->f0xa0_32;
    *(uint32_u *)&local_118[100] = v14;
    *(uint32_u *)&local_118[104] = v15;
    *(uint32_u *)&local_118[108] = v16;
    *(uint32_u *)&local_118[112] = v17;
    *(uint64_u *)&local_118[116] = a1->f0xb4_64;
    *(uint8_t *)&local_118[124] = a1->f0xbe_8;
    *(uint8_t *)&local_118[125] = 1;
    *(uint8_t *)&local_118[126] = v19;
    sub_1433a0f10(local_118, a2);
    return;
}
