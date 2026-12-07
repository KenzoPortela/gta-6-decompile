#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140472c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3e60.h"
#include "americas/src/sub_story/game/audio/audio_1452994f0.h"

int8_t class_146535930::vf169()
{
    struct s_140472c90_32 *v1;
    struct s_140472c90_33 *v2;
    uint8_t v3;
    int32_t v4, v5, v9, v10, v13, v14, v17;
    struct s_140472c90_34 *v6, *v8;
    struct s_140047dc0_0 *v7;
    uint64_t v11, v16;
    struct s_140472c90_37 *v12;
    uint16_t v15;
    uint32_t local_24;
    uint8_t local_20;

    v1 = (struct s_140472c90_32 *)((struct class_146208640 *)((struct class_146208640 *)this))->vf169();
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    if ((this->f0x154_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_140472c90_33 *)this->f0x48_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if (__builtin_expect(!!(v3 != 4), 0)) {
        v4 = (uint32_t)v3 - 2;
        if (v4 < 2) {
            v1 = (struct s_140472c90_32 *)(uint64_t)v4;
            return 1;
        }
        v5 = v2->f0x9c_32;
    } else {
        v6 = (struct s_140472c90_34 *)v2->f0x20_64;
        v1 = (struct s_140472c90_32 *)sub_140233a50(v6->f0x60_64);
        if (v1 != NULL && v1->f0x1bc_32 != 0) {
            return 1;
        }
        v1 = (struct s_140472c90_32 *)sub_144e8f430(((char *)((void *)v6)) + 16, *(uint32_u *)&g_14999ec04);
        if (v1 != NULL) {
            return 1;
        }
        v7 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x1a8_64 + 24) + 24)));
        sub_140472e40(&local_24);
        ((int8_t (*)(FD_ANYARGS))sub_14002cac0)(v7, &local_20, local_24,   &v1);
        if (local_20 != 0) {
            return 1;
        }
        v8 = (struct s_140472c90_34 *)v2->f0x20_64;
        if (v8 != NULL) {
            v1 = (struct s_140472c90_32 *)sub_1452994f0(((struct class_1463e5de0 *)(v8)));
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 1;
            }
        }
        v9 = v2->f0x9c_32;
        v1 = (struct s_140472c90_32 *)sub_144dd11e0(v9);
        if (v1 == NULL) {
            v5 = v9;
        } else {
            v10 = v1->f0x284_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14 && v12->f0x0_64 != 0) {
                            return 1;
                        }
                    }
                }
            }
            v15 = v1->f0x305_16;
            if (((uint32_t)v15 & 0x4010) != 0) {
                v1 = (struct s_140472c90_32 *)(uint64_t)v15;
                return 1;
            }
            v5 = v9;
        }
    }
    v1 = (struct s_140472c90_32 *)sub_144f399e0(v5);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v16 = sub_144fc3e60(v5);
        if ((uint8_t)v16 != 0) {
            return 1;
        }
        v17 = v2->f0xb4_32 & 0x3e;
        return v17 == 14;
    }
    return 1;
}

void sub_140472e40(void *a1)
{
    *(uint32_u *)a1 = 0x688c1139;
    return;
}

int8_t class_146208640::vf169()
{
    struct s_140472e50_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(this->f0x155_8 == 3), 0)) {
        v1 = (struct s_140472e50_32 *)this->f0x170_64;
        v2 = 1;
        if (v1 == NULL) {
            return v2;
        }
        if ((v1->f0x51b_8 & 1) == 0) {
            return v2;
        }
    }
    return 0;
}
