#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_142aea770_0 *sub_142aea6f0(void)
{
    struct s_142aea770_0 *v1;

    v1 = (struct s_142aea770_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        sub_142aea770(v1);
    }
    return v1;
}

void sub_142aea720(uint64_t a1, struct s_142aea770_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aea770(a2); return;
}

void sub_142aea730(uint64_t a1, struct s_142aea730_1 *a2)
{
    uint64_t v1;

    sub_1403c9020((void *)a2 + 96);
    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}

struct s_142aea770_0 *sub_142aea770(struct s_142aea770_0 *a1)
{
    uint64_t v1;

    a1->f0x50_64 = 0;
    a1->f0x58_16 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(uint128_u *)((void *)a1 + 36) = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0;
    sub_1401bd1f0((void *)a1 + 96, &g_14678d1bb, 0);
    a1->f0x70_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x74_32 = v1;
    sub_141b6bad0((void *)a1 + 120);
    return a1;
}
