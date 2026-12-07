#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc1250.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"

uint32_t sub_144fc1250(void)
{
    uint32_t v1;

    for (;;) {
        v1 = atomic_add32((uint64_t)&g_1497dfe30, 1);
        if (v1 >= *(uint32_u *)&g_1497dfe3c) break;
        sub_140115100(*(uint64_u *)(*(uint64_u *)&g_1497dfe40 + ((uint64_t)v1 << 3)));
    }
    return v1;
}
