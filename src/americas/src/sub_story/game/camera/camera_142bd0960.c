#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd0960.h"
#include "americas/src/sub_story/game/task/ai_141e26dd0.h"

void *sub_142bd0960(uint32_t a1)
{
    uint32_t v1;
    struct s_142bd0960_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147bdffe8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147bdffe0 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142bd0960_32 *)v2->f0x18_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}
