#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f9ed0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"

int8_t sub_1436f9ed0(uint32_t a1, struct s_1436f9ed0_1 *a2)
{
    if (((a2 == NULL) | (a1 != 0xd8f68cc)) == 0) {
        if ((a2->f0x158_8 & 0x20) != 0) {
            return 1;
        }
    }
    return 0;
}
