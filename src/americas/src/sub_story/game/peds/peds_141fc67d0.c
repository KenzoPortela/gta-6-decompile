#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc67d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"

uint64_t sub_141fc67d0(struct s_1408fea70_0 *a1, void *a2, struct s_140a0ae50_0 *a3, void *a4)
{
    struct s_140e3f450_2 *v1;
    struct s_141fc67d0_32 *v2;
    struct s_141314580_1 *v3;
    struct s_143039a60_0 *v4;

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    v1 = (struct s_140e3f450_2 *)sub_14121fd70(a1);
    v2 = *(ptr_u *)&g_14ab7f988;
    v3 = (struct s_141314580_1 *)sub_140e3f450(v2->f0x8_64, v2->f0x10_16, v1);
    if (a4 != NULL && v3 != NULL) {
        v4 = (struct s_143039a60_0 *)sub_1413144c0(v2, a2, v3, a3);
        if (v4 != NULL) {
            return sub_143039a60(v4, *(uint32_u *)a4);
        }
    }
    return 0;
}
