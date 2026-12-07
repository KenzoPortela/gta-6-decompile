#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558b850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"

void sub_14558b850(struct s_14558b850_0 *a1, struct s_14558b850_1 *a2, struct s_14558b850_2 *a3, struct s_14558b850_3 *a4)
{
    uint8_t v1;
    struct s_14558b850_32 *v2;
    uint64_t v3;
    v256_t v4, v5;

    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return;
    }
    if (!(a1->f0x7d0_f32 > a4->f0x50_f32)) {
        return;
    }
    if (v1 == 3) {
        if (a3->f0x155_8 != 13) {
            return;
        }
    } else {
        if (v1 != 2) {
            return;
        }
        v2 = *(ptr_u *)&g_14a9b33c0;
        v3 = v2->f0x10_64 & a4->f0x40_64;
        if (v3 >= v2->f0x18_32) {
            v3 = 0;
        }
        if ((uint8_t)sub_144dd7660(*(uint32_u *)(v2->f0x20_64 + v2->f0x1c_32 * v3 + 64), 2) == 0) {
            return;
        }
    }
    v4 = *(v256_u *)a4;
    v5 = *(v256_u *)((void *)a4 + 32);
    *(v256_u *)((void *)a1 + 1984) = *(v256_u *)&a4->f0x40_64;
    *(v256_u *)((void *)a1 + 1952) = v5;
    *(v256_u *)((void *)a1 + 1920) = v4;
    return;
}
