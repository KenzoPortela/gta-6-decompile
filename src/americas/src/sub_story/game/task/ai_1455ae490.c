#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455ae490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_143a81410.h"

int8_t sub_1455ae490(struct s_1455ae490_0 *a1, struct s_1455ae490_1 *a2)
{
    if (a1->f0x0_32 + 6 >= 5) {
        if ((a1->f0x19_8 & 8) == 0) {
            return (a2->f0x10_8 & 2) == 0;
        }
    }
    return 0;
}
