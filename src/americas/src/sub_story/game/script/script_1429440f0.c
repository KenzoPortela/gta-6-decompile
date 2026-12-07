#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429440f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c20.h"
#include "americas/src/sub_story/game/script/script_14288f2d0.h"

int32_t sub_1429440f0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a9e90f0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)(*(uint64_u *)&g_14a9e90e8 + 88);
    v3 = 0;
    while (*(uint8_t *)v2 != 3 || (uint32_t)*(int8_t *)(v2 + 3) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 96;
    }
    return v3;
}
