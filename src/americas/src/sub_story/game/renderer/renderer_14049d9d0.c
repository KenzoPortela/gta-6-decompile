#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void sub_14049d9d0(struct s_14049d9d0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14049d9d0_32 *v2;
    void *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_14049da60(v5 + v3 * v2->f0x8_32);
                }
            }
        }
    }
    a1->f0x8_32 = 0x1ffff;
    v6 = a1->f0x4_32;
    if (v6 != -1 && *(uint64_u *)&g_14aae3868 != 0) {
        sub_1456d02e0(v6);
    }
    a1->f0x4_32 = 0xffffffff;
    return;
}
