#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"

void *sub_140eca500(uint32_t a1)
{
    uint32_t v1;
    struct s_140eca500_32 *v2;

    v1 = *(uint32_u *)&g_14a9d6370;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9d6368 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_140eca500_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)((uint64_t)v2->f0x4_32 * 88 + *(uint64_u *)&g_14a9d7548);
}
