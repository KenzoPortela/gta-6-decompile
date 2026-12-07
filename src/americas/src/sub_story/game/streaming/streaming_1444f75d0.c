#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444f75d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"

void sub_1444f75d0(struct s_1444f75d0_0 *a1)
{
    struct s_141c97ae0_0 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144e3fa30(a1->f0x9c_32) == 0) {
            sub_145c79e80(a1, 0, 1);
            v1 = (struct s_141c97ae0_0 *)sub_1409cb820(a1);
            if (v1 != NULL) {
                sub_141c97ae0(v1, 0xffffffff); return;
            }
        }
    }
    return;
}
