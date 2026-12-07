#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422adab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422adca0.h"

void *sub_1422adab0(struct s_1422adab0_0 *a1, void *a2)
{
    struct s_1422adab0_32 *v1;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_1422adab0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1422adca0(a2, v1->f0xb0_64);
    }
    return a2;
}
