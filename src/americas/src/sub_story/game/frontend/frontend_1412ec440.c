#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"

void *sub_1412ec440(void)
{
    struct s_1412ec440_32 *v1;

    v1 = (struct s_1412ec440_32 *)sub_1412ec210();
    return *(ptr_u *)(v1->f0x2b0_64 + ((uint64_t)(v1->f0x2ac_32 - 1) << 3));
}
