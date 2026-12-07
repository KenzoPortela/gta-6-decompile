#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141150200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/game/audio/audio_14201d410.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cbc0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"

int8_t sub_141150200(uint32_t a1, uint32_t a2)
{
    struct s_141150200_33 *v1;
    struct s_141150200_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9;
    struct s_141150200_34 *v6;
    void *v10;
    uint64_t v11;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1498f1478;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v1 = NULL;
        } else {
            v1 = (struct s_141150200_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (a2 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)&g_147f0df28;
    v7 = a2 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((a2 ^ v8) > 0x1ffff) {
        return 0;
    }
    v9 = v6->f0x30_32;
    if ((v8 & v9) != v9 || v1 == NULL) {
        return 0;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = sub_1411502e0(v1, v10 + v7 * v6->f0x8_32);
    if ((uint8_t)v11 == 0) {
        if ((uint8_t)sub_1452af4d0(v1->f0x728_64) == 0) {
            return 0;
        }
        v11 = sub_1411503c0(v1);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1411502e0(struct s_1411502e0_0 *a1, struct s_1411502e0_1 *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v4;
    struct s_1411502e0_32 *v7;
    uint128_t local_38;

    v1 = a1->f0x10_64;
    a1->f0x10_64 = v1 & 0xffffefffffffffff;
    if ((v1 >> 17) & 1) {
        a1->f0x10_64 = v1 | 0x100000000000;
        return 0;
    }
    v2 = a2->f0x30_32;
    if ((uint8_t)sub_1452af4f0(v2) != 0) {
        a1->f0x10_64 = v1 | 0x100000000000;
        return 0;
    }
    v3 = a1->f0x8_32;
    if (sub_144f91750(v3) == 0) {
        v4 = v2;
    } else {
        local_38 = *(uint128_t *)((void *)a1 + 1664);
        if ((uint8_t)sub_14201d410(v3, &local_38) == 0) {
            a1->f0x15_8 = a1->f0x15_8 | 0x10;
            return 0;
        }
        v4 = a2->f0x30_32;
    }
    v5 = sub_144f8cbc0(a1, sub_144e929d0(v4), (void *)a1 + 1616);
    v6 = a1->f0x10_64;
    if ((uint8_t)v5 == 0) {
        a1->f0x10_64 = v6 | 0x100000000000;
        return 0;
    }
    if (!((v6 >> 39) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_144f8c4b0(a1) != 0) {
        return 0;
    }
    v7 = (struct s_1411502e0_32 *)a1->f0x728_64;
    if (v7 == NULL || v7->f0x14_32 == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_1411503c0(struct s_1411503c0_0 *a1)
{
    uint128_t v1, v3, v4, v5, v7;
    uint64_t v2, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a1 + 1424);
    v2 = sub_144f8c5c0(&local_38);
    v3 = v_fsub32x4(local_38, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v6 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v7 = a1->f0x5b0_32;
        local_48 = v_shuffle32x4(v1, v1, 1, 2, 6, 7);
        v6 = sub_144e3bf50(v1, &local_48, v7);
    }
    return v6;
}
