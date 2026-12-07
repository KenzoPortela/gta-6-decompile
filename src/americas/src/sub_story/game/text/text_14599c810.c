#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c810.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"

uint64_t sub_14599c810(int32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_148551640;
    ((void (*)(FD_ANYARGS))sub_141c9bea0)((uint32_t)a1,   &v2);
    if (v1 != *(uint32_u *)&g_148551640) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14328ed40)();
    }
    return   v2;
}
