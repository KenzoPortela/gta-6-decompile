#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"

int8_t sub_14053a0b0(void)
{
    return sub_14053a0c0();
}

int8_t sub_14053a0c0(void)
{
    if (*(uint8_t *)&g_14ab5cdb1 == 1) {
        if (*(uint64_u *)&g_148002ec8 != 0) {
            return 1;
        }
    }
    return *(uint64_u *)&g_148002ed0 != 0;
}
