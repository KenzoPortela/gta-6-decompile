#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5420.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5530_0 *sub_1447b5420(void)
{
    struct s_1447b5530_0 *v1;

    v1 = (struct s_1447b5530_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_1447b5530(v1);
    }
    return v1;
}

void sub_1447b5450(uint64_t a1, struct s_1447b5530_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1447b5530(a2); return;
}

void sub_1447b5460(uint64_t a1, struct s_1447b5460_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    sub_1403c9020((void *)a2 + 136);
    sub_1403c9020((void *)a2 + 120);
    sub_1403c9020((void *)a2 + 104);
    sub_1403c9020((void *)a2 + 88);
    v1 = (struct s_1403c9020_0 *)a2->f0x40_64;
    v2 = a2->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 240;
        do {
            sub_1403c9020((void *)v1 + 72);
            sub_1403c9020(v1);
            v1 = (void *)v1 + 240;
            v3 = v3 - 240;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x40_64;
    }
    a2->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0x20_64;
    v5 = a2->f0x1c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 80;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 80;
            v6 = v6 - 80;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}

struct s_1447b5530_0 *sub_1447b5530(struct s_1447b5530_0 *a1)
{
    a1->f0x0_16 = 257;
    a1->f0x8_32 = 0x3f800000;
    a1->f0x10_32 = 0x8cd31456;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = 0x3d4ccccd3d4ccccd;
    a1->f0x30_32 = 0x3d4ccccd;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_8 = 0;
    a1->f0x4c_64 = 0x3fe0000000000000;
    a1->f0x54_16 = 255;
    sub_1401bd1f0((void *)a1 + 88, 0, 0);
    sub_1401bd1f0((void *)a1 + 104, 0, 0);
    sub_1401bd1f0((void *)a1 + 120, 0, 0);
    sub_1401bd1f0((void *)a1 + 136, 0, 0);
    a1->f0x98_32 = 0;
    return a1;
}
