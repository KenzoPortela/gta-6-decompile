#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446a7820.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_1446a6520.h"

struct s_1446a7820_16 *sub_1446a7820(void *a1)
{
    struct s_1446a7820_16 *v1;

    v1 = (struct s_1446a7820_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x5de1_8 = 1;
    }
    return v1;
}
