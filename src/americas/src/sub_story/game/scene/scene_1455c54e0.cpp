#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1455c54e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/physics/physics_143cae240.h"
#include "americas/src/sub_story/game/physics/physics_143cae270.h"

void sub_1455c54e0(struct class_14653e240 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint8_t v3;
    bool v4;
    struct class_14651c380 *v7;
    uint8_t local_19;

    v1 = a1->f0x224_32;
    v2 = v1 & 0x8000;
    v3 = ((v1 >> 24) & 1) ^ (v2 >> 15);
    v4 = v2 != 0;
    if (v4) {
        if ((v3 | ((*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 49) & 2) >> 1)) == 0) {
            v5 = a1->f0x224_32;
            a1->f0x224_32 = (v5 & 0xfeffffff) | ((v5 << 9) & 0x1000000);
            return;
        }
        v6 = a1->f0x234_32;
        if ((v6 & 0xa00000) == 0) {
            ((void (*)(FD_ANYARGS))sub_143cae240)(a1, (uint8_t)((v6 >> 22) & 1), __noarg);
        }
    } else {
        if (v3 == 0) {
            v5 = a1->f0x224_32;
            a1->f0x224_32 = (v5 & 0xfeffffff) | ((v5 << 9) & 0x1000000);
            return;
        }
        if ((a1->f0x236_8 & 0xa0) == 0) {
            sub_143cae270(a1);
        }
    }
    a1->f0x234_32 = (a1->f0x234_32 & 0xefffffff) | (v2 << 13);
    v7 = (struct class_14651c380 *)a1->f0x860_64;
    if (v7 == NULL) {
        v5 = a1->f0x224_32;
        a1->f0x224_32 = (v5 & 0xfeffffff) | ((v5 << 9) & 0x1000000);
        return;
    }
    ((struct class_146535450 *)((struct class_146535450 *)a1))->vf59(v4, 3, v7);
    if (v2 == 0 || v7->f0x10_32 == 0 || v7->f0x156_8 != 1 || (v7->f0x1a_8 & 0x20) != 0) {
        v5 = a1->f0x224_32;
        a1->f0x224_32 = (v5 & 0xfeffffff) | ((v5 << 9) & 0x1000000);
        return;
    }
    local_19 = 6;
    sub_1414b2d80(((struct s_14002cd70_0 *)(v7)), &local_19, 0);
    v5 = a1->f0x224_32;
    a1->f0x224_32 = (v5 & 0xfeffffff) | ((v5 << 9) & 0x1000000);
    return;
}
