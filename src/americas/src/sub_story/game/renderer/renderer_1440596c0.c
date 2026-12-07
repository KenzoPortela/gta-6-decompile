#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440596c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"

void sub_1440596c0(void *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 < 0 || *(uint32_u *)&g_1499a440c == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_1499a4410 + ((uint64_t)(uint32_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
