#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd0ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"

void *sub_142bd0ce0(uint32_t a1)
{
    uint32_t v1;
    struct s_142bd0ce0_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_147be00d8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147be00d0 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142bd0ce0_32 *)v2->f0xe8_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}
