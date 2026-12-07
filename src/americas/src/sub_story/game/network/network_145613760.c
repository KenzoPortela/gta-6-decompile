#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145613760.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void *sub_145613760(struct s_145613760_0 *a1)
{
    void *v1;
    struct s_145613760_0 *v2;

    v1 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(a1->f0x10_64 + 1, 0);
    if (v1 != NULL) {
        if (a1->f0x18_64 < 16) {
            v2 = a1;
        } else {
            v2 = (struct s_145613760_0 *)a1->f0x0_64;
        }
        sub_1455f4350(v1, a1->f0x10_64 + 1, v2);
    }
    return v1;
}
