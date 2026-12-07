#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

uint64_t sub_140f455a0(int8_t a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = (int64_t)a1 * 48;
    v2 = (void *)g_14856e550 + v1;
    if (*(uint8_t *)v2 == 1) {
        sub_1415dfb70(v2);
        v1 = (uint64_t)1 << (a1 & 0x3f);
        v3 = atomic_or64((uint64_t)&g_146b15f80, v1);
    }
    return v1;
}
