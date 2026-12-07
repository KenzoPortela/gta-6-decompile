#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140128b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14399da10.h"
#include "americas/src/sub_story/game/task/ai_143c8d880.h"

int8_t sub_140128b60(struct s_14399da10_0 *a1, struct s_143c8d880_2 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rax;

    if ((a3 & 1) != 0) {
        rax = sub_14399da10(a1, a2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
        a4 = (uint32_t)a4;
    }
    return (int32_t)a4 < 1;
}
