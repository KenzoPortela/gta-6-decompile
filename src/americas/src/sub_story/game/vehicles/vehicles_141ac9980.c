#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t sub_141ac9980(struct s_141ac9980_0 *a1)
{
    struct s_141ac9980_32 *v1;
    struct s_141ac9980_33 *v2;
    struct s_141ac9980_34 *v3;
    uint64_t v4;
    struct s_141ac9980_35 *v5;

    if ((uint8_t)sub_1405607d0(a1, 0) != 0) {
        return 0;
    }
    v1 = (struct s_141ac9980_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141ac9980_33 *)v1->f0x898_64;
    if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
        v3 = (struct s_141ac9980_34 *)sub_144eb3780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_1450e1d80((void *)v3 + 64, a1);
            v5 = (struct s_141ac9980_35 *)sub_1451eddb0(v3->f0x8_64, (uint32_t)v4);
            if (v5 != NULL) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | ((v5->f0x1d_8 & 0x40) >> 6);
            }
        }
    }
    return 0;
}
