#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459161d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a650.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459161d0(struct class_1463b9650 *a1, uint32_t a2)
{
    void *v1;
    struct class_1463b9650 *v2;
    uint64_t v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 24;
    v2 = a1;
    for (;;) {
        v2->vt = (void *)&g_1463b9650;
        sub_14300e400((void *)v2 + 8);
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x8_32 = 0;
        v2->f0x10_64 = 0;
        v2 = (void *)v2 + 24;
        if (v2 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
