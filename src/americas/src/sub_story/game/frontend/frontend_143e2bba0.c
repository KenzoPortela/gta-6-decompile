#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2bba0(uint64_t a1, struct s_143e2bba0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2->f0xea_16 != 0) {
        v1 = a2->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a2->f0xc8_64 = (uint64_t)&g_14671a010;
    v2 = (void *)a2->f0xd0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a2->f0x8a_16 != 0) {
        v3 = a2->f0x80_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
