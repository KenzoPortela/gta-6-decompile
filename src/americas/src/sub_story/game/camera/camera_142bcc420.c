#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcc420.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bcc420(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_142bcc420_32 *v3, *v4;

    v1 = *(uint32_u *)&g_147bdf760;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v4 = (struct s_142bcc420_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    *(uint32_u *)&g_147bdf768 = *(uint32_u *)&g_147bdf768 - 1;
    return;
}
