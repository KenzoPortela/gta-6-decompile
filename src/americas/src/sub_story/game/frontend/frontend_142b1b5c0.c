#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1b5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"

void sub_142b1b5c0(void *a1)
{
    struct s_142b1b5c0_32 *v1;

    if (*(uint64_u *)&g_1498f80a8 != 0) {
        v1 = *(ptr_u *)&g_1498f80b8;
        if (v1 != NULL) {
            sub_142b1b5f0(v1->f0x8_64, a1); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_142b1b5f0(struct s_142b1b5f0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x20_32;
        if (v2 != 0) {
            v1 = v2;
        } else if (a1->f0x14_32 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)a1->f0x18_64;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}
