#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142c29c80_0 *sub_142c29ba0(void)
{
    struct s_142c29c80_0 *v1;

    v1 = (struct s_142c29c80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142c29c80(v1);
    }
    return v1;
}

void sub_142c29bd0(uint64_t a1, struct s_142c29c80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c29c80(a2); return;
}

void sub_142c29be0(uint64_t a1, struct s_142c29bf0_0 *a2)
{
    sub_142c29bf0(a2); return;
}

void sub_142c29bf0(struct s_142c29bf0_0 *a1)
{
    struct s_142c29bf0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    struct s_142c29bf0_33 *v5;

    v1 = (struct s_142c29bf0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14055dec0(v1->f0x10_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            if (v5 != NULL) {
                sub_14055dec0(v5->f0x10_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v4 = a1->f0x14_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x14_32 = 0;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct s_142c29c80_0 *sub_142c29c80(struct s_142c29c80_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
