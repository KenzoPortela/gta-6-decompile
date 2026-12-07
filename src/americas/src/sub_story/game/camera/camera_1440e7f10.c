#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e7f10.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

struct s_1440e7f10_16 *sub_1440e7f10(void *a1)
{
    struct s_1440e7f10_16 *v1;

    v1 = (struct s_1440e7f10_16 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x3b_8 = v1->f0x3b_8 | 2;
    }
    return v1;
}
