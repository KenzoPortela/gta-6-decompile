#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429cbef0.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429cbfb0_0 *sub_1429cbef0(void)
{
    struct s_1429cbfb0_0 *v1;

    v1 = (struct s_1429cbfb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1429cbfb0(v1);
    }
    return v1;
}

void sub_1429cbf20(uint64_t a1, struct s_1429cbfb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1429cbfb0(a2); return;
}

void sub_1429cbf30(uint64_t a1, struct s_1429cbf30_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a2->f0x62_16 != 0) {
        v1 = a2->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x52_16 != 0) {
        v2 = a2->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x42_16 != 0) {
        v3 = a2->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x32_16 != 0) {
        v4 = a2->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2->f0x22_16 != 0) {
        v5 = a2->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

struct s_1429cbfb0_0 *sub_1429cbfb0(struct s_1429cbfb0_0 *a1)
{
    sub_1429c8d50(a1);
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
