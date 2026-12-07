#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebb040.h"

void sub_1421c21d0(void)
{
    if (*(uint8_t *)&g_14712b604 == 0) {
        *(uint8_t *)&g_14712b604 = 1;
        sub_145ebb040();
        *(uint8_t *)&g_147127fbf = *(uint8_t *)&g_147127fbf | 1;
    }
    return;
}
