#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335d0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420335d0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_1420335d0_32 *v3, *v4;

    v1 = *(uint32_u *)&g_1499a9fd0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_1499a9fc8 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_32 != a1), 0)) {
        for (;;) {
            v4 = (struct s_1420335d0_32 *)v3->f0x8_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_32 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 8;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    *(uint32_u *)&g_1499a9fd8 = *(uint32_u *)&g_1499a9fd8 - 1;
    return;
}
