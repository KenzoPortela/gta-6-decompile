#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

uint64_t sub_14399d690(struct s_14399d690_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v14, v16, v17;
    struct s_14399d690_32 *v2;
    struct s_14399d690_33 *v3;
    struct s_14399d690_34 *v8;
    uint64_t v12, v19;
    struct s_1404a8fb0_1 *v13;
    struct s_14399d690_36 *v15;
    void *v18;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x30_32;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v3 = (struct s_14399d690_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v5 * v2->f0x8_32 + v2->f0x0_64 : 0);
    }
    v7 = a1->f0x4_32;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return (uint64_t)v3;
    }
    v9 = v8->f0x30_32;
    v10 = v7 & 0x1ffff;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v9) ^ v9)) == 0 ? v10 * v8->f0x8_32 + v8->f0x0_64 : 0;
    if (v3 == NULL || v12 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14399d690_33 *)sub_144f20050(v3->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v13 = (struct s_1404a8fb0_1 *)sub_1452b35c0(v3, v12);
    v14 = *(uint32_u *)((void *)v3 + 832);
    if (v14 == 0x1ffff) {
        return (uint64_t)v13;
    }
    v15 = *(ptr_u *)&g_14a943ce0;
    v16 = v14 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) != 0) {
        return v16;
    }
    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        return v16;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        v3 = (struct s_14399d690_33 *)(uint64_t)v16;
    } else {
        v19 = sub_144efaf60(v18 + v16 * v15->f0x8_32, v12);
        if (v13 != NULL && v19 != 0) {
            return sub_1404a8fb0(v3, v13, v19);
        }
        v3 = (struct s_14399d690_33 *)v19;
    }
    return (uint64_t)v3;
}
