#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4b280.h"
#include "americas/src/sub_story/game/task/ai_140ac4610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c4b280(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e25fc8;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149e25fc8 = 0;
    return;
}
