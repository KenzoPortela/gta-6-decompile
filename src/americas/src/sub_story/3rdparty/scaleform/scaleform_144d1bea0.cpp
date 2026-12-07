#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1bea0.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141a2f3d0.h"

uint64_t class_1467287d0::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_1467287a0)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}
