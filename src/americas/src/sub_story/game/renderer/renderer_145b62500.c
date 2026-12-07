#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b62500.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/network/network_145b62590.h"

uint64_t sub_145b62500(void)
{
    void *v1;
    uint32_t local_4;

    local_4 = 0xffffffff;
    if ((uint8_t)sub_145b62590(255, &local_4) == 0) {
        return 0;
    }
    v1 = (void *)sub_1419110e0();
    return VCALL(v1, 12)(v1, local_4);
}
