#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

uint64_t sub_142019eb0(struct s_142019eb0_0 *a1, uint8_t a2)
{
    struct s_142019eb0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    v1 = (struct s_142019eb0_32 *)a1->f0x38_64;
    if (v1 != NULL && (v1->f0x1c_8 & 8) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142019eb0_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        v2 = *(uint32_u *)(((char *)((void *)v1)) + 544);
        if (((uint8_t)v2 & 3) == 0) {
            return (uint64_t)v1;
        }
        if (a2 != 0) {
            v3 = v2;
            v4 = (v3 & 0xfffffffc) + 1;
            v5 = 32;
        } else {
            v4 = v2 & 0xfffffffc;
            v5 = 0;
        }
    } else {
        if (a2 == 0) {
            return (uint64_t)v1;
        }
        v6 = *(uint32_u *)(((char *)((void *)v1)) + 544);
        v4 = (v6 & 0xfffffffc) + 1;
        v5 = 32;
    }
    *(uint32_u *)(((char *)((void *)v1)) + 544) = v4;
    ((struct class_146528920 *)((struct class_146528920 *)v1))->vf59(a2, 0, 0);
    v7 = (*(uint32_u *)(((char *)((void *)v1)) + 772) & 0xffffffdf) | v5;
    *(uint32_u *)(((char *)((void *)v1)) + 772) = v7;
    return v7;
}
