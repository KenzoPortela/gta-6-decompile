#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a93990_16 *sub_143a93990(void)
{
    struct s_143a93990_16 *v1;

    v1 = (struct s_143a93990_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
