#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583bb30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void sub_14583bb30(uint64_t a1, struct s_14583bb40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14583bb40(a2); return;
}

struct s_14583bb40_0 *sub_14583bb40(struct s_14583bb40_0 *a1)
{
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145741480((void *)a1 + 144);
    a1->f0xb0_32 = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    return a1;
}
