#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"

int32_t sub_1420335a0(void)
{
    if (!(*(float_u *)&g_148fdbdd4 > 0.001f) || (*(uint8_t *)&g_148fdbe0c & 0x40) == 0) {
        return 0;
    }
    return sub_1407cad20();
}
