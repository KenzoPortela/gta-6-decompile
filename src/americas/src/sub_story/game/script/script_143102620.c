#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143102620.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"

void sub_143102620(void *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_143102620_32 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 == 0) {
        v2 = 0x3fffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a1efcc8;
    v4 = v1;
    while (v3->f0x8_64 != a2) {
        if (v4 == 1) {
            v2 = 0x3fffff;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (void *)v3 + 256;
        v4 = v4 - 1;
    }
    v2 = v3->f0x64_32;
    *(uint32_u *)a1 = v2;
    return;
}
