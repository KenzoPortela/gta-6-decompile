#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/system/system_1451ee620.h"

void sub_145098920(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1471277d8, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1451ee620(1); return;
    }
    return;
}
