#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145078300.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"

uint64_t sub_145078300(struct s_144da64b0_0 *a1, struct s_145078300_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (a3 != 0) {
        sub_14436c890(a1, &local_24);
        a2->f0x0_32 = local_24;
        v1 = sub_14436ca80(a1);
    } else {
        sub_1401b5880(a1, &local_28);
        a2->f0x0_32 = local_28;
        v1 = sub_145078380(a1);
    }
    a2->f0x4_32 = v1;
    v2 = sub_145078490((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1401b5c30(a1, a3);
        a2->f0x8_32 = v2;
    }
    return v2;
}

int32_t sub_145078380(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x75e65595, 0x53a83bf));
}
