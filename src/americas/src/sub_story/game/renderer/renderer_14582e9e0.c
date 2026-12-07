#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e9e0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/animation/animation_141adbd10.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"

void sub_14582e9e0(uint64_t a1, struct s_14582ea00_0 *a2)
{
    if (*(uint8_t *)((a1 & 0xfffffffffffffff0) + 48) != 3) {
        return;
    }
    sub_14582ea00(a2); return;
}

void sub_14582ea00(struct s_14582ea00_0 *a1)
{
    uint32_t v1;
    struct s_1433a9b50_0 *v2;
    struct s_141adbd10_1 *v3;
    uint64_t v4;

    v1 = a1->f0xccc_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab56d88;
        v3 = (struct s_141adbd10_1 *)a1->f0xcd0_64;
        v4 = (uint64_t)v1 * 112;
        do {
            sub_141adbd10(v2, v3);
            v3 = (void *)v3 + 112;
            v4 = v4 - 112;
        } while (v4 != 0);
    }
    a1->f0xccc_32 = 0;
    return;
}
