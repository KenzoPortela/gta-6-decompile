#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1425966d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"

uint64_t sub_1425966d0(void *a1, struct s_1425966d0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3;
    struct s_1425966d0_32 *v4;
    uint32_t local_24;

    v1 = (uint32_t)a2->f0x1a_16 & 0x1e0;
    if ((uint16_t)v1 == 192) {
        v2 = v1;
    } else {
        v3 = a2->f0x16_8;
        v4 = (struct s_1425966d0_32 *)sub_144e4f4e0(v3);
        sub_144e4f4b0(a2->f0x0_32, v3, &local_24);
        v2 = sub_14503f4a0(v4->f0x8_32, local_24);
        if ((uint8_t)v2 != 0) {
            v2 = *(uint64_u *)a1;
            v5 = atomic_add32(v2, 1);
        }
    }
    return v2;
}
