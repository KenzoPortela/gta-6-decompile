#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95e60.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/audio/audio_142a95d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a95f60_0 *sub_142a95e60(void)
{
    struct s_142a95f60_0 *v1;

    v1 = (struct s_142a95f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_142a95f60(v1);
    }
    return v1;
}

void sub_142a95e90(uint64_t a1, struct s_142a95f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142a95f60(a2); return;
}

void sub_142a95ea0(uint64_t a1, struct s_142a95ea0_1 *a2)
{
    uint16_t v1, v5, v10;
    struct s_142a95ea0_32 *v2, *v4;
    uint64_t v3, v6, v7, v8, v9;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (struct s_142a95ea0_32 *)a2->f0x20_64;
        v3 = ((uint32_t)v1 << 6) + (uint64_t)v2;
        v4 = v2;
        do {
            v5 = v4->f0xa_16;
            if (v5 == 0) goto continue_b7;
            v6 = v4->f0x0_64;
            v7 = (uint64_t)v5 * 40;
            v8 = 0;
            do {
                sub_142a95d30(v6 + v8);
                v8 = v8 + 40;
            } while (v7 != v8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = (void *)v4 + 64;
        } while ((uint64_t)v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v9 = a2->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v10 = a2->f0xa_16;
    if (v10 == 0) {
        return;
    }
    sub_142a95d60(a2->f0x0_64, v10); return;
}

struct s_142a95f60_0 *sub_142a95f60(struct s_142a95f60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0;
    return a1;
}
