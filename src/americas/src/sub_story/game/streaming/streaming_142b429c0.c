#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b429c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b42a90_0 *sub_142b429c0(void)
{
    struct s_142b42a90_0 *v1;

    v1 = (struct s_142b42a90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_142b42a90(v1);
    }
    return v1;
}

void sub_142b429f0(uint64_t a1, struct s_142b42a90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b42a90(a2); return;
}

void sub_142b42a00(uint64_t a1, struct s_142b42a00_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a2->f0xaa_16 != 0) {
        v1 = a2->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x9a_16 != 0) {
        v2 = a2->f0x90_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x8a_16 != 0) {
        v3 = a2->f0x80_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x7a_16 != 0) {
        v4 = a2->f0x70_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2->f0x6a_16 != 0) {
        v5 = a2->f0x60_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

struct s_142b42a90_0 *sub_142b42a90(struct s_142b42a90_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146165a20;
    v2 = *(v256_t *)&g_146165a40;
    a1->f0x0_16 = 0;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = v2;
    a1->f0x44_32 = 0x3dcccccd;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x48_64 = 0;
    *(uint64_u *)((void *)a1 + 76) = 0x3e87de7a306d6a58;
    *(uint64_u *)((void *)a1 + 84) = 0x36224d2012398ef2;
    return a1;
}
