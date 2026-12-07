#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144601310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458583a0.h"

struct s_1458583a0_0 *sub_144601310(void)
{
    struct s_1458583a0_0 *v1;

    v1 = (struct s_1458583a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458583a0(v1);
    }
    return v1;
}
