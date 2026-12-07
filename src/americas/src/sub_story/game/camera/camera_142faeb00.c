#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142faeb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_142faf820.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_142faeb00(struct class_1463b5c60 *a1, struct s_142faeb00_1 *a2, struct s_141564050_0 *a3)
{
    struct s_142faeb00_32 *v1;
    uint64_t v2;
    struct s_1412eaae0_0 *v3;
    struct s_142faeb00_33 *v4;
    struct s_142faeb00_34 *v5;
    uint32_t v6, v7;
    uint32_t local_1c;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_142faeb00_32 *)sub_141564050(a3);
    if (v1 == NULL) {
        return;
    }
    sub_141a8c4b0(v1, a2);
    sub_140019720((void *)v1 + 856, sub_14134d000(a1));
    v2 = v1->f0x7f0_64;
    if ((v2 >> 51) & 1) {
        v2 = v2 & 0xfff7ffffffffffff;
        v1->f0x7f0_64 = v2;
    }
    v1->f0x380_32 = 0xbf800000;
    if ((a1->f0x10_8 & 8) == 0) {
        v3 = (struct s_1412eaae0_0 *)a1->f0x80_64;
        v4 = (struct s_142faeb00_33 *)sub_1412eaae0(v3);
        if (v4 == NULL || (v4->f0x151_8 & 4) == 0) {
            v5 = (struct s_142faeb00_34 *)sub_1412eaae0(v3);
            if (v5 == NULL || (v5->f0xd0_32 & 0x1fc0000) != 0x80000) {
                return;
            }
            v6 = v5->f0x7a8_32;
            sub_142faf820(&local_1c, sub_14582c120(v5->f0x158_64, v5->f0x3a4_32), v6);
            v7 = local_1c;
            if (v7 == 0) {
                return;
            }
            v1->f0x378_32 = v7;
            return;
        }
    }
    if ((~v2 & 0x880000000) != 0) {
        v1->f0x7f0_64 = v2 | 0x880000000;
    }
    return;
}
