#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/scene/scene_140958c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/audio/audio_1433a1070.h"
#include "americas/src/sub_story/game/audio/audio_1433a1160.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f53a20.h"
#include "americas/src/sub_story/game/network/network_144f53f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/scene/scene_14542c5b0.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"

void sub_140958e70(struct s_140958e70_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;
    v256_t v3;
    uint8_t local_b8[160];

    v1 = a1->f0x168_64;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x7e_8 != 0 || a1->f0x80_8 != 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)a1)) + 240);
    }
    if (a1->f0x164_8 == 0) {
        v2 = a1->f0xde_8;
        *(uint64_u *)local_b8 = a1->f0x88_64;
        v3 = *(v256_u *)(((char *)((void *)a1)) + 144);
        *(v256_u *)&local_b8[48] = *(v256_u *)(((char *)((void *)a1)) + 176);
        *(v256_u *)&local_b8[16] = v3;
        *(uint128_t *)&local_b8[80] = *(uint128_t *)(((char *)((void *)a1)) + 256);
        *(uint128_t *)&local_b8[96] = *(uint128_t *)(((char *)((void *)a1)) + 288);
        *(uint128_t *)&local_b8[112] = *(uint128_t *)(((char *)((void *)a1)) + 304);
        *(uint64_u *)&local_b8[136] = a1->f0x150_64;
        *(uint64_u *)&local_b8[144] = a1->f0x170_64;
        *(uint64_u *)&local_b8[152] = v1;
        *(uint32_u *)&local_b8[128] = a1->f0x144_32;
        sub_1409591d0(((struct s_1409591d0_0 *)(local_b8)));
        if (v2 == 0) {
            return;
        }
        sub_14095a300(a1, a2);
        sub_140959d90(a1);
        sub_140958fb0(a1);
        sub_140959450(a1);
        sub_140959880(a1);
    }
    sub_14095aa80(a1, a2); return;
}

void sub_140958fb0(struct s_140958fb0_0 *a1)
{
    struct s_140958fb0_32 *v1;
    float v2, v3;
    uint32_t v4, v19, v22;
    void *v5;
    v256_t v6, v7, v23, v24;
    uint8_t v8, v14, v20;
    uint128_t v9, v10, v11, v12, v13, v15, v16;
    struct s_140958fb0_33 *v17;
    struct s_140958fb0_34 *v18;
    struct s_140958fb0_35 *v21;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[125];

    v1 = (struct s_140958fb0_32 *)a1->f0x168_64;
    v2 = a1->f0x6c_f32;
    v3 = v1->f0xcc_f32;
    if (__builtin_expect(!!(v3 > v2), 1)) {
        return;
    }
    v4 = v1->f0xbc_32;
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 144;
    v6 = *(v256_u *)v5;
    *(v256_u *)&local_128[32] = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)local_128 = v6;
    v7 = *(v256_u *)v5;
    v8 = a1->f0x78_8;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_168[16] = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)local_168 = v7;
    v10 = a1->f0x54_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v11, *(uint128_u *)&local_128[32], v9);
    v12 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_168, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 0.0f) ^ v8;
    sub_14095b370(local_1a8, ((struct s_1401ec2b0_35 *)(local_128)), ((struct s_14029a420_1 *)(local_168)));
    v15 = sub_144e8f130(a1->f0xd0_32, v1->f0xc4_32, v1->f0xc8_32);
    v16 = sub_144e8f130(v2, v3, v1->f0xd0_32);
    v17 = (struct s_140958fb0_33 *)a1->f0x0_64;
    v18 = (struct s_140958fb0_34 *)v17->f0x1160_64;
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = 0x1ffff;
    } else {
        v20 = v18->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v18 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    }
    v23 = *(v256_u *)local_1a8;
    v24 = *(v256_u *)&local_1a8[32];
    *(uint32_u *)local_e8 = v19;
    *(uint32_u *)&local_e8[4] = 0;
    *(ptr_u *)&local_e8[8] = v17;
    *(uint64_u *)&local_e8[16] = 9;
    *(uint32_u *)&local_e8[24] = v4;
    *(uint64_u *)&local_e8[32] = a1->f0x88_64;
    *(uint32_u *)&local_e8[40] = 0xffffffff;
    *(v256_u *)&local_e8[48] = v23;
    *(v256_u *)&local_e8[80] = v24;
    *(uint32_u *)&local_e8[112] = v16;
    *(uint32_u *)&local_e8[120] = v15;
    *(uint8_t *)&local_e8[124] = v14;
    *(uint32_u *)&local_e8[116] = v11;
    sub_14095c250(((struct s_14095c250_0 *)(local_e8)));
    return;
}

void sub_1409591d0(struct s_1409591d0_0 *a1)
{
    struct s_1409591d0_32 *v1;
    struct s_1409591d0_34 *v2;
    float v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    struct s_1409591d0_35 *v15;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[704];
    uint8_t local_178[272];

    v1 = (struct s_1409591d0_32 *)a1->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x0_8 == 1) {
        v2 = (struct s_1409591d0_34 *)a1->f0x98_64;
        v3 = a1->f0x80_f32 * *(float_u *)(a1->f0x88_64 + 8);
        v4 = v2->f0xc_f32;
        if (!(v4 > v3) && (v5 = *(uint32_u *)&g_149e497d8, v6 = *(uint32_u *)&g_149e497dc, v7 = *(uint128_t *)(((char *)((void *)a1)) + 48), v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 112), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96))), v9 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v11 = v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v8), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), !(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))))) {
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v15 = (struct s_1409591d0_35 *)a1->f0x0_64;
            v16 = sub_144e8f130(v3, v4, v2->f0x10_32);
            v17 = sub_1454ea160(v16, insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)v1->f0x3_8), 0, 32), insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)v1->f0x6_8), 0, 32), 1);
            v18 = sub_1454ea160(v16, insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)v1->f0x2_8), 0, 32), insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)v1->f0x5_8), 0, 32), 1);
            v19 = sub_1454ea160(v16, insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)v1->f0x1_8), 0, 32), insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)v1->f0x4_8), 0, 32), 1);
            v20 = sub_1454ea160(v16, v1->f0x8_32, v1->f0xc_32, 1);
            v21 = sub_1454ea160(v16, v1->f0x10_32, v1->f0x14_32, 1);
            local_448 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, 2, 3), v17, 0, 1, 4, 3), v19, 0, 1, 2, 4);
            local_458 = v_fadd32x4(v14, u128(0x3ca3d70a, 0x0));
            sub_1435cab70(((struct s_14005feb0_1 *)(local_438)), 16, &local_458, &local_448, (uint32_t)v20);
            local_468 = 0x3f80000000000000;
            local_478 = u128(0x3f800000, 0x0);
            sub_144e50cc0(local_438, &local_478, &local_468);
            sub_144db6270(((struct s_14005feb0_1 *)(local_438)), v21);
            sub_144ff5cf0(((struct s_14005feb0_1 *)(local_438)), v15->f0xa0_32);
            sub_1402264d0(((struct s_14005feb0_1 *)(local_438)), 0, 0, 0);
            sub_144e3af50(local_178);
        }
    }
    return;
}

void sub_140959450(struct s_140959450_0 *a1)
{
    struct s_140959450_32 *v1;
    float v2, v8, v12, v13, v14;
    struct s_140959450_33 *v3, *v48;
    struct s_140959840_0 *v4;
    uint128_t v5, v6, v9, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_140178040_2 *v7;
    uint32_t v10, v47, v51, v54;
    uint64_t v11;
    v256_t v17, v55, v56;
    uint8_t v32, v49, v52;
    bool v46;
    struct s_140959450_34 *v50;
    struct s_140959450_35 *v53;
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint8_t local_158[48];
    uint8_t local_128[64];
    uint8_t local_e8[125];

    v1 = (struct s_140959450_32 *)a1->f0x168_64;
    v2 = v1->f0xd8_f32;
    if (a1->f0x160_f32 > v2 * v2) {
        return;
    }
    v3 = (struct s_140959450_33 *)a1->f0x0_64;
    v4 = (struct s_140959840_0 *)v3->f0x12e8_64;
    ((void (*)(FD_ANYARGS))sub_140959860)(v4,   &v5);
    ((void (*)(FD_ANYARGS))sub_140959840)(v4,   &v6);
    v7 = (struct s_140178040_2 *)a1->f0x88_64;
    v8 = as_f32((uint32_t)v6) - as_f32((uint32_t)v5);
    v9 = insert128(v6, as_u32(v8), 0, 32);
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint128_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_158)), &g_14a020cb0, v7, 0);
    v10 = *(uint32_u *)sub_144fb42c0(&g_149e49748, ((struct s_140252dd0_1 *)(local_158)));
    v11 = ((uint64_t)(sub_144fb42c0(&g_149e49750, ((struct s_140252dd0_1 *)(local_158)))));
    if (v8 == 0.0f) {
        return;
    }
    v12 = *(float_u *)v11;
    if (v12 > v8 || (v3->f0x1194_8 & 0x40) != 0) {
        return;
    }
    v13 = a1->f0xd0_f32;
    v14 = v1->f0xdc_f32;
    if (v14 > v13) {
        return;
    }
    v15 = sub_144e8f130(v13, v14, v1->f0xe0_32);
    v16 = sub_144e8f130(v9, v12, v10);
    v17 = *(v256_u *)(((char *)((void *)a1)) + 144);
    *(v256_u *)&local_198[32] = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)local_198 = v17;
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        return;
    }
    v21 = *(uint32_u *)&g_149e497d8;
    v22 = *(uint32_u *)&g_149e497dc;
    v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 304), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18));
    v24 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v23);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
        return;
    }
    v30 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v32 = a1->f0x78_8;
    v33 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v30));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    *(uint128_t *)local_128 = v38;
    v39 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v31));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    *(uint128_t *)&local_128[16] = v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
    *(uint128_t *)&local_128[32] = v24;
    *(uint128_t *)&local_128[48] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v44 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)local_198), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) >= 0.0f);
    sub_14095b370(local_1d8, ((struct s_1401ec2b0_35 *)(local_198)), ((struct s_14029a420_1 *)(local_128)));
    v47 = *(uint32_u *)(a1->f0x168_64 + 212);
    if (v47 == 0) {
        return;
    }
    v48 = (struct s_140959450_33 *)a1->f0x0_64;
    v49 = v32 ^ v46;
    v50 = (struct s_140959450_34 *)v48->f0x1160_64;
    if (v50 == NULL) {
        v51 = 0x1ffff;
    } else {
        v52 = v50->f0x30_8;
        v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3))));
        v54 = (uint32_t)(((uint64_t)v50 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
        v51 = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
    }
    v55 = *(v256_u *)local_1d8;
    v56 = *(v256_u *)&local_1d8[32];
    *(uint32_u *)local_e8 = v51;
    *(uint32_u *)&local_e8[4] = 0;
    *(ptr_u *)&local_e8[8] = v48;
    *(uint64_u *)&local_e8[16] = 10;
    *(uint32_u *)&local_e8[24] = v47;
    *(uint64_u *)&local_e8[32] = a1->f0x88_64;
    *(uint32_u *)&local_e8[40] = 0xffffffff;
    *(v256_u *)&local_e8[48] = v55;
    *(v256_u *)&local_e8[80] = v56;
    *(uint32_u *)&local_e8[112] = v16;
    *(uint32_u *)&local_e8[120] = v15;
    *(uint32_u *)&local_e8[116] = a1->f0x54_32;
    *(uint8_t *)&local_e8[124] = v49;
    sub_1433a1160(((struct s_14095c250_0 *)(local_e8)));
    return;
}

void sub_140959840(struct s_140959840_0 *a1)
{
    return;
}

void sub_140959860(struct s_140959860_0 *a1)
{
    return;
}

void sub_140959880(struct s_140959880_0 *a1)
{
    struct s_140959880_32 *v1;
    struct s_140959880_33 *v2;
    struct s_140959880_34 *v3;
    struct s_140959880_35 *v4;
    struct s_140959880_36 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42;
    float v12;
    v256_t v14, v50, v51;
    uint8_t v26, v45, v47;
    bool v40;
    uint32_t v43, v46, v49;
    struct s_140959880_37 *v44;
    struct s_140959880_38 *v48;
    uint8_t local_1f0[40];
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint8_t local_f8[125];

    v1 = (struct s_140959880_32 *)a1->f0x88_64;
    v2 = (struct s_140959880_33 *)a1->f0x0_64;
    v3 = (struct s_140959880_34 *)sub_14525a3b0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140959880_35 *)sub_14542c5b0(v3->f0x14_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140959880_36 *)sub_140959ca0(v4->f0x14_32);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x10_f32 > a1->f0xd0_f32) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1f0))->ctor_88();
    v6 = u128(0x443b8000447a0000, 0x437a000047c35000);
    for (;;) {
        if ((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_1f0))) == 0) break;
        ((void (*)(FD_ANYARGS))sub_1407b6b90)(*(uint64_u *)&local_1f0[32],   &v7);
        ((void (*)(FD_ANYARGS))sub_1407b6bb0)(*(uint64_u *)&local_1f0[32],   &v8);
        ((void (*)(FD_ANYARGS))sub_144f53e50)(*(uint64_u *)&local_1f0[32],   &v9);
        ((void (*)(FD_ANYARGS))sub_144f53e70)(*(uint64_u *)&local_1f0[32],   &v10);
        v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 2, 3), v8, 0, 1, 4, 3), v7, 0, 1, 2, 4);
        v6 = v_select32x4(v_fcmp_olt32x4(v11, 0), v6, v11);
    }
    if (!(a1->f0x74_f32 >= as_f32((uint32_t)v6))) {
        return;
    }
    v12 = a1->f0x70_f32;
    v13 = sub_144e8f130(v12, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_shuffle64x2(v6, v6, 1, 2));
    if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) > v12) {
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v13), 0.0f) && !f32_unordered(as_f32((uint32_t)v13), 0.0f)) {
        return;
    }
    v14 = *(v256_u *)(((char *)((void *)a1)) + 176);
    v15 = *(uint32_u *)&g_149e497dc;
    *(v256_u *)local_178 = *(v256_u *)(((char *)((void *)a1)) + 144);
    *(v256_u *)&local_178[32] = v14;
    v16 = *(uint32_u *)&g_149e497d8;
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 304), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 288)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fmuladd32x4(v_fneg32x4(v17), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v18);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
        return;
    }
    v24 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v26 = a1->f0x78_8;
    v27 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v24));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
    *(uint128_t *)local_138 = v32;
    v33 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v25));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    *(uint128_t *)&local_138[16] = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    *(uint128_t *)&local_138[32] = v17;
    *(uint128_t *)&local_138[48] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v38 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)local_178), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) >= 0.0f);
    sub_14095b370(local_1b8, ((struct s_1401ec2b0_35 *)(local_178)), ((struct s_14029a420_1 *)(local_138)));
    v41 = sub_144e8f130(a1->f0xd0_32, v5->f0x10_32, v5->f0x14_32);
    v42 = sub_144e8f130(v13, v5->f0x8_32, v5->f0xc_32);
    v43 = v5->f0x0_32;
    if (v43 == 0) {
        return;
    }
    v44 = (struct s_140959880_37 *)v2->f0x1160_64;
    v45 = v26 ^ v40;
    if (__builtin_expect(!!(v44 == NULL), 0)) {
        v46 = 0x1ffff;
    } else {
        v47 = v44->f0x30_8;
        v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3))));
        v49 = (uint32_t)(((uint64_t)v44 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
        v46 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
    }
    v50 = *(v256_u *)local_1b8;
    v51 = *(v256_u *)&local_1b8[32];
    *(uint32_u *)local_f8 = v46;
    *(uint32_u *)&local_f8[4] = 0;
    *(ptr_u *)&local_f8[8] = v2;
    *(uint64_u *)&local_f8[16] = 10;
    *(uint32_u *)&local_f8[24] = v43;
    *(uint64_u *)&local_f8[32] = a1->f0x88_64;
    *(uint32_u *)&local_f8[40] = 0xffffffff;
    *(v256_u *)&local_f8[48] = v50;
    *(v256_u *)&local_f8[80] = v51;
    *(uint32_u *)&local_f8[112] = v42;
    *(uint32_u *)&local_f8[120] = v41;
    *(uint32_u *)&local_f8[116] = a1->f0x54_32;
    *(uint8_t *)&local_f8[124] = v45;
    sub_1433a1070(((struct s_14095c250_0 *)(local_f8)));
    return;
}

uint64_t sub_140959ca0(uint32_t a1)
{
    return sub_140959d20(a1);
}

uint64_t sub_140959cb0(uint32_t a1)
{
    int16_t v1;
    struct s_140959cb0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d570;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_149e2d568));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140959cb0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

uint64_t sub_140959d20(uint32_t a1)
{
    int16_t v1;
    struct s_140959d20_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d600;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_149e2d5f8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140959d20_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140959d90(struct s_140959d90_0 *a1)
{
    v256_t v1, v59, v60;
    struct s_140959d90_32 *v2;
    uint128_t v3, v4, v5, v6, v11, v12, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v63;
    float v7, v13, v14, v25, v26, v27, v28, v29, v62;
    uint8_t v8, v9, v15, v17, v18, v19, v20, v23, v24, v52, v56, v64, v66;
    uint64_t v10, v53;
    uint16_t v16;
    struct s_140959d90_33 *v21;
    struct s_140959d90_34 *v22;
    uint32_t v30, v55, v58, v61, v65;
    struct s_140959d90_35 *v54;
    struct s_140959d90_36 *v57;
    uint8_t local_262;
    uint8_t local_261;
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[166];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v2 = (struct s_140959d90_32 *)a1->f0x0_64;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v5 = a1->f0x54_32;
    v6 = a1->f0x58_32;
    v7 = a1->f0x68_f32;
    v9 = a1->f0x7f_8;
    v8 = a1->f0x78_8;
    v10 = a1->f0x88_64;
    *(v256_u *)&local_168[32] = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)local_168 = v1;
    v11 = a1->f0xd0_32;
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v13 = a1->f0x144_f32;
    v14 = a1->f0x160_f32;
    v15 = a1->f0xd8_8;
    v16 = a1->f0xd9_16;
    v17 = a1->f0xdb_8;
    v18 = a1->f0xdc_8;
    v19 = a1->f0xdd_8;
    v20 = a1->f0xe1_8;
    v21 = (struct s_140959d90_33 *)a1->f0x150_64;
    v22 = (struct s_140959d90_34 *)a1->f0x168_64;
    v23 = a1->f0x17c_8;
    if (__builtin_expect(!!((v18 & v19) == 0 && (v24 = a1->f0x7a_8, (((v19 ^ 1) | v24) & ((v18 & v24) ^ 1)) != 1)), 1)) {
        return;
    }
    v25 = v21->f0x4_f32;
    v26 = *(float_u *)&g_149e497cc;
    v27 = v25 * v22->f0x70_f32 * v26;
    if (__builtin_expect(!!(v14 > v27 * v27), 0)) {
        return;
    }
    v28 = v7 * v21->f0x14_f32;
    v29 = v22->f0x7c_f32;
    if (v29 > v28) {
        return;
    }
    v30 = v22->f0x6c_32;
    if (v30 == 0) {
        return;
    }
    v31 = v_fsub32x4(v4, v12);
    local_261 = v17;
    local_262 = v20;
    local_25c = v30;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v31, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) == 0) {
        v31 = u128(0x3f800000, 0x0);
    }
    v32 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    local_260 = as_u32(v13 * v21->f0x10_f32);
    v33 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v34 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), v32)));
    *(uint128_t *)local_128 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    *(uint128_t *)&local_128[16] = v39;
    v40 = v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v33)));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    *(uint128_t *)&local_128[32] = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    *(uint128_t *)&local_128[48] = v4;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1a8 = 0x3f800000;
    *(uint32_u *)&local_1a8[20] = 0x3f800000;
    *(uint32_u *)&local_1a8[40] = 0x3f800000;
    sub_14095b370(local_1a8, ((struct s_1401ec2b0_35 *)(local_168)), ((struct s_14029a420_1 *)(local_128)));
    if (local_261 != 0) {
        v45 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)v15 * 0.003921569f), u128(0x3fc0000000000000, 0x0), 0, 1, 6, 7), v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v16)), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0, 3, 4, 5);
        v46 = v_shuffle32x4(v45, v45, 0, 2, 7, 5);
    } else {
        v46 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v47 = sub_144e8f130(v28, v29, v22->f0x80_32);
    v48 = sub_144e8f130(v28, v22->f0x84_32, v22->f0x88_32);
    v49 = sub_144e8f130(v28, v22->f0x8c_32, v22->f0x90_32);
    v50 = sub_144e8f130(local_260, v22->f0x74_32, v22->f0x78_32);
    v51 = sub_144e8f130(v11, v22->f0x94_32, v22->f0x98_32);
    v52 = v8 == 0 ? (uint32_t)(local_262 ^ 1) : 0;
    v53 = (uint64_t)v23 * 3 + 2;
    v54 = (struct s_140959d90_35 *)v2->f0x1160_64;
    if (v54 == NULL) {
        v55 = 0x1ffff;
    } else {
        v56 = v54->f0x30_8;
        v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3))));
        v58 = (uint32_t)(((uint64_t)v54 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
        v55 = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
    }
    v59 = *(v256_u *)local_1a8;
    v60 = *(v256_u *)&local_1a8[32];
    v61 = local_25c;
    *(uint32_u *)local_258 = v55;
    *(uint32_u *)&local_258[4] = 0;
    *(ptr_u *)&local_258[8] = v2;
    *(uint64_u *)&local_258[16] = v53;
    *(uint32_u *)&local_258[24] = v61;
    *(uint64_u *)&local_258[32] = v10;
    *(uint32_u *)&local_258[40] = 0xffffffff;
    *(v256_u *)&local_258[48] = v59;
    *(v256_u *)&local_258[80] = v60;
    *(uint128_t *)&local_258[112] = v46;
    v62 = as_f32((uint32_t)sub_14095b350(v5, v9));
    *(float_u *)&local_258[128] = v62;
    *(float_u *)&local_258[132] = v25 * v26;
    v63 = sub_144e8f130(v6, 0.0f, 1.0f);
    v64 = local_262;
    *(float_u *)&local_258[136] = as_f32((uint32_t)v63) / v62;
    *(uint32_u *)&local_258[140] = v47;
    *(uint32_u *)&local_258[144] = v48;
    *(uint32_u *)&local_258[148] = v49;
    *(uint32_u *)&local_258[152] = v50;
    *(uint32_u *)&local_258[156] = v51;
    if (v64 != 0) {
        v65 = 0x3f800000;
    } else {
        v65 = 0;
    }
    v66 = local_261;
    *(uint32_u *)&local_258[160] = v65;
    *(uint8_t *)&local_258[164] = v52;
    *(uint8_t *)&local_258[165] = v66;
    sub_14095c0b0(((struct s_14095c0b0_0 *)(local_258)));
    return;
}

void sub_14095a300(struct s_14095a300_0 *a1, uint64_t a2)
{
    uint128_t v1, v3, v4, v23, v24, v27, v28, v29, v30, v31, v33, v34, v36, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69,
        v71, v72, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v100, v101, v106, v109;
    int32_t v2, v22, v25, v26, v32, v35, v53, v67, v74, v76, v95, v98, v103, v108;
    v256_t v5, v99, v102;
    uint8_t v6, v8, v9, v37, v38, v39, v75, v81, v96, v104, v110;
    struct s_14095a300_32 *v7;
    uint64_t v10, v78, v79, v80, v93;
    struct s_14095a300_33 *v11;
    struct s_14095a300_34 *v12;
    float v13, v14, v15, v16, v18, v19, v20, v21, v66, v68, v105;
    bool v17, v65, v73, v77;
    void *v70;
    struct s_14095a300_35 *v94;
    struct s_14095a300_36 *v97;
    struct s_14095a300_37 *v107;
    struct s_14095b900_0 *v111;
    uint8_t local_2b3;
    uint8_t local_2b2;
    uint8_t local_2b1;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint128_t local_288;
    uint64_t local_270;
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[191];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = a1->f0x54_32;
    v3 = a1->f0x58_32;
    v4 = a1->f0x64_32;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v6 = a1->f0x7b_8;
    v7 = (struct s_14095a300_32 *)a1->f0x0_64;
    v8 = a1->f0x78_8;
    v9 = a1->f0x7f_8;
    v10 = a1->f0x88_64;
    *(v256_u *)&local_268[32] = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)local_268 = v5;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        return;
    }
    v11 = (struct s_14095a300_33 *)a1->f0x150_64;
    v12 = (struct s_14095a300_34 *)a1->f0x168_64;
    v13 = a1->f0x160_f32;
    v14 = *(float_u *)&g_149e497cc;
    v15 = v12->f0x4c_f32;
    v16 = v11->f0x4_f32;
    v17 = a1->f0x165_8 != 0;
    if (v17 && v12->f0x60_32 != 0) {
        v15 = v12->f0x68_f32;
    }
    v18 = v14 * v16;
    v19 = v18 * v15;
    if (__builtin_expect(!!(v13 > v19 * v19), 0)) {
        return;
    }
    v20 = v12->f0x50_f32;
    v21 = a1->f0x148_f32 * v11->f0xc_f32;
    if (v20 > v21) {
        return;
    }
    v22 = v12->f0x48_32;
    if (v22 == 0) {
        return;
    }
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v24 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    if (v17) {
        v25 = v12->f0x60_32;
        v26 = v25 != 0 ? v25 : v22;
    } else {
        v26 = v22;
    }
    local_288 = v24;
    v27 = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmuladd32x4(v_fneg32x4(v23), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v24);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), 0)) {
        return;
    }
    v32 = a1->f0x140_32;
    v33 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v35 = a1->f0xd9_16;
    v36 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v37 = a1->f0xdb_8;
    v38 = a1->f0xe1_8;
    local_270 = a2;
    local_2a8 = (uint64_t)a1;
    local_2b0 = v35;
    v39 = a1->f0xd8_8;
    local_2ac = v32;
    *(uint8_t *)local_298 = v39;
    v40 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v33));
    local_2b1 = a1->f0xe0_8;
    local_2b2 = a1->f0x17c_8;
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    *(uint128_t *)local_1e8 = v45;
    v46 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    *(uint128_t *)&local_1e8[16] = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
    *(uint128_t *)&local_1e8[32] = v23;
    *(uint128_t *)&local_1e8[48] = v36;
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_228 = 0x3f800000;
    *(uint32_u *)&local_228[20] = 0x3f800000;
    *(uint32_u *)&local_228[40] = 0x3f800000;
    sub_14095b370(local_228, ((struct s_1401ec2b0_35 *)(local_268)), ((struct s_14029a420_1 *)(local_1e8)));
    local_2b3 = v37;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v51 = v_shuffle32x4(v_shuffle32x4(insert128(v1, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)local_298 * 0.003921569f), 0, 32), u128(0x3fc0000000000000, 0x0), 0, 1, 6, 7), v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_2b0)), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0, 3, 4, 5);
        v52 = v_shuffle32x4(v51, v51, 0, 2, 7, 5);
    } else {
        v52 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v53 = v12->f0x54_32;
    *(uint128_t *)local_298 = v52;
    v54 = sub_144e8f130(v21, v20, v53);
    local_2b0 = (uint32_t)sub_144e8f130(local_2ac, 0.0f, v2);
    v55 = sub_144e8f130(v4, 0.0f, v2);
    v56 = local_288;
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v1 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v38 != 0;
    if (__builtin_expect(!!(v65), 0)) {
        v66 = f32_fma(-as_f32((uint32_t)v64), 0.5f, 0.5f);
        v67 = (uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66));
        v68 = f32_max_x86(as_f32((uint32_t)v64 ^ 0x80000000), as_f32((uint32_t)v64));
    } else {
        v67 = 0;
        v68 = f32_max_x86(0.0f, as_f32((uint32_t)v64));
    }
    v69 = *(uint128_t *)local_268;
    v70 = (void *)local_2a8;
    local_2ac = v55;
    local_29c = v54;
    v71 = v_shuffle32x4(v_fmul32x4(v45, v69), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) >= 0.0f);
    if (v65) {
        v74 = (uint64_t)*(uint8_t *)(((char *)(v70)) + 122) | 6;
    } else {
        v75 = *(uint8_t *)(((char *)(v70)) + 121);
        v76 = (uint32_t)*(uint8_t *)(((char *)(v70)) + 122) & 1;
        if (v8 != 0) {
            v77 = v75 == 0;
            v78 = 4;
            v79 = v76 << 1;
        } else {
            v77 = v75 == 0;
            v78 = 5;
            v79 = ((uint64_t)v76 << 1) + 1;
        }
        v74 = v77 ? v79 : v78;
    }
    v80 = v74 << 5;
    v81 = v8 ^ v73;
    v82 = *(uint128_t *)(g_149e2dbe0 + v80);
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82);
    v88 = (uint32_t)v87;
    v89 = v_shuffle32x4(v_fmul32x4(v61, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6)), *(uint128_u *)&local_268[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), *(uint128_u *)&local_268[16], v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v69))))), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = cosf(0.017453292f * *(float_u *)(g_149e2dbf4 + v80));
    v92 = sub_144e8f130(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), cosf(0.017453292f * *(float_u *)(g_149e2dbf0 + v80)), v91);
    v93 = (uint64_t)local_2b2 * 3 + 1;
    v94 = (struct s_14095a300_35 *)v7->f0x1160_64;
    if (v94 == NULL) {
        v95 = 0x1ffff;
    } else {
        v96 = v94->f0x30_8;
        v97 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v96 << 3))));
        v98 = (uint32_t)(((uint64_t)v94 - v97->f0x0_64) / v97->f0x8_32) & 0x1ffff;
        v95 = (((uint32_t)v96 & 0x1f) << 17) | v98 | ((*(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2)) << 5) & 0xffc00000);
    }
    v99 = *(v256_u *)local_228;
    v100 = local_288;
    v101 = *(uint128_t *)local_298;
    v102 = *(v256_u *)&local_228[32];
    v103 = local_2b0;
    v104 = local_2b3;
    *(uint32_u *)local_1a8 = v95;
    *(uint32_u *)&local_1a8[4] = 0;
    *(ptr_u *)&local_1a8[8] = v7;
    *(uint64_u *)&local_1a8[16] = v93;
    *(uint32_u *)&local_1a8[24] = v26;
    *(uint64_u *)&local_1a8[32] = v10;
    *(uint32_u *)&local_1a8[40] = 0xffffffff;
    *(v256_u *)&local_1a8[48] = v99;
    *(v256_u *)&local_1a8[80] = v102;
    *(uint128_t *)&local_1a8[112] = v101;
    *(uint128_t *)&local_1a8[128] = v100;
    v105 = as_f32((uint32_t)sub_14095b350(v2, v9));
    *(float_u *)&local_1a8[144] = v105;
    *(float_u *)&local_1a8[148] = v18;
    v106 = sub_144e8f130(v3, 0.0f, 1.0f);
    v107 = (struct s_14095a300_37 *)local_2a8;
    *(float_u *)&local_1a8[152] = as_f32((uint32_t)v106) / v105;
    *(uint32_u *)&local_1a8[156] = local_29c;
    *(uint32_u *)&local_1a8[160] = v107->f0x178_32;
    v108 = local_2ac;
    *(uint32_u *)&local_1a8[164] = v103;
    *(uint32_u *)&local_1a8[168] = v108;
    *(uint32_u *)&local_1a8[172] = v67;
    *(float_u *)&local_1a8[176] = v68;
    *(uint32_u *)&local_1a8[180] = v92;
    v109 = sub_144e8f130(v107->f0x180_32, v12->f0x58_32, v12->f0x5c_32);
    v110 = local_2b1;
    v111 = (struct s_14095b900_0 *)local_270;
    *(uint32_u *)&local_1a8[184] = v109;
    *(uint8_t *)&local_1a8[188] = v110;
    *(uint8_t *)&local_1a8[189] = v81;
    *(uint8_t *)&local_1a8[190] = v104;
    sub_14095b6a0(((struct s_14095b6a0_0 *)(local_1a8)), v111);
    return;
}

void sub_14095aa80(struct s_14095aa80_0 *a1, uint64_t a2)
{
    uint128_t v1, v5, v12, v14, v15, v16, v17, v18, v39, v40, v41, v42, v43, v44, v45, v46, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v80, v81, v84, v87, v89, v90, v94, v95, v96, v97, v98, v99, v100, v101, v102, v106, v107,
        v118, v120;
    uint64_t v2, v32, v109;
    v256_t v3, v4, v115, v116;
    uint8_t v6, v8, v10, v13, v21, v23, v27, v28, v29, v30, v35, v79, v92, v108, v112, v117, v121;
    struct s_14095aa80_32 *v7;
    int32_t v9, v11, v22, v26, v33, v34, v54, v55, v56, v82, v85, v86, v88, v91, v93, v104, v111, v114;
    float v19, v20, v36, v37, v38, v47, v48, v50, v51, v52, v53, v103, v105, v119;
    struct s_14095aa80_33 *v24;
    struct s_14095aa80_34 *v25;
    struct s_14095aa80_35 *v31;
    bool v49;
    struct s_14095aa80_36 *v83;
    struct s_14095aa80_37 *v110;
    struct s_14095aa80_38 *v113;
    struct s_14095b900_0 *v122;
    uint8_t local_2c9;
    uint8_t local_2c8;
    uint8_t local_2c7;
    uint8_t local_2c6;
    uint8_t local_2c5;
    uint8_t local_2c4;
    uint8_t local_2c3;
    uint8_t local_2c2;
    uint8_t local_2c1;
    uint8_t local_2c0[8];
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint64_t local_290;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[64];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[175];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = a1->f0x0_64;
    v3 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v4 = *(v256_u *)(((char *)((void *)a1)) + 176);
    v5 = a1->f0x64_32;
    v6 = a1->f0x7b_8;
    v7 = (struct s_14095aa80_32 *)a1->f0x88_64;
    local_290 = a2;
    *(uint64_u *)local_2c0 = v2;
    v8 = a1->f0x78_8;
    local_268 = v1;
    v9 = a1->f0x54_32;
    local_2c8 = v8;
    local_2c9 = a1->f0x7a_8;
    v10 = a1->f0x7f_8;
    local_2b4 = v9;
    v11 = a1->f0x58_32;
    local_2c3 = v10;
    local_2ac = v11;
    v12 = a1->f0x60_32;
    *(v256_u *)&local_258[32] = v4;
    *(v256_u *)local_258 = v3;
    v13 = a1->f0xdc_8;
    v14 = a1->f0xd0_32;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v18 = a1->f0x140_32;
    v19 = a1->f0x144_f32;
    v20 = a1->f0x160_f32;
    v21 = a1->f0xd8_8;
    v22 = a1->f0xd9_16;
    v23 = a1->f0x164_8;
    v24 = (struct s_14095aa80_33 *)a1->f0x150_64;
    v25 = (struct s_14095aa80_34 *)a1->f0x168_64;
    v26 = v7->f0x9c_32;
    local_2c1 = a1->f0xdb_8;
    v27 = a1->f0xdd_8;
    local_2c7 = v13;
    v28 = a1->f0xe0_8;
    *(uint8_t *)local_2a8 = v21;
    local_2b0 = v22;
    local_278 = v12;
    local_2c6 = v27;
    v29 = a1->f0xe1_8;
    v30 = a1->f0x17c_8;
    local_2c2 = v28;
    local_2c4 = v30;
    local_2c5 = v29;
    v31 = (struct s_14095aa80_35 *)((void * (*)(FD_ANYARGS))sub_144db7a10)(v26, v29);
    v32 = sub_1450c98c0(v26, 527);
    if (__builtin_expect(!!(a1->f0x7d_8 == 1), 0)) {
        if (__builtin_expect(!!(((v31 == NULL) | (local_2c9 ^ 1)) == 0 && v25->f0x24_8 == 1), 1)) {
            v33 = *(uint32_u *)&g_14abbef40 - v31->f0x454_32;
            v34 = (uint32_t)f32_to_i64_trunc(v25->f0x34_f32) * 1000;
            if (v23 != 0 && v33 >= v34) {
                return;
            }
            if (*(uint32_u *)(*(uint64_u *)local_2c0 + 160) == 0) {
                v35 = 0;
                goto L_b3;
            }
            v36 = v25->f0x30_f32;
            if (!(v36 > 0.0f)) {
                v35 = 0;
                goto L_b3;
            }
            v37 = *(float_u *)(*(uint64_u *)local_2c0 + 2384);
            if (__builtin_expect(!!(!(v37 > 0.0f)), 0)) {
                v35 = 0;
                goto L_b3;
            }
            if (!(v37 > v36) || v33 >= v34) {
                v35 = 0;
                goto L_b3;
            }
            v38 = v25->f0x38_f32;
            v39 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v42) > v38 * v38)) {
                v35 = 0;
                goto L_b3;
            }
            v43 = *(uint128_t *)(*(uint64_u *)local_2c0 + 2400);
            v44 = v_shuffle32x4(v43, v43, 0, 1, -1, 4);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v35 = (uint8_t)v32 | (uint8_t)(v_fcmp_olt32x4(v42, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) & v_fcmp_olt32x4((uint128_t)v25->f0x3c_32, v_shuffle64x2(v16, v16, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000)));
            goto L_b3;
        }
    }
    if (v23 != 0) {
        return;
    }
    v35 = 0;
L_b3:
    if (v6 != 0) {
        return;
    }
    v47 = v24->f0x4_f32;
    v48 = *(float_u *)&g_149e497cc;
    v49 = (v35 & 1) != 0;
    if (__builtin_expect(!!(v49), 0)) {
        v50 = v25->f0x2c_f32;
        v51 = v50 * v50;
    } else {
        v51 = v48 * (v47 * v25->f0x8_f32);
    }
    if (__builtin_expect(!!(v20 > v51 * v51), 0)) {
        return;
    }
    v52 = v19 * v24->f0x8_f32;
    v53 = v25->f0xc_f32;
    if (__builtin_expect(!!((~v35 & (v53 > v52)) != 0), 0)) {
        return;
    }
    v54 = v25->f0x4_32;
    if (__builtin_expect(!!(v49), 0)) {
        v55 = v25->f0x28_32;
        v56 = v55 != 0 ? v55 : v54;
    } else {
        v56 = v54;
    }
    if (v56 == 0) {
        return;
    }
    v57 = *(uint32_u *)&g_149e497d8;
    v58 = *(uint32_u *)&g_149e497dc;
    v59 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v17, v_fmul32x4(v16, v_shuffle32x4(v57, v57, 0, 0, 0, 0)));
    v60 = *(uint128_t *)&local_258[32];
    v61 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fmuladd32x4(v_fneg32x4(v60), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v59);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) {
        return;
    }
    v66 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v68 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 2, 4, 7), v66));
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
    v74 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v67));
    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    *(uint128_t *)local_1d8 = v73;
    local_288 = v73;
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    *(uint128_t *)&local_1d8[16] = v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
    *(uint128_t *)&local_1d8[32] = v60;
    *(uint128_t *)&local_1d8[48] = v15;
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_218 = 0x3f800000;
    *(uint32_u *)&local_218[20] = 0x3f800000;
    *(uint32_u *)&local_218[40] = 0x3f800000;
    sub_14095b370(local_218, ((struct s_1401ec2b0_35 *)(local_258)), ((struct s_14029a420_1 *)(local_1d8)));
    v79 = local_2c1;
    if (__builtin_expect(!!(v79 != 0), 0)) {
        v80 = v_shuffle32x4(v_shuffle32x4(insert128(v15, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)local_2a8 * 0.003921569f), 0, 32), u128(0x3fc0000000000000, 0x0), 0, 1, 6, 7), v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_2b0)), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0, 3, 4, 5);
        v81 = v_shuffle32x4(v80, v80, 0, 2, 7, 5);
    } else {
        v81 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v82 = v25->f0x10_32;
    v83 = ((struct s_14095aa80_36 *)(*(ptr_u *)local_2c0));
    *(uint128_t *)local_2a8 = v81;
    v84 = sub_144e8f130(v52, v53, v82);
    v85 = v25->f0x14_32;
    v86 = v25->f0x18_32;
    *(uint32_u *)local_2c0 = v84;
    v87 = sub_144e8f130(v14, v85, v86);
    v88 = local_2b4;
    v89 = sub_144e8f130(v18, 0.0f, v88);
    v90 = sub_144e8f130(v5, 0.0f, v88);
    if (v49) {
        v91 = (uint32_t)sub_144e8f130(v14, v25->f0x40_32, v25->f0x44_32);
    } else {
        v91 = v87;
    }
    v92 = local_2c9;
    if (__builtin_expect(!!(((uint8_t)(local_2c6 != 0 ? (uint32_t)v92 : (uint32_t)(local_2c7 & ~v92)) & 1) == 0), 0)) {
        v93 = 0;
    } else {
        v94 = local_278;
        v95 = v94 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = (uint32_t)sub_144e8f130(insert128(v95, as_u32(f32_max_x86(as_f32((uint32_t)v95), as_f32((uint32_t)v94))), 0, 32), v25->f0x1c_32, v25->f0x20_32);
    }
    v96 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, local_268), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v99, v_fneg32x4(v99))), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    if (local_2c5 != 0) {
        v103 = f32_fma(-as_f32((uint32_t)v102), 0.5f, 0.5f);
        v104 = (uint32_t)~(int32_t)-(int32_t)(v103 < 0.0f) & as_u32(f32_min_x86(1.0f, v103));
        v105 = f32_max_x86(as_f32((uint32_t)v102 ^ 0x80000000), as_f32((uint32_t)v102));
    } else {
        v104 = 0;
        v105 = f32_max_x86(0.0f, as_f32((uint32_t)v102));
    }
    v106 = v_shuffle32x4(v_fmul32x4(local_288, *(uint128_u *)local_258), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = local_2c8 ^ !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) >= 0.0f);
    v109 = (uint64_t)local_2c4 * 3;
    v110 = (struct s_14095aa80_37 *)v83->f0x1160_64;
    if (__builtin_expect(!!(v110 == NULL), 0)) {
        v111 = 0x1ffff;
    } else {
        v112 = v110->f0x30_8;
        v113 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v112 << 3))));
        v114 = (uint32_t)(((uint64_t)v110 - v113->f0x0_64) / v113->f0x8_32) & 0x1ffff;
        v111 = (((uint32_t)v112 & 0x1f) << 17) | v114 | ((*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2)) << 5) & 0xffc00000);
    }
    v115 = *(v256_u *)local_218;
    v116 = *(v256_u *)&local_218[32];
    v117 = local_2c3;
    *(uint32_u *)local_198 = v111;
    *(uint32_u *)&local_198[4] = 0;
    *(ptr_u *)&local_198[8] = v83;
    *(uint64_u *)&local_198[16] = v109;
    *(uint32_u *)&local_198[24] = v56;
    *(ptr_u *)&local_198[32] = v7;
    *(uint32_u *)&local_198[40] = 0xffffffff;
    *(v256_u *)&local_198[48] = v115;
    v118 = *(uint128_t *)local_2a8;
    *(v256_u *)&local_198[80] = v116;
    *(uint128_t *)&local_198[112] = v118;
    v119 = as_f32((uint32_t)sub_14095b350(local_2b4, v117));
    *(float_u *)&local_198[128] = v119;
    *(float_u *)&local_198[132] = v48 * v47;
    v120 = sub_144e8f130(local_2ac, 0.0f, 1.0f);
    v121 = local_2c2;
    v122 = (struct s_14095b900_0 *)local_290;
    *(float_u *)&local_198[136] = as_f32((uint32_t)v120) / v119;
    *(uint32_u *)&local_198[140] = *(uint32_u *)local_2c0;
    *(uint32_u *)&local_198[144] = a1->f0x178_32;
    *(uint32_u *)&local_198[148] = v91;
    *(uint32_u *)&local_198[152] = v93;
    *(uint32_u *)&local_198[156] = v89;
    *(uint32_u *)&local_198[160] = v90;
    *(uint32_u *)&local_198[168] = v104;
    *(float_u *)&local_198[164] = v105;
    *(uint8_t *)&local_198[172] = v121;
    *(uint8_t *)&local_198[173] = v108;
    *(uint8_t *)&local_198[174] = v79;
    sub_14095b490(((struct s_14095b490_0 *)(local_198)), v122);
    return;
}

float sub_14095b350(uint128_t a1, uint8_t a2)
{
    float v1;
    uint32_t v2;

    v1 = f32_min_x86(as_f32((uint32_t)a1), 0.5f);
    if (a2 == 0) {
        v2 = as_u32(v1);
    } else {
        v2 = as_u32(v1 * 0.8f);
    }
    return as_f32(v2);
}

void sub_14095b370(void *a1, struct s_14095b370_1 *a2, struct s_14095b370_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v4 = a3->f0x8_32;
    v5 = a3->f0x18_32;
    v6 = a3->f0x28_32;
    v7 = a3->f0x38_32;
    v8 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v10 = a2->f0x34_32;
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
    v14 = a2->f0x30_32;
    v15 = a2->f0x38_32;
    v16 = a3->f0x0_32;
    v17 = a3->f0x4_32;
    v18 = a3->f0x10_32;
    v19 = a3->f0x14_32;
    v20 = a3->f0x20_32;
    v21 = a3->f0x24_32;
    v22 = a3->f0x30_32;
    v23 = a3->f0x34_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12)));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v11, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v12)));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0))))))));
    return;
}

void sub_14095b490(struct s_14095b490_0 *a1, struct s_14095b900_0 *a2)
{
    uint64_t v1, v3;
    struct s_14095b490_32 *v2;
    float v4;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_14095b490_32 *)sub_140058310(((struct s_140001830_35 *)(local_38)), v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, ((struct s_1400016d0_33 *)(a1->f0x20_64)), a1->f0x28_32, 0, 0);
    sub_140b6c670(v2, ((char *)((void *)a1)) + 48);
    v2->f0x388_8 = a1->f0xad_8;
    if (__builtin_expect(!!(a1->f0xae_8 == 1), 0)) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144e90470(v2, &local_48);
        sub_144e90380(v2, a1->f0x7c_32);
    }
    if ((*(uint8_t *)(v2->f0x0_64 + 85) & 2) != 0) {
        v3 = sub_14095b900(a2);
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v2)), (uint32_t)v3);
    }
    sub_144e90390(v2, 0x96beeca0, a1->f0x88_32);
    sub_144e90390(v2, 0xe3fd54c5, a1->f0x8c_32);
    sub_144e90390(v2, 0xa53f2e56, a1->f0x90_32);
    sub_144e90390(v2, 0xf997622b, a1->f0x94_32);
    sub_144e90390(v2, 0x56806e53, a1->f0x98_32);
    sub_144e90390(v2, 0xbca972d6, a1->f0x9c_32);
    sub_144e90390(v2, 0x644dcf02, a1->f0xa0_32);
    sub_144e90390(v2, 0xaa03196e, a1->f0xa8_32);
    sub_144e90390(v2, 0x760e1b35, a1->f0xa4_32);
    if (local_49 == 1) {
        v4 = a1->f0x80_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
        v2->f0x368_32 = a1->f0x84_32;
        v2->f0x3bc_32 = ((uint32_t)a1->f0xac_8 << 4) | v2->f0x3bc_32 | 0x4008000;
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_14095b6a0(struct s_14095b6a0_0 *a1, struct s_14095b900_0 *a2)
{
    uint64_t v1, v3;
    struct s_14095b6a0_32 *v2;
    float v4;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_14095b6a0_32 *)sub_140058310(((struct s_140001830_35 *)(local_38)), v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, ((struct s_1400016d0_33 *)(a1->f0x20_64)), a1->f0x28_32, 0, 0);
    sub_140b6c670(v2, ((char *)((void *)a1)) + 48);
    v2->f0x388_8 = a1->f0xbd_8;
    if (__builtin_expect(!!(a1->f0xbe_8 == 1), 0)) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144e90470(v2, &local_48);
        sub_144e90380(v2, a1->f0x7c_32);
    }
    if ((*(uint8_t *)(v2->f0x0_64 + 85) & 2) != 0) {
        v3 = sub_14095b900(a2);
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v2)), (uint32_t)v3);
    }
    sub_144e90390(v2, 0x96beeca0, a1->f0x98_32);
    sub_144e90390(v2, 0x89a858e5, a1->f0x9c_32);
    sub_144e90390(v2, 0xa53f2e56, a1->f0xa0_32);
    sub_144e90390(v2, 0xbca972d6, a1->f0xa4_32);
    sub_144e90390(v2, 0x644dcf02, a1->f0xa8_32);
    sub_144e90390(v2, 0xaa03196e, a1->f0xac_32);
    sub_144e90390(v2, 0x760e1b35, a1->f0xb0_32);
    sub_144e90390(v2, 0x81528544, a1->f0xb4_32);
    sub_144e90390(v2, 0xf88b785, a1->f0xb8_32);
    if (local_49 == 1) {
        v4 = a1->f0x90_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
        v2->f0x368_32 = a1->f0x94_32;
        v2->f0x3bc_32 = ((uint32_t)a1->f0xbc_8 << 4) | v2->f0x3bc_32 | 0x4008000;
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_14095b8a0(struct s_14095b8a0_0 *a1, uint32_t a2)
{
    uint8_t local_38[32];

    if (__builtin_expect(!!(a1->f0xc54_16 != (uint16_t)a2), 0)) {
        if ((*(uint64_u *)&g_14a942c90 | *(uint64_u *)&g_14a942c80) != 0) {
            *(v256_u *)local_38 = *(v256_u *)&g_14a942c80;
            ((fn_t)*(uint64_u *)&local_38[24])(local_38, a1, a2);
        }
        a1->f0xc54_16 = a2;
    }
    return;
}

int32_t sub_14095b900(struct s_14095b900_0 *a1)
{
    uint64_t v1, v3, v17;
    uint32_t v2, v5, v6, v7, v12, v13, v16;
    struct s_14095b900_32 *v4;
    void *v8, *v9;
    uint8_t v10, v14;
    struct s_14095b900_33 *v11;
    struct s_14095ba80_0 *v15;
    uint128_t v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x71_8 == 1), 0)) {
        v1 = a1->f0x72_16;
    } else {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = 0x1ffff;
            } else {
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                    v5 = 0x1ffff;
                } else {
                    v7 = v4->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v5 = 0x1ffff;
                    } else {
                        v8 = (void *)v4->f0x0_64;
                        if (v8 == NULL) {
                            v5 = 0x1ffff;
                        } else {
                            v9 = ((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32;
                            v10 = *(uint8_t *)(((char *)(v9)) + 48);
                            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                            v5 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        } else {
            v5 = 0x1ffff;
        }
        v14 = a1->f0x70_8;
        v13 = a1->f0x74_32;
        v15 = ((struct s_14095ba80_0 *)(*(ptr_u *)&g_14856f160));
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v16 = a1->f0x40_32;
        v17 = a1->f0x38_64;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v18 = a1->f0x30_32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v1 = sub_14095ba80(((struct class_1463dde30 *)(v15)), v5, &local_58, v18, ((uint64_t)(&local_48)), v17, v16, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), v14, v13);
        a1->f0x72_16 = v1;
        a1->f0x71_8 = 1;
    }
    return v1;
}

int32_t sub_14095ba80(struct class_1463dde30 *a1, uint32_t a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint32_t a11)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v9, v18, v19, v24, v37, v39, v52, v62, v65, v67, v82, v84;
    struct s_14095ba80_33 *v2;
    struct s_14095ba80_32 *v3;
    uint64_t v6, v16, v21, v31, v34, v35, v38, v41, v56, v64, v66, v69, v83, v86;
    float v8, v20, v22;
    uint128_t v10, v11, v54, v58, v59, v61, v79, v80, v81;
    uint8_t v12, v13, v32, v55, v63;
    void *v14, *v15, *v17, *v26, *v27, *v28, *v29, *v30, *v33, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v53, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v87;
    bool v23, v40, v68, v85;
    struct s_14095ba80_34 *v25, *v36;
    uint16_t v57;
    struct s_14095ba80_35 *v60;
    uint16_t local_8a;
    uint128_t local_88;

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = v2->f0x30_32;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v3 = (struct s_14095ba80_32 *)((((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
        }
    } else {
        v3 = NULL;
    }
    v6 = sub_14095c000(a1);
    if (__builtin_expect(!!((uint16_t)v6 == 0xffff), 0)) {
        v7 = (rsi & 0xffffffffffff0000) | 0xffff;
    } else {
        v8 = as_f32(a11);
        v9 = a7;
        v7 = v6;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0x4461000044610000, 0x4461000044610000), (uint128_t)as_u32(v8 * v8));
        local_88 = *(uint128_t *)a3;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_88, 0,   &v11);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > as_f32((uint32_t)v10))), 0)) {
            v12 = a10;
            v13 = v12;
            v14 = (void *)a9;
            v15 = (void *)a8;
            v16 = a6;
            v17 = (void *)a5;
            v18 = *(uint32_u *)&g_146ade5ac;
            v19 = v9 & 0xffffff;
            v20 = as_f32(v18);
            v21 = v18;
            for (;;) {
                if (v20 >= v8) break;
                v22 = as_f32(atomic_cas32((uint64_t)&g_146ade5ac, (uint32_t)v21, as_u32(v8)));
                v23 = (uint32_t)v21 == as_u32(v22);
                v21 = v23 ? v21 : (uint64_t)as_u32(v22);
                v24 = v21;
                if (__builtin_expect(!!(f32_lessgreater(v20, as_f32((uint32_t)v21))), 1)) {
                    v20 = as_f32(v24);
                    continue;
                }
                if (!f32_unordered(v20, as_f32((uint32_t)v21))) break;
                v20 = as_f32(v24);
            }
            if (v3 != NULL) {
                v25 = (struct s_14095ba80_34 *)v3->f0x28_64;
                if (v25 != NULL) {
                    v26 = (void *)v25->f0x8_64;
                    if (v26 != NULL) {
                        if (a1->f0xee4_32 != a1->f0xee0_32) {
                            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v26, 8))(v26, 0, v12, v16)   & 0xff00) != 0) {
                                v27 = *(ptr_u *)(v3->f0x28_64 + 8);
                                if ((((uint8_t (*)(FD_ANYARGS))VCALL(v27, 8))(v27, 0)   & 1) != 0) goto L_b21;
                            }
                            v28 = *(ptr_u *)(v3->f0x28_64 + 8);
                            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v28, 8))(v28, 0)   & 0xff00) != 0) {
                                v29 = *(ptr_u *)(v3->f0x28_64 + 8);
                                if ((((uint8_t (*)(FD_ANYARGS))VCALL(v29, 8))(v29, 0)   & 8) != 0) goto L_b21;
                            }
                            v30 = *(ptr_u *)(v3->f0x28_64 + 8);
                            v31 = VCALL(v30, 8)(v30, 0);
                            v16 = a6;
                            v32 = a10;
                            if (((uint32_t)v31 & 0xff00) == 0) {
                                v15 = (void *)a8;
                                v13 = v32;
                                goto L_b7;
                            }
                            v33 = *(ptr_u *)(v3->f0x28_64 + 8);
                            v34 = VCALL(v33, 8)(v33, 0, v32, v16);
                            v15 = (void *)a8;
                            v16 = a6;
                            v13 = a10;
                            if (((uint8_t)v34 & 4) == 0) goto L_b7;
                        L_b21:
                            v35 = *(uint64_u *)&g_148527c20;
                            local_8a = 1;
                            v36 = (struct s_14095ba80_34 *)v3->f0x28_64;
                            VCALL(v36, 12)(v36, v3, v35, &local_8a);
                            v15 = (void *)a8;
                            v37 = a1->f0xee0_32;
                            v38 = a1->f0xee4_32;
                            for (;;) {
                                if ((uint32_t)v38 == v37) {
                                    v13 = a10;
                                    v16 = a6;
                                    goto L_b7;
                                }
                                v39 = atomic_cas32((uint64_t)&a1->f0xee4_32, (uint32_t)v38, (uint32_t)(v38 + 1));
                                v40 = (uint32_t)v38 == v39;
                                v41 = v40 ? v38 : (uint64_t)v39;
                                if ((uint32_t)v38 != v39) {
                                    v38 = v41;
                                } else {
                                    break;
                                }
                            }
                            v42 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v41 * 112;
                            v43 = ((char *)(v42)) + 3824;
                            *(uint32_u *)v43 = 0x1ffff;
                            v44 = ((char *)(v42)) + 3832;
                            *(uint128_u *)v44 = 0;
                            *(uint64_u *)(((char *)(v42)) + 3848) = 0;
                            v45 = ((char *)(v42)) + 3856;
                            *(uint64_u *)v45 = 0x3f8000003f800000;
                            *(uint64_u *)(((char *)(v45)) + 8) = 0x3f8000003f800000;
                            v46 = ((char *)(v42)) + 3872;
                            *(uint32_u *)v46 = 0xffffffff;
                            v47 = ((char *)(v42)) + 3880;
                            *(uint64_u *)v47 = 0xffffffffffffffff;
                            v48 = ((char *)(v42)) + 3888;
                            *(uint128_t *)v48 = 0;
                            v49 = ((char *)(v42)) + 3904;
                            *(uint64_u *)v49 = 0;
                            *(uint64_u *)(((char *)(v49)) + 8) = 0x3f800000;
                            v50 = ((char *)(v42)) + 3920;
                            *(uint16_u *)v50 = 0xffff;
                            v51 = ((char *)(v42)) + 3922;
                            v52 = ((uint32_t)*(uint16_u *)v51 & 0xffff8000) + 1;
                            *(uint16_u *)v51 = v52;
                            v53 = ((char *)(v42)) + 3924;
                            *(uint8_t *)v53 = 0;
                            if ((uint32_t)v41 != v37) {
                                v54 = *(uint128_t *)v15;
                                v55 = v3->f0x30_8;
                                v56 = v3->f0x28_64;
                                v57 = local_8a;
                                v58 = *(uint128_t *)v14;
                                v59 = *(uint128_t *)v17;
                                v60 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3))));
                                v61 = v_shuffle32x4(*(uint128_t *)a3, a4, 0, 1, 2, 4);
                                v62 = (uint32_t)(((uint64_t)v3 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
                                v63 = a10;
                                v64 = a6;
                                *(uint32_u *)v43 = (((uint32_t)v55 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000);
                                *(uint64_u *)v44 = v56;
                                *(uint128_t *)v49 = v59;
                                *(uint128_t *)v48 = v61;
                                *(uint128_t *)(((char *)(v42)) + 3840) = v54;
                                *(uint128_t *)v45 = v58;
                                *(uint32_u *)v46 = v19;
                                *(uint8_t *)v53 = v63;
                                *(uint64_u *)v47 = v64;
                                *(uint16_u *)v50 = v6;
                                *(uint16_u *)v51 = v57;
                                return v7;
                            }
                            v13 = a10;
                            v16 = a6;
                        }
                    }
                }
            }
        L_b7:
            v65 = a1->f0x17b0_32;
            if (a1->f0x17b4_32 != v65) {
                v66 = a1->f0x17b4_32;
                for (;;) {
                    if ((uint32_t)v66 == v65) break;
                    v67 = atomic_cas32((uint64_t)&a1->f0x17b4_32, (uint32_t)v66, (uint32_t)(v66 + 1));
                    v68 = (uint32_t)v66 == v67;
                    v69 = v68 ? v66 : (uint64_t)v67;
                    if ((uint32_t)v66 == v67) {
                        v70 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v69 * 96;
                        v71 = ((char *)(v70)) + 6080;
                        *(uint128_t *)v71 = 0;
                        v72 = ((char *)(v70)) + 6096;
                        *(uint64_u *)v72 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v72)) + 8) = 0x3f8000003f800000;
                        v73 = ((char *)(v70)) + 6112;
                        *(uint32_u *)v73 = 0xffffffff;
                        v74 = ((char *)(v70)) + 6120;
                        *(uint64_u *)v74 = 0xffffffffffffffff;
                        v75 = ((char *)(v70)) + 6128;
                        *(uint128_t *)v75 = 0;
                        v76 = ((char *)(v70)) + 6144;
                        *(uint64_u *)v76 = 0;
                        *(uint64_u *)(((char *)(v76)) + 8) = 0x3f800000;
                        v77 = ((char *)(v70)) + 6160;
                        *(uint16_u *)v77 = 0xffff;
                        v78 = ((char *)(v70)) + 6162;
                        *(uint8_t *)v78 = 0;
                        if ((uint32_t)v69 == v65) break;
                        v79 = *(uint128_t *)a3;
                        v80 = *(uint128_t *)v14;
                        v81 = *(uint128_t *)v17;
                        *(uint128_t *)v71 = *(uint128_t *)v15;
                        *(uint128_t *)v72 = v80;
                        *(uint32_u *)v73 = v19;
                        *(uint8_t *)v78 = v13;
                        *(uint64_u *)v74 = v16;
                        *(uint16_u *)v77 = v6;
                        *(uint128_t *)v76 = v81;
                        *(uint128_t *)v75 = v_shuffle32x4(v79, a4, 0, 1, 2, 4);
                        return v7;
                    }
                    v66 = v69;
                }
            }
        }
        v82 = a1->f0x1d60_32;
        v83 = a1->f0x1d64_32;
        for (;;) {
            if ((uint32_t)v83 == v82) {
                return v7;
            }
            v84 = atomic_cas32((uint64_t)&a1->f0x1d64_32, (uint32_t)v83, (uint32_t)(v83 + 1));
            v85 = (uint32_t)v83 == v84;
            v86 = v85 ? v83 : (uint64_t)v84;
            if ((uint32_t)v83 != v84) {
                v83 = v86;
            } else {
                break;
            }
        }
        if ((uint32_t)v86 != v82) {
            v87 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v86 << 3);
            *(uint32_u *)(((char *)(v87)) + 7528) = (int16_t)v6;
            *(uint32_u *)(((char *)(v87)) + 7532) = v9 | 0xff000000;
        }
    }
    return v7;
}

int32_t sub_14095c000(struct class_1463dde30 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    int32_t v3;
    uint16_t v9;

    for (;;) {
        v1 = a1->f0x49c0_64;
        if ((uint16_t)v1 == 0xffff) {
            v1 = (v1 & 0xffffffffffff0000) | 0xffff;
            break;
        }
        v2 = v1 >> 16;
        if (((uint32_t)v1 & 0xffff0000) == -65536) {
            v3 = (rsi & 0xffffffffffff0000) | 0xffff;
        } else {
            v3 = *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int16_t)(uint16_t)(v1 >> 16) << 1) + 0x49c8);
        }
        v4 = v1 & 0xffffffff00000000;
        v5 = v1 & 0xffff;
        v6 = v4 | v5 | ((uint32_t)(v1 >> 16) << 16);
        rsi = (v3 << 16) | (v4 + 0x100000000) | (v2 & 0xffff);
        v7 = atomic_cas64((uint64_t)&a1->f0x49c0_64, v6, rsi);
        if (v6 == v7) {
            if ((uint16_t)v1 > 8963) break;
            v8 = (v5 << 1) + (uint64_t)g_149e4a210;
            v9 = atomic_add16(v8, 1);
            break;
        }
    }
    return v1;
}

void sub_14095c0b0(struct s_14095c0b0_0 *a1)
{
    uint64_t v1;
    struct s_14095c0b0_32 *v2;
    float v3;
    uint8_t local_39;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_14095c0b0_32 *)sub_140058310(((struct s_140001830_35 *)(local_28)), v1, &local_39, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, ((struct s_1400016d0_33 *)(a1->f0x20_64)), a1->f0x28_32, 0, 0);
    sub_140b6c670(v2, ((char *)((void *)a1)) + 48);
    v2->f0x388_8 = a1->f0xa4_8 << 1;
    v3 = a1->f0x80_f32;
    v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
    v2->f0x368_32 = a1->f0x84_32;
    if (__builtin_expect(!!(a1->f0xa5_8 == 1), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144e90470(v2, &local_38);
        sub_144e90380(v2, a1->f0x7c_32);
    }
    sub_144e90390(v2, 0x96beeca0, a1->f0x88_32);
    sub_144e90390(v2, 0x6ce0a51a, a1->f0x8c_32);
    sub_144e90390(v2, 0x990d9aef, a1->f0x90_32);
    sub_144e90390(v2, 0x51028ad6, a1->f0x94_32);
    sub_144e90390(v2, 0xe3fd54c5, a1->f0x98_32);
    sub_144e90390(v2, 0xf997622b, a1->f0x9c_32);
    sub_144e90390(v2, 0xe77840dc, a1->f0xa0_32);
    if (local_39 == 1) {
        v2->f0x3bc_32 = v2->f0x3bc_32 | 0x4008000;
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_14095c250(struct s_14095c250_0 *a1)
{
    uint64_t v1;
    struct s_14095c250_32 *v2;
    float v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_14095c250_32 *)sub_140058310(((struct s_140001830_35 *)(local_28)), v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, ((struct s_1400016d0_33 *)(a1->f0x20_64)), a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, ((char *)((void *)a1)) + 48);
        v2->f0x388_8 = a1->f0x7c_8;
        v3 = a1->f0x74_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
        sub_144e90390(v2, 0xf997622b, a1->f0x78_32);
        sub_144e90390(v2, 0x431375e1, a1->f0x70_32);
        if (__builtin_expect(!!(local_29 == 1), 0)) {
            v2->f0x3bc_32 = v2->f0x3bc_32 | 0x4008000;
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
