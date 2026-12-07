#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1cdf0.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141a3e000.h"

uint64_t class_1467290e0::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146728fc0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146728ff0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146729020)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146729050)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146729080)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_1467290b0)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}
