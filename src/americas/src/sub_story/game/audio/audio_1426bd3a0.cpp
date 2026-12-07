#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426bd3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ef0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int8_t class_14628b4f0::vf8()
{
    uint64_t v1, v4, v11;
    uint8_t v2;
    uint32_t v3, v6, v7, v10;
    struct s_1426bd3a0_32 *v5;
    void *v8, *v9;
    struct s_1426bd3a0_33 *v12;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return v2;
    }
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    v11 = sub_144e23920(v10);
    if ((uint8_t)v11 == 0) {
        v12 = (struct s_1426bd3a0_33 *)sub_144ef6380(v10);
        if (v12 == NULL) {
            v2 = 1;
        } else {
            v2 = (v12->f0x18_8 & 0x20) == 0;
        }
    } else {
        v2 = 1;
    }
    return v2;
}
