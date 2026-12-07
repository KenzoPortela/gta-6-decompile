#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd65d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"

void sub_145cd65d0(struct s_145cd65d0_0 *a1)
{
    struct s_145cd65d0_32 *v1, *v2;

    if ((uint32_t)sub_145180c30() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab76268;
    if ((void *)v1 == &g_14ab76270) {
        return;
    }
    do {
        v2 = (struct s_145cd65d0_32 *)v1->f0x108_64;
        if (a1->f0x44_32 == 13 && v1->f0xec_32 == 13) {
            if ((uint8_t)sub_14290fa20(v1->f0xf0_32) != 0) goto continue_b7;
        }
        sub_1405ddcf0(v1);
        sub_1405ddd20(v1);
        sub_1411caa90(1, v1);
    continue_b7:
        v1 = v2;
    } while ((void *)v1 != &g_14ab76270);
    return;
}
