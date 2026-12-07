#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a57170.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c10.h"

void *sub_143a57170(uint8_t a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_1491ad548;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1491ad540;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (*(uint8_t *)v5 == a1) break;
        v4 = v4 + 16;
        if (v3 == v4) {
            return v2;
        }
    }
    return v5;
}
