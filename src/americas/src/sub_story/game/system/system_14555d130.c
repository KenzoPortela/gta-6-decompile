#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555d130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_14555d130(struct s_14555d130_0 *a1)
{
    struct s_14555d130_32 *v1;

    v1 = (struct s_14555d130_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
}
