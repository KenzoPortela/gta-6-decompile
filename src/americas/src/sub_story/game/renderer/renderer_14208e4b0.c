#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208e4b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"

void *sub_14208e4b0(struct s_140bdcb40_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = sub_140bdcb00(a1, sub_140560450, 0, &local_18);
    return (void *)sub_140bdcb40(a1, &local_20);
}
