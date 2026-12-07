#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_14286f430(uint32_t a1)
{
    struct s_141c80a00_0 *v1;

    v1 = (struct s_141c80a00_0 *)sub_14286f470();
    if (v1 != NULL) {
        sub_14030a660(v1, a1, 1.0f, 1, 0);
    }
    return;
}

void *sub_14286f470(void)
{
    return *(ptr_u *)(sub_145073c10() + 2320);
}
