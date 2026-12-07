#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

uint64_t sub_14399d800(struct s_14399d800_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v14, v17, v19, v21, v22;
    struct s_14399d800_32 *v2;
    struct s_14399d800_33 *v3;
    struct s_14399d800_34 *v8;
    uint64_t v12, v15, v18, v23;
    struct s_14399d800_35 *v13;
    struct s_144efaf60_0 *v16;
    struct s_14399d800_36 *v20;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x30_32;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v3 = (struct s_14399d800_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v5 * v2->f0x8_32 + v2->f0x0_64 : 0);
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
    v13 = (struct s_14399d800_35 *)sub_144f20050(v3->f0x9c_32);
    if (v13 == NULL) {
        v14 = a1->f0x8_32;
        if (v14 == 0) {
            return (uint64_t)v13;
        }
        v15 = v14;
        v3 = NULL;
        v16 = (struct s_144efaf60_0 *)sub_143531340(v15);
    } else {
        v3 = (struct s_14399d800_33 *)sub_1452b35c0(v13, v12);
        v17 = a1->f0x8_32;
        if (v17 != 0) {
            v18 = v17;
            v16 = (struct s_144efaf60_0 *)sub_143531340(v18);
        } else {
            v19 = v13->f0x340_32;
            if (v19 == 0x1ffff) {
                return (uint64_t)v3;
            }
            v20 = *(ptr_u *)&g_14a943ce0;
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v20->f0x30_32) != 0) {
                return v21;
            }
            if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                return v21;
            }
            v16 = (struct s_144efaf60_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
        }
    }
    if (v16 == NULL) {
        v3 = (struct s_14399d800_33 *)v16;
    } else {
        v23 = sub_144efaf60(v16, v12);
        if (v3 != NULL && v23 != 0) {
            return sub_1404a8fb0(v13, v3, v23);
        }
        v3 = (struct s_14399d800_33 *)v23;
    }
    return (uint64_t)v3;
}
