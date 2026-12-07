#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df270.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140873b80_0 *sub_1428df270(void)
{
    struct s_140873b80_0 *v1;

    v1 = (struct s_140873b80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_1428df2b0(v1);
    }
    return v1;
}

void sub_1428df2a0(uint64_t a1, struct s_140873b80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428df2b0(a2); return;
}

struct s_140873b80_0 *sub_1428df2b0(struct s_140873b80_0 *a1)
{
    sub_140873bf0(a1);
    sub_140873be0((void *)a1 + 64);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    sub_140873b80(a1);
    return a1;
}
