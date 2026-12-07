#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int32_t sub_1420f3280(struct s_1420f3280_0 *a1, uint32_t a2)
{
    struct s_1420f3280_32 *v1;
    struct s_1420f3280_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1420f3280_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1420f3280_33 *)sub_144f3ea40(v1->f0x650_64, 114);
            if (v2 != NULL) {
                return sub_1454167c0(v2->f0xd0_32, v2->f0x6a0_32, a2);
            }
        }
    }
    return 0;
}
