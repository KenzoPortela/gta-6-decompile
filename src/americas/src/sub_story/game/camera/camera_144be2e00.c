#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144be2e00.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

void sub_144be2e00(void *a1)
{
    struct s_144be2e00_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be2e00_32 *)sub_1459284d0(&local_18);
    if (v1 != NULL && (v1->f0x1260_32 & 0xfffffffe) == 6) {
        v1->f0x12e9_8 = v1->f0x12e9_8 | 0x10;
    }
    return;
}
