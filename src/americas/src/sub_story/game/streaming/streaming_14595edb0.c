#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595edb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ee00.h"

uint64_t sub_14595edb0(struct s_142f85e00_1 *a1, uint8_t a2)
{
    struct s_14595edb0_32 *v1;

    v1 = (struct s_14595edb0_32 *)sub_14595ee00(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14595edb0_32 *)sub_14134d000(a1);
        if (v1 != NULL && v1->f0x30_8 == 4) {
            return sub_142f85df0(v1, a2 != 0 ? 0 : (uint64_t)a1);
        }
    }
    return (uint64_t)v1;
}
