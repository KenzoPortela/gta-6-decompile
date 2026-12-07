#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ac590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143697200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t class_1464bf650::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436ac590_32 *v1;
    uint32_t v2, v8, v12, v13;
    struct s_14044d3a0_0 *v3;
    struct s_1436ac590_34 *v4;
    uint64_t v5, v9, v10;
    uint8_t v6, v7;
    struct s_1436ac590_35 *v11;
    uint128_t local_48;
    uint128_t local_38;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a3));
    if ((uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1436ac590_32 *)sub_144e6ea40(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14044d3a0_0 *)sub_144e6e9f0(v1);
    v1 = (struct s_1436ac590_32 *)sub_1450bd950(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_1405f3a40_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 8520)));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v4)) + 0x35b40);
    v5 = sub_145338810(((struct s_1401013c0_1 *)(a2)), &local_38);
    a2->f0xaf_8 = 0;
    v6 = v4->f0x35c15_8;
    v7 = (v6 & 2) == 0;
    if ((v7 & (v6 ^ 1)) != 0) {
        return (v5 & 0xffffffffffffff00) | v7;
    }
    v1 = (struct s_1436ac590_32 *)sub_140e18bf0(*(uint64_u *)(((char *)((void *)v1)) + 8), ((struct s_1405f3a40_33 *)(*(uint64_u *)(((char *)((void *)v1)) + 8520))));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1436ac590_32 *)sub_14044d3a0(v3, 0x3d84c2f1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v8 = a2->f0x28_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
        }
    }
    a2->f0x50_64 = v10;
    v1 = (struct s_1436ac590_32 *)sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = local_48;
    a2->f0xaf_16 = 256;
    a2->f0x172_8 = 0;
    return (uint64_t)v1;
}
