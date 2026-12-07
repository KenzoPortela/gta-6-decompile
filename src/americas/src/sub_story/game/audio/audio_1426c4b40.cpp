#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c4b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_14628af80::vf8()
{
    uint32_t v1, v5, v6, v11;
    uint64_t v2, v3, v9;
    struct s_1426c4b40_32 *v4;
    void *v7, *v8;
    uint8_t v10, v13;
    struct s_1426c4b40_33 *v12;
    struct s_144e409c0_0 *v14;
    uint8_t local_558[12];
    uint8_t local_548[24];

    v1 = this->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    if (*(uint32_u *)&g_14abbef40 > this->f0x94_32 + 0x2710) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        return v3;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_548)), ((struct s_1400016d0_33 *)(v8)));
    v9 = *(uint64_u *)local_548;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_144ee9de0(v9, *(uint32_u *)&local_548[20]);
    }
    v11 = *(uint32_u *)(((char *)(v8)) + 156);
    v12 = (struct s_1426c4b40_33 *)sub_144dd1230(v11);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v12->f0x10_8;
    }
    v14 = (struct s_144e409c0_0 *)sub_144e63d10(v11);
    if (v14 == NULL) {
        if (((v10 | v13) & 1) == 0) {
            return 0;
        }
    } else {
        if (((v10 | v13 | (uint8_t)sub_144fc6390(v14)) & 1) == 0) {
            return 0;
        }
        sub_144e409c0(v14, local_558);
        if (as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_558[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
            return 0;
        }
    }
    v3 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    return v3;
}
