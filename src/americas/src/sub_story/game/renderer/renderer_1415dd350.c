#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"

void sub_1415dd350(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = 0;
        do {
            sub_140a29530(&g_1492c7120, (void *)&g_1492b6120 + v1);
            v1 = v1 + 544;
        } while (v1 != 0x11000);
        *(uint8_t *)&g_1492c7320 = 0;
    }
    return;
}
