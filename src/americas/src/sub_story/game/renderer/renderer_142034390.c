#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142034390.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142034390(uint32_t a1)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = (a1 + 3) & 0xfffffffc;
    v2 = (void *)sub_144d9c140(16, (uint64_t)v1 << 2);
    v3 = *(uint32_u *)&g_148967fc4;
    v4 = *(ptr_u *)&g_148967fc8;
    if (v3 != 0) {
        memcpy(v2, v4, (uint64_t)v3 << 2);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_148967fc8 = v2;
    *(uint32_u *)&g_148967fc0 = v1;
    return;
}
