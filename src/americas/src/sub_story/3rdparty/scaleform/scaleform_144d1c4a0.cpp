#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1c4a0.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141a2f520.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

uint64_t class_146728bc0::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141644d00(((struct class_14663e7d0 *)(this)), a2, ((uint64_t)(sub_1445fbc20)), 0);
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146728ca0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146728cd0)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}
