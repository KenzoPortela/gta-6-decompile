#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a65f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_1402a65f0(struct s_1402a65f0_0 *a1)
{
    return sub_1402a6600(a1->f0x20_64);
}

int8_t sub_1402a6600(void *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = VCALL(a1, 16)(a1, &g_1492516b0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 3;
        }
    }
    return 2;
}
