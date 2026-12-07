#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a1260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418250.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/text/text_141bec7d0.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/vfx/vfx_1433a1460.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/scene/scene_14542c5b0.h"
#include "americas/src/sub_story/game/system/system_145827980.h"

void sub_1433a1260(struct s_1433a1260_0 *a1)
{
    v256_t v1, v13, v15, v16;
    uint128_t v2, v4, v6, v11, v14;
    struct s_140418250_1 *v3;
    uint32_t v5, v17;
    uint8_t v7;
    struct s_1433a1260_32 *v8;
    struct s_1433a1260_33 *v9;
    struct s_1433a1260_34 *v10;
    float v12;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_188[32];
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[113];

    v1 = *(v256_u *)((void *)a1 + 80);
    v2 = *(uint128_t *)((void *)a1 + 64);
    v3 = (struct s_140418250_1 *)a1->f0x0_64;
    *(v256_u *)&local_1c8[32] = *(v256_u *)((void *)a1 + 112);
    *(v256_u *)local_1c8 = v1;
    if (a1->f0x98_8 != 1) {
        return;
    }
    v4 = a1->f0x90_32;
    v5 = a1->f0x94_32;
    v6 = v_zext8to64x2(a1->f0x9a_16);
    v7 = a1->f0x99_8;
    v8 = (struct s_1433a1260_32 *)sub_14525a3b0(v3);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1433a1260_33 *)sub_14542c5b0(v8->f0x14_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1433a1260_34 *)sub_145827980(v9->f0xc_32);
    if (v10 != NULL && v10->f0x0_32 != 0) {
        local_1d8 = *(uint128_t *)&local_1c8[48];
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_1d8, 0,   &v11);
        v12 = v10->f0x4_f32;
        if (!(as_f32((uint32_t)v11) > v12 * v12)) {
            v13 = *(v256_u *)local_1c8;
            *(v256_u *)&local_128[16] = *(v256_u *)&local_1c8[16];
            *(v256_u *)local_128 = v13;
            *(uint128_t *)&local_128[48] = v2;
            sub_14095b370(local_168, local_1c8, local_128);
            v14 = sub_144e8f130(v4, 0.0f, 20.0f);
            v15 = *(v256_u *)local_168;
            v16 = *(v256_u *)&local_168[32];
            v17 = v10->f0x0_32;
            *(ptr_u *)local_e8 = (void *)&g_149e497c8;
            *(ptr_u *)local_188 = local_e8;
            *(v256_u *)&local_e8[16] = v15;
            *(v256_u *)&local_e8[48] = v16;
            *(ptr_u *)&local_e8[80] = v3;
            *(uint32_u *)&local_e8[88] = v17;
            *(uint32_u *)&local_e8[92] = 0xffffffff;
            *(uint32_u *)&local_e8[96] = v5;
            *(uint32_u *)&local_e8[100] = v14;
            *(uint64_u *)&local_e8[104] = v_ashr32x4(v_shl32x4(v_shuffle32x4(v6, v6, 0, 2, 2, 3), 31), 31) & u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint8_t *)&local_e8[112] = v7;
            *(ptr_u *)&local_188[8] = (void *)sub_1433a1460;
            *(ptr_u *)&local_188[16] = (void *)sub_1424cd4b0;
            *(ptr_u *)&local_188[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_188);
        }
    }
    return;
}
