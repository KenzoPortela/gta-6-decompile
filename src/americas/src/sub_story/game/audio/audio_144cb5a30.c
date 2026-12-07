#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb5a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_141190320.h"
#include "americas/src/sub_story/game/audio/audio_14214ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"

int32_t sub_144cb5a30(void *a1, struct s_144cb5a30_1 *a2)
{
    return sub_144cb5ad0(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cb5a40(struct s_144cb5a40_0 *a1, struct s_144cb5a40_1 *a2, uint32_t a3)
{
    struct s_144cb5a40_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5a40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1401781c0(v1->f0x80_16);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb5a80(struct s_144cb5a80_0 *a1, struct s_144cb5a80_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        local_38 = *(uint128_u *)(v1 + 356);
        sub_141190320(&local_38, local_28);
        sub_14521ffa0(a1->f0x10_64, a3, local_28);
    }
    return;
}

int32_t sub_144cb5ad0(struct s_144cb5ad0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x80_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
    a1->f0x80_16 = v1;
    return v1;
}
