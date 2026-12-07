#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1454275b0.h"

int8_t sub_141f72af0(struct s_1454275b0_0 *a1, struct s_1454275b0_0 *a2)
{
    struct s_141f72af0_32 *v1;
    struct s_141f72af0_33 *v2;
    uint64_t v3;
    struct s_141f72af0_34 *v4;
    struct s_141f72af0_35 *v5;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_141f72af0_32 *)sub_1409425e0(a1);
    if (v1 != NULL && (v1->f0x36_8 & 2) == 0 && (v1->f0x31_8 & 0x40) == 0) {
        v2 = (struct s_141f72af0_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            if (*(uint16_u *)(v2->f0x40_64 + 32) == 1) {
                v3 = sub_1454275b0(a2);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    v4 = (struct s_141f72af0_34 *)sub_1409425e0(a2);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x36_8 & 2) != 0) {
        return 0;
    }
    if ((v4->f0x31_8 & 0x40) != 0) {
        return 0;
    }
    v5 = (struct s_141f72af0_35 *)sub_144fbbe70(v4->f0x9c_32);
    if (v5 != NULL) {
        if (*(uint16_u *)(v5->f0x40_64 + 32) == 1) {
            v3 = sub_1454275b0(a1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
