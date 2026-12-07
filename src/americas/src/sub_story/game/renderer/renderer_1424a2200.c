#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2200.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424a2250_0 *sub_1424a2200(void)
{
    struct s_1424a2250_0 *v1;

    v1 = (struct s_1424a2250_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1424a2250(v1);
    }
    return v1;
}

void sub_1424a2230(uint64_t a1, struct s_1424a2250_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1424a2250(a2); return;
}

void sub_1424a2240(uint64_t a1, struct s_140ce9100_0 *a2)
{
    sub_140ce9100(a2); return;
}

struct s_1424a2250_0 *sub_1424a2250(struct s_1424a2250_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    return a1;
}
