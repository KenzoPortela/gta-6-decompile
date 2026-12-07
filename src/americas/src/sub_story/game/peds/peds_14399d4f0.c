#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

uint64_t sub_14399d4f0(struct s_14399d4f0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17;
    struct s_14399d4f0_32 *v2;
    struct s_14399d4f0_33 *v3;
    struct s_14399d4f0_34 *v8;
    uint64_t v9, v18;
    struct s_14399d4f0_35 *v14;
    struct s_1404a8fb0_0 *v19;
    struct s_1404a8fb0_1 *v20;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x30_32;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v3 = (struct s_14399d4f0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v5 * v2->f0x8_32 + v2->f0x0_64 : 0);
    }
    v7 = a1->f0x4_32;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x30_32;
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
        v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v10) ^ v10)) == 0 ? v11 * v8->f0x8_32 + v8->f0x0_64 : 0;
    }
    v13 = a1->f0x8_32;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v14 == NULL) {
        return (uint64_t)v3;
    }
    v15 = v14->f0x30_32;
    v16 = v13 & 0x1ffff;
    v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2));
    v18 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v15) ^ v15)) == 0 ? v16 * v14->f0x8_32 + v14->f0x0_64 : 0;
    if (v3 == NULL || v9 == 0 || v18 == 0) {
        return (uint64_t)v3;
    }
    v19 = (struct s_1404a8fb0_0 *)sub_144f20050(v3->f0x9c_32);
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_1404a8fb0_1 *)sub_1452b35c0(v19, v9);
    }
    v3 = (struct s_14399d4f0_33 *)sub_144f20050(*(uint32_u *)(v18 + 156));
    if (v3 != NULL) {
        v3 = (struct s_14399d4f0_33 *)sub_144ffa120(v3, v9);
        if (v20 != NULL && v3 != NULL) {
            return sub_1404a8fb0(v19, v20, v3);
        }
    }
    return (uint64_t)v3;
}
