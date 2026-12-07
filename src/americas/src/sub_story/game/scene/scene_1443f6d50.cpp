#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f6d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_1443f6cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6d50_32 *v1;
    struct s_1443f6d50_33 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_1443f6d50_34 *v7;
    uint8_t local_138[32];
    uint32_t local_118;

    v1 = (struct s_1443f6d50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f6d50_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x68_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if (v5 == 0) {
        return 0;
    }
    for (;;) {
        v7 = ((struct s_1443f6d50_34 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 24)));
        if ((v7->f0xd0_32 & 0x7ff) == 355) break;
        v8 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v8 < 1) goto continue_b15;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v10;
                v5 = v5 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b15:
        if (v5 == 0) {
            return 0;
        }
    }
    sub_14308be70(((void *)(v7->f0x270_64)), &local_118);
    return ((uint64_t)&local_118 & 0xffffffffffffff00) | (uint8_t)(local_118 == this->f0x14_32);
}
