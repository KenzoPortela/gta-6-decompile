#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422571c0_0 *sub_142257160(void)
{
    struct s_1422571c0_0 *v1;

    v1 = (struct s_1422571c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_1422571c0(v1);
    }
    return v1;
}

void sub_142257190(uint64_t a1, struct s_1422571c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1422571c0(a2); return;
}

void sub_1422571a0(uint64_t a1, struct s_1422571a0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct s_1422571c0_0 *sub_1422571c0(struct s_1422571c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0;
    return a1;
}
