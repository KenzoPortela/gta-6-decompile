#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

void *sub_1451ee110(uint32_t a1)
{
    uint64_t v1;
    struct s_1451ee110_33 *v2;
    void *v3;
    struct s_1451ee110_34 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v4 = (struct s_1451ee110_34 *)v2->f0x48_64;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1 ? (void *)v4 : NULL;
        }
    }
    return v3;
}
