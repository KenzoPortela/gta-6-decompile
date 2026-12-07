#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"

void *sub_1453fb7b0(struct s_1453fb7b0_0 *a1)
{
    void *v1;
    struct s_1453fb7b0_32 *v2;

    v1 = (void *)a1->f0x898_64;
    if (((v1 == NULL) | ((a1->f0x10_8 & 0x20) == 0)) == 1) {
        v2 = (struct s_1453fb7b0_32 *)sub_144fd7720(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 1);
        if (v2 != NULL) {
            v1 = v2->f0x30_8 == 2 ? (void *)v2 : NULL;
        } else {
            v1 = NULL;
        }
    }
    return v1;
}
