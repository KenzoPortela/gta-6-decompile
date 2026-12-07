#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aea510.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142aea550_0 *sub_142aea510(void)
{
    struct s_142aea550_0 *v1;

    v1 = (struct s_142aea550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 4);
    if (v1 != NULL) {
        sub_142aea550(v1);
    }
    return v1;
}

void sub_142aea540(uint64_t a1, struct s_142aea550_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aea550(a2); return;
}

struct s_142aea550_0 *sub_142aea550(struct s_142aea550_0 *a1)
{
    sub_14138da10(a1);
    a1->f0x10_32 = 0;
    a1->f0x114_32 = 0;
    a1->f0x14_8 = 0;
    return a1;
}
