#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf34f0.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/network/network_145b62590.h"

void sub_141cf34f0(void)
{
    void *v1;
    uint32_t local_4;

    local_4 = 0xffffffff;
    if ((uint8_t)sub_145b62590(255, &local_4) == 0) {
        return;
    }
    v1 = (void *)sub_1419110e0();
    VCALL(v1, 16)(v1, local_4); return;
}
