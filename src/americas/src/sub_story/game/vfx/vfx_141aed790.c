#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed790.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141aed790(struct s_141aed790_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_148766aa2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148766a98;
        v3 = (uint64_t)v1 * 152;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 152;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    *(uint64_u *)&g_148766a98 = a1->f0x0_64;
    *(uint32_u *)&g_148766aa0 = a1->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
