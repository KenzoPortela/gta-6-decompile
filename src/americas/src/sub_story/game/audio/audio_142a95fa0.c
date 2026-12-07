#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95fa0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a96030_0 *sub_142a95fa0(void)
{
    struct s_142a96030_0 *v1;

    v1 = (struct s_142a96030_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_142a96030(v1);
    }
    return v1;
}

void sub_142a95fd0(uint64_t a1, struct s_142a96030_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142a96030(a2); return;
}

void sub_142a95fe0(uint64_t a1, struct s_142a95fe0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 40;
    v4 = 0;
    do {
        sub_142a95d30(v2 + v4);
        v4 = v4 + 40;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_142a96030_0 *sub_142a96030(struct s_142a96030_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 4;
    a1->f0x14_64 = 0;
    a1->f0x1a_64 = 0;
    a1->f0x22_32 = 0x1000101;
    a1->f0x26_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    return a1;
}
