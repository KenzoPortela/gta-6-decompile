#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c6ed0.h"
#include "americas/src/sub_story/game/text/text_14153edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"

void *class_1465eb060::vf17(void *a2, struct s_1420c6ed0_2 *a3)
{
    sub_14153edf0(__noarg, a2, ((struct s_14153edf0_2 *)(a3)));
    if (*(int32_u *)(a3->f0x10_64 + 32) < 4) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 4;
    }
    return a2;
}
