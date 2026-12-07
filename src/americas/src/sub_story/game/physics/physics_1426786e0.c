#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426786e0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/scene/scene_140a82330.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

void sub_1426786e0(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    *(ptr_u *)&g_1477ae168 = (void *)&g_14940bff0;
    v1 = *(uint32_u *)&g_1477ae490;
    *(uint32_u *)&g_1477ae490 = ~v1 & 1;
    v2 = *(uint8_t *)&g_1477ae170;
    if (v2 != 1) {
        return;
    }
    v3 = a2 + 0xfffffffeb6bf4010;
    v4 = 0;
    v5 = (void *)(*(uint64_u *)&g_1477ae178 + 4);
    for (;;) {
        v6 = a1 + (v4 << 2);
        *(uint32_u *)(v5 - 4) = *(uint32_u *)v6;
        if (v4 == 27) break;
        *(uint32_u *)v5 = *(uint32_u *)(v6 + 4);
        *(uint8_t *)(*(uint64_u *)&g_1477ae180 + v4) = 255;
        v4 = v4 + 1;
        v5 = v5 + 64;
    }
    *(uint32_u *)v5 = (uint32_t)(v3 >> 5);
    *(uint8_t *)(*(uint64_u *)&g_1477ae180 + v4) = 255;
    return;
}
