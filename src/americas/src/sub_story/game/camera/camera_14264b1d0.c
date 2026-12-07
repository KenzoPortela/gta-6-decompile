#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/camera/camera_142f56820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"

void *sub_14264b1d0(struct s_14264b1d0_0 *a1)
{
    struct s_14264b1d0_32 *v1;
    struct s_14264b1d0_33 *v2;
    struct s_14264b1d0_34 *v3;

    v1 = (struct s_14264b1d0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14264b1d0_33 *)sub_14513b8b0(v1->f0x18_32);
        if (v2 != NULL) {
            v3 = (struct s_14264b1d0_34 *)sub_142f56820(v2->f0x20_32);
            if (v3 != NULL) {
                return (void *)v3->f0x2b70_64;
            }
        }
    }
    return NULL;
}

int8_t sub_14264b210(struct s_14264b1d0_0 *a1)
{
    struct s_14264b210_32 *v1;
    uint8_t v2;

    v1 = (struct s_14264b210_32 *)sub_14264b1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x7c4_32 != 0;
    }
    return v2;
}
