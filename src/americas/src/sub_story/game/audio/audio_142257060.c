#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142257060.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142257110_0 *sub_142257060(void)
{
    struct s_142257110_0 *v1;

    v1 = (struct s_142257110_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_142257110(v1);
    }
    return v1;
}

void sub_142257090(uint64_t a1, struct s_142257110_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142257110(a2); return;
}

void sub_1422570a0(uint64_t a1, struct s_1422570a0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    sub_1403c9020((void *)a2 + 24);
    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 50) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 40);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_142257110_0 *sub_142257110(struct s_142257110_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_1401bd1f0((void *)a1 + 24, 0, 0);
    return a1;
}
