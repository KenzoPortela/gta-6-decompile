#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418aa500.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/system/system_14199ef10.h"

int32_t sub_1418aa500(struct s_1418aa530_0 *a1, struct s_14199ef20_1 *a2)
{
    uint64_t v1;

    v1 = sub_14199ef20(a1, a2, 1);
    if ((uint8_t)v1 != 0) {
        sub_1418aa530(a1);
    }
    return v1;
}

void sub_1418aa530(struct s_1418aa530_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x1c5_8, 1));
    return;
}
