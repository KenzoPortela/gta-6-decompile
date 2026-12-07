#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ca0.h"

uint64_t sub_1432e87b0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a4a03c4;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a4a03c8;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint32_u *)(*(uint64_u *)v5 + 32) == a1) {
            *(uint8_t *)(v5 + 8) = 0;
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    return v3;
}
