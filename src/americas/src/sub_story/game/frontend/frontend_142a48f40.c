#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146319c70__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48fe0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319c70__vf1(uint64_t a1, void *a2)
{
    sub_142a48fe0(a2);
    return a2;
}

int32_t class_146319c70__vf4(void)
{
    return *(uint32_u *)&g_147bc7dd0;
}

void class_146319c70__vf8(uint64_t a1, struct s_142a48fb0_0 *a2, uint64_t a3, uint8_t a4)
{
    if (a4 == 0) {
        return;
    }
    sub_142a48fb0(a2); return;
}

void sub_142a48fb0(struct s_142a48fb0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x80_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    a1->f0x80_64 = 0;
    return;
}

void sub_142a48fe0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970370;
    return;
}
