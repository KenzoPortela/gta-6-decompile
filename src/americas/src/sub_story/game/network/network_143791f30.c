#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143791f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"

uint64_t sub_143791f30(uint32_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_14162c060(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 192), a1);
}
