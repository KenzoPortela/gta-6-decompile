#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3e6f0.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"

uint64_t class_146749bb0::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_1467325d0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146732600)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146732630)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_146732660)));
    return sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2)));
}
