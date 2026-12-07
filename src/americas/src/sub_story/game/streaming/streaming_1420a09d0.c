#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14053c100.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t sub_1420a09d0(struct s_14053c150_0 *a1, int32_t a2)
{
    struct s_1420a09d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420a09d0_32 *)sub_14053c150(a1);
    if (v1 != NULL) {
        v2 = sub_1452fb8a0(v1->f0x56f0_32, 1);
        if (v2 != 0) {
            v2 = VCALL(v2, 17)(v2);
            if ((uint8_t)v2 != 0) {
                return 0;
            }
        }
        return (int32_t)v1->f0x5f2c_32 > a2;
    }
    return 0;
}
