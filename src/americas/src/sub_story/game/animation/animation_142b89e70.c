#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89e70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_141db1830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b89f60_0 *sub_142b89e70(void)
{
    struct s_142b89f60_0 *v1;

    v1 = (struct s_142b89f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142b89f60(v1);
    }
    return v1;
}

void sub_142b89ea0(uint64_t a1, struct s_142b89f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b89f60(a2); return;
}

void sub_142b89eb0(uint64_t a1, struct s_142b89eb0_1 *a2)
{
    uint16_t v1, v5;
    struct s_142b89eb0_32 *v2, *v4;
    uint64_t v3, v8;
    struct s_1403c9020_0 *v6, *v7;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142b89eb0_32 *)a2->f0x10_64;
    v3 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x1a_16;
        if (v5 == 0) goto continue_b7;
        v6 = (struct s_1403c9020_0 *)v4->f0x10_64;
        v7 = v6;
        v8 = (uint64_t)v5 * 56;
        do {
            sub_1403c9020((void *)v7 + 32);
            sub_1403c9020((void *)v7 + 16);
            sub_1403c9020(v7);
            v7 = (void *)v7 + 56;
            v8 = v8 - 56;
        } while (v8 != 0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b7:
        sub_1403c9020(v4);
        v4 = (void *)v4 + 32;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_142b89f60_0 *sub_142b89f60(struct s_142b89f60_0 *a1)
{
    a1->f0x0_64 = 6;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return a1;
}
