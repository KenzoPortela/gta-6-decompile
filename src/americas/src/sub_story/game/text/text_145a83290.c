#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a83290.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_141d0a6c0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/text/text_145a832d0.h"

uint64_t sub_145a83290(void *a1)
{
    struct s_145a83290_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v1->f0x12bc_8 = 1;
    sub_145a832d0(v1);
    v2 = sub_145268620();
    if ((uint32_t)v2 > 3) {
        return v2;
    }
    return sub_141d0a6c0(v1, 0);
}
