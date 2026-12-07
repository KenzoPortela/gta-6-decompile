#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14300ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14300ed10_0 *sub_14300ecd0(void)
{
    struct s_14300ed10_0 *v1;

    v1 = (struct s_14300ed10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_14300ed10(v1);
    }
    return v1;
}

void sub_14300ed00(uint64_t a1, struct s_14300ed10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14300ed10(a2); return;
}

struct s_14300ed10_0 *sub_14300ed10(struct s_14300ed10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0x4148000040f00000;
    return a1;
}
