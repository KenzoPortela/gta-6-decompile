#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143180d50_0 *sub_143180d10(void)
{
    struct s_143180d50_0 *v1;

    v1 = (struct s_143180d50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_143180d50(v1);
    }
    return v1;
}

void sub_143180d40(uint64_t a1, struct s_143180d50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143180d50(a2); return;
}

struct s_143180d50_0 *sub_143180d50(struct s_143180d50_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_64 = 0;
    return a1;
}
