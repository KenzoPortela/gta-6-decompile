#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2bc60(uint64_t a1, struct s_143e2bc60_1 *a2)
{
    void *v1;
    uint64_t v2;

    a2->f0xc8_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a2->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2->f0x8a_16 != 0) {
        v2 = a2->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
