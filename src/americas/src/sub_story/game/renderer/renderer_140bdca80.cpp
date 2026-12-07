#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdca80.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"

void *class_1466a5920::vf12()
{
    uint64_t v1;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = 0;
    local_38 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140004870)), 0, &local_30)));
    v1 = local_38;
    *(uint64_u *)&local_28[8] = local_30;
    *(uint64_u *)local_28 = v1;
    sub_140bdcb10(((void *)(this->f0x10_64)), local_28);
    local_30 = 0;
    local_38 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140004870)), 0, &local_30)));
    return (void *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_38);
}
