#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202abd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14202abd0(struct s_14202abd0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_148766ab2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148766aa8;
        v3 = (uint64_t)v1 * 168;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 168;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    *(uint64_u *)&g_148766aa8 = a1->f0x0_64;
    *(uint32_u *)&g_148766ab0 = a1->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
