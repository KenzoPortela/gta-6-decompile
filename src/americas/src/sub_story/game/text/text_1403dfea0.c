#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"

uint64_t sub_1403dfea0(uint32_t a1, void *a2)
{
    struct s_1403dfed0_0 *v1;

    v1 = (struct s_1403dfed0_0 *)sub_144e4f780(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1403dfed0)(v1, a2);
}

void sub_1403dfed0(struct s_1403dfed0_0 *a1, uint64_t a2)
{
    a1->f0x158_64 = a2;
    return;
}
