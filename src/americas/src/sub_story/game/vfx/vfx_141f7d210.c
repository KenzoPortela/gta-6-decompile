#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d210.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141f7d210(void *a1, uint32_t a2)
{
    int32_t v1;
    struct s_141f7d210_32 *v2;
    void *v3;
    uint64_t v4;

    sub_140004b40(&g_147612d90);
    v1 = *(uint32_u *)&g_147612dc0;
    lfence();
    if (v1 < 1) {
        v2 = NULL;
        sub_144d9dab0(&g_147612d90);
        return (void *)v2;
    }
    v3 = *(ptr_u *)&g_147612db8;
    v4 = 0;
    do {
        v2 = *(ptr_u *)(v3 + (v4 << 3));
        if (v2->f0x0_32 == a2 && v2->f0x28_64 == (uint64_t)a1) {
            sub_144d9dab0(&g_147612d90);
            return (void *)v2;
        }
        v4 = v4 + 1;
    } while ((uint32_t)v1 != v4);
    v2 = NULL;
    sub_144d9dab0(&g_147612d90);
    return (void *)v2;
}
