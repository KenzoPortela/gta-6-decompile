#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void *sub_144efd290(struct s_144efd290_0 *a1)
{
    struct s_144efd290_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_144efd290_33 *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_144efd290_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x26c_32;
        v3 = v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
