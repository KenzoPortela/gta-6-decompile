#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_14540c4c0(struct s_144e25a70_0 *a1, struct s_14540c4c0_1 *a2, uint32_t a3)
{
    struct s_1402c5990_1 *v1;
    uint64_t v2;

    if (a3 == -1) {
        a2->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    v1 = (struct s_1402c5990_1 *)sub_144e25a70(a1, a3);
    v2 = sub_144ee3c10(v1, a3);
    if ((uint16_t)v2 == 0xffff) {
        return sub_1451986d0(v1, a2);
    }
    return sub_144e25b10(v1, a2, (uint16_t)v2);
}
