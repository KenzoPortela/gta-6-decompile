#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592e4a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_14592e4a0(struct s_14592e4a0_0 *a1, struct s_14592e4a0_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 != NULL && *(uint8_t *)(v2 + 48) == 3) {
            VCALL(v1, 5)(v1, v2);
            sub_14592e4f0(a1, a2); return;
        }
    }
    return;
}

void sub_14592e4f0(struct s_14592e4f0_0 *a1, struct s_14592e4f0_1 *a2)
{
    struct s_14592e4f0_32 *v1;
    uint32_t v2, v3;
    struct s_14592e4f0_33 *v4;
    uint8_t v5, v6;
    uint64_t v7, v8;
    struct s_1455ba040_0 *v9;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = (struct s_14592e4f0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((a2->f0xd_8 & 1) == 0) {
        return;
    }
    v2 = v1->f0x24_32;
    local_2c = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x5a0_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(a1->f0x598_64 + ((uint64_t)(v2 % v3) << 3));
    for (; v4 != NULL; v4 = v4->f0x8_64) {
        if (v2 != v4->f0x0_32) continue;
        v5 = v4->f0x4_8;
        v6 = v5 - 1;
        if (v5 == 1) {
            v7 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v7 != 0 && *(uint8_t *)(v7 + 48) == 3) {
                v8 = sub_144e6ea40(*(uint32_u *)(v7 + 156));
                if (v8 != 0) {
                    v9 = (struct s_1455ba040_0 *)sub_144e6e9f0(v8);
                    local_2d = 255;
                    sub_140ac7480(v9, v2, sub_1440b7cd0, a1, &local_2d);
                }
            }
            sub_1440b7e50((void *)a1 + 1432, v2);
        } else {
            *(uint8_t *)sub_142f9aa90((void *)a1 + 1432, &local_2c) = v6;
        }
        a2->f0xd_8 = a2->f0xd_8 & 0xfe;
        return;
    }
    return;
}
