#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d87e30.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141a3e160.h"

uint64_t class_146735f40::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146735e20)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146735e50)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146735e80)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146735eb0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146735ee0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146735f10)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}
