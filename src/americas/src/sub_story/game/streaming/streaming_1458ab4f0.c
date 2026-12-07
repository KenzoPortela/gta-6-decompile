#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ab590.h"

struct s_1458ab520_0 *sub_1458ab4f0(void)
{
    struct s_1458ab520_0 *v1;

    v1 = (struct s_1458ab520_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        sub_1458ab520(v1);
    }
    return v1;
}

struct s_1458ab520_0 *sub_1458ab520(struct s_1458ab520_0 *a1)
{
    sub_1458ab570(a1);
    sub_1458ab570((void *)a1 + 80);
    a1->f0xa0_32 = 0;
    sub_1458ab590((void *)a1 + 176);
    sub_1458ab590((void *)a1 + 216);
    a1->f0x100_16 = 0;
    return a1;
}
