#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dd2c50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142dd2c90_0 *sub_142dd2c50(void)
{
    struct s_142dd2c90_0 *v1;

    v1 = (struct s_142dd2c90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_142dd2c90(v1);
    }
    return v1;
}

void sub_142dd2c80(uint64_t a1, struct s_142dd2c90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142dd2c90(a2); return;
}

struct s_142dd2c90_0 *sub_142dd2c90(struct s_142dd2c90_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_32 = 0xffffffff;
    return a1;
}
