#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14244ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

uint64_t sub_14244ce30(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14244ce30_32 *v2;
    void *v6, *v7, *v8;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v4 = (v3 >> 17) & 0x3ff;
    if (v4 == a1 >> 22 && (v5 = v2->f0x30_32, (v3 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v1 * v2->f0x8_32;
            v8 = (void *)VCALL(v7, 44)(v7, v2, v6, v4);
            if (v8 != NULL) {
                return sub_144dd9c70(VCALL(v8, 44)(v8), 0x461e92af);
            }
        }
    }
    return 0;
}
