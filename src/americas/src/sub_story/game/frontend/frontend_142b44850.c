#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44850.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43200.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b448a0_0 *sub_142b44850(void)
{
    struct s_142b448a0_0 *v1;

    v1 = (struct s_142b448a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        sub_142b448a0(v1);
    }
    return v1;
}

void sub_142b44880(uint64_t a1, struct s_142b448a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b448a0(a2); return;
}

void sub_142b44890(uint64_t a1, struct s_142b432f0_0 *a2)
{
    sub_142b432f0(a2); return;
}

struct s_142b448a0_0 *sub_142b448a0(struct s_142b448a0_0 *a1)
{
    sub_142b44970(a1);
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    sub_140e067c0((void *)a1 + 72);
    sub_140e067c0((void *)a1 + 104);
    a1->f0x88_64 = 0x3fc000003f400000;
    a1->f0x90_32 = 0x3fa66666;
    sub_140e067c0((void *)a1 + 152);
    sub_140e067c0((void *)a1 + 184);
    *(uint64_u *)((void *)a1 + 224) = 0x3f00000000000000;
    *(uint64_u *)((void *)a1 + 232) = 0;
    sub_140e067c0((void *)a1 + 240);
    *(uint64_u *)((void *)a1 + 272) = 0x3f00000000000000;
    *(uint64_u *)((void *)a1 + 280) = 0;
    sub_140e067c0((void *)a1 + 288);
    *(uint64_u *)((void *)a1 + 320) = 0x3f00000000000000;
    *(uint64_u *)((void *)a1 + 328) = 0;
    *(uint64_u *)((void *)a1 + 336) = 0x3f19999a41b80000;
    *(uint64_u *)((void *)a1 + 344) = 0x3e99999a3f19999a;
    a1->f0x14_32 = 0xe4df46d5;
    return a1;
}
