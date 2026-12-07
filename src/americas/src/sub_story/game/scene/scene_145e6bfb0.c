#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/physics/physics_14464fae0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

uint64_t sub_145e6bfb0(struct s_145e6bfb0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    struct s_145e6bfb0_32 *v1;
    struct s_145e6bfb0_33 *v2;
    uint8_t v3;
    struct s_145e6bfb0_34 *v4;
    struct s_144e43940_1 *v5;
    struct s_145e6bfb0_35 *v6;
    float v7;
    uint128_t v8, v9, v11;
    uint64_t v10;
    struct s_145e6bfb0_36 *v12;
    uint8_t local_78[9];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145e6bfb0_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145e6bfb0_33 *)v1->f0x898_64;
    v3 = (v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0);
    if (v3 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_145e6bfb0_34 *)sub_145504340(v2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x5c_32 = *(uint32_u *)&g_14abbef40 + 100;
    }
    v5 = (struct s_144e43940_1 *)v2->f0x38_64;
    if (v5 != NULL) {
        sub_144e43930(v5, local_78);
        v6 = (struct s_145e6bfb0_35 *)sub_1450bb780(v2->f0x9c_32);
        if (v6 != NULL) {
            v7 = as_f32(a5);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v6->f0x8_64,   &v8);
            v9 = sub_14464fae0(v8, 2.5f);
            v10 = *(uint64_u *)local_78;
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v9) * v7);
            local_48 = u128(0x4000000040000000, 0x3dcccccd40000000);
            local_58 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a4);
            local_68 = *(uint128_t *)a3;
            sub_141707f00(v5, v10, &local_68, &local_58, &local_48);
        }
    }
    v1 = (struct s_145e6bfb0_32 *)sub_144fe39f0(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_78 = 0x25800000024;
    *(uint8_t *)&local_78[8] = 0;
    v12 = (struct s_145e6bfb0_36 *)sub_140379cb0(local_78, 0);
    if ((v12->f0xd0_32 & 0x7ff) == 563) {
        v12->f0x2a4_64 = 0x3f8000003dcccccd;
        v12->f0x29b_8 = 1;
        v12->f0x2ac_32 = 0x3f000000;
        v12->f0x29a_8 = !((*(uint32_u *)(a1->f0x128_64 + 124) >> 10) & 1);
    }
    v1 = (struct s_145e6bfb0_32 *)sub_141157e30(v1, v12);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_145e6bfb0_32 *)VCALL(v12, 0)(v12, 1);
    }
    return (uint64_t)v1;
}
