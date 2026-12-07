#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406c9a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbc9f0.h"

struct s_1406c9a50_16 *sub_1406c9a50(void)
{
    struct s_1406c9a50_16 *v1;

    v1 = (struct s_1406c9a50_16 *)sub_1406c9a90();
    if (__builtin_expect(!!(v1->f0x2d4_8 == 1), 0)) {
        return sub_141bbc9f0(*(uint64_u *)&g_149aae570, 0, 0x2ad2e446, 1.0f);
    }
    return v1;
}

uint64_t sub_1406c9a90(void)
{
    struct class_146194cc0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    return v1->vt->vf9(v1);
}
