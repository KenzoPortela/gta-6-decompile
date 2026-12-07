#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449132b0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"

struct s_1449132b0_16 *sub_1449132b0(void *a1, struct s_1449132b0_1 *a2)
{
    struct s_1449132b0_16 *v1;

    v1 = (struct s_1449132b0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x17c_32 = *(uint32_u *)a1;
    }
    return v1;
}
