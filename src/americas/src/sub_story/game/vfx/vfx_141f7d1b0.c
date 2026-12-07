#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141f7d1b0(void *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141f7d1b0_32 *v4;

    sub_140004b40(&g_147612d90);
    v1 = *(uint32_u *)&g_147612dc0;
    lfence();
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_147612db8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x10_64 == (uint64_t)a1) {
                sub_144d9dab0(&g_147612d90);
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    v4 = NULL;
    sub_144d9dab0(&g_147612d90);
    return (void *)v4;
}
