#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550ed0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/stats/stats_1404f36f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"

void sub_142550ed0(struct s_142550ed0_0 *a1, struct s_1425dc5d0_2 *a2)
{
    struct s_1404f3690_0 *v1;
    struct s_142550ed0_32 *v2;

    v1 = (struct s_1404f3690_0 *)a1->f0x20_64;
    if ((uint8_t)sub_1404f36f0(v1) != 0) {
        sub_1435e02d0(v1, a2);
        v1 = (struct s_1404f3690_0 *)a1->f0x20_64;
    }
    v2 = (struct s_142550ed0_32 *)sub_1404f3690(v1, a1->f0x30_32);
    if (v2 == NULL) {
        return;
    }
    sub_1425dc5d0(v2->f0xa4_32, v2->f0xa8_64, a2); return;
}
