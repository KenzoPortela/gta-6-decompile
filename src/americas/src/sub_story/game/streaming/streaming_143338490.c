#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143338490.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143338570_0 *sub_143338490(void)
{
    struct s_143338570_0 *v1;

    v1 = (struct s_143338570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_143338570(v1);
    }
    return v1;
}

void sub_1433384c0(uint64_t a1, struct s_143338570_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143338570(a2); return;
}

void sub_1433384d0(uint64_t a1, struct s_1433384d0_1 *a2)
{
    struct s_1433384d0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1433369c0_0 *v4;

    sub_143336c90((void *)a2 + 32);
    v1 = (struct s_1433384d0_32 *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + (uint64_t)v1;
        do {
            v4 = (struct s_1433369c0_0 *)v1->f0x18_64;
            v5 = v1->f0x14_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 5;
                do {
                    sub_1433369c0(v4);
                    v4 = (void *)v4 + 32;
                    v6 = v6 - 32;
                } while (v6 != 0);
                v4 = (struct s_1433369c0_0 *)v1->f0x18_64;
            }
            v1->f0x14_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v1 = (void *)v1 + 32;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1433384d0_32 *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct s_143338570_0 *sub_143338570(struct s_143338570_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x6_16 = 1;
    a1->f0x8_8 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return a1;
}
