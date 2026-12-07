#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dedd90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"

uint64_t sub_141dedd90(uint32_t a1)
{
    struct s_141dedd90_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_147f00510 + 688);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142929ad0(v1->f0x20_32, v1->f0x28_64, a1);
}
