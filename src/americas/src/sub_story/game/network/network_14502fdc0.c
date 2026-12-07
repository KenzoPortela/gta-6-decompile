#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"

void *sub_14502fdc0(struct s_14502fdc0_0 *a1)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_64 != 0;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x20_64 != 0;
    }
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = *(uint64_u *)v3;
        if (((v4 != 0) & (v4 != (uint64_t)&g_148759a80)) != 0) {
            return v3;
        }
    }
    return NULL;
}
