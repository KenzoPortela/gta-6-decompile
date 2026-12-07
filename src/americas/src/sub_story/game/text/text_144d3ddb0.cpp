#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3ddb0.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"

uint64_t class_146732400::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, &g_1467323d0);
    return sub_141644c60(this, a2);
}
