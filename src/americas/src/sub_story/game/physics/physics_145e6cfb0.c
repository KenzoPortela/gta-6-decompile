#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6cfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_141800270.h"
#include "americas/src/sub_story/game/renderer/renderer_1418002f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"

void sub_145e6cfb0(struct class_146663950 *a1)
{
    struct s_141800270_0 *v1;
    struct s_1418002f0_1 *v2;
    uint64_t v3, v4;

    v1 = (struct s_141800270_0 *)a1->f0x10_64;
    v2 = (struct s_1418002f0_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 != NULL) {
        if ((a1->f0x1cb_8 & 1) != 0) {
            v3 = sub_143840460(v1, v2, a1->f0x310_32, 1);
            sub_141801ff0(a1, 144, (uint8_t)v3);
            v4 = sub_141800270(v1, v2, a1->f0x310_32);
            sub_141801ff0(a1, 133, (uint8_t)v4); return;
        }
    }
    return;
}
