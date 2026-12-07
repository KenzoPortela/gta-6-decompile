#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43550.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43200.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b435f0_0 *sub_142b43550(void)
{
    struct s_142b435f0_0 *v1;

    v1 = (struct s_142b435f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_142b435f0(v1);
    }
    return v1;
}

void sub_142b43580(uint64_t a1, struct s_142b435f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b435f0(a2); return;
}

void sub_142b43590(uint64_t a1, struct s_142b43590_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x4a_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x40_64;
    v3 = (uint64_t)v1 * 0xfffffffffffffe90;
    v4 = 16;
    for (;;) {
        sub_142b432f0(v2 + v4);
        if (v3 + v4 != -352) {
            v4 = v4 + 368;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_142b435f0_0 *sub_142b435f0(struct s_142b435f0_0 *a1)
{
    a1->f0xe_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    sub_142b43640((void *)a1 + 20);
    sub_142b43640((void *)a1 + 36);
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x0_64 = 0xe4df46d5e2e6a20d;
    return a1;
}
