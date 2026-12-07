#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431c6690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14002fbc0_0 *sub_1431c6690(void)
{
    struct s_14002fbc0_0 *v1;

    v1 = (struct s_14002fbc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(832, 16);
    if (v1 != NULL) {
        sub_1431c66d0(v1);
    }
    return v1;
}

void sub_1431c66c0(uint64_t a1, struct s_14002fbc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c66d0(a2); return;
}

struct s_14002fbc0_0 *sub_1431c66d0(struct s_14002fbc0_0 *a1)
{
    sub_14002fbc0(a1);
    sub_14002fbc0((void *)a1 + 208);
    sub_14002fbc0((void *)a1 + 416);
    sub_14002fbc0((void *)a1 + 624);
    return a1;
}
