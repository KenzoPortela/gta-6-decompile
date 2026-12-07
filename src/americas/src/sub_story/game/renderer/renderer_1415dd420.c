#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"

void sub_1415dd420(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = 0;
        do {
            sub_140a29530(&g_1490bc0e0, (void *)&g_1490a30e0 + v1);
            v1 = v1 + 400;
        } while (v1 != 0x19000);
    }
    return;
}
