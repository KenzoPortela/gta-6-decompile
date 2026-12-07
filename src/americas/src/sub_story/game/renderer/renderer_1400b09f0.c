#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09f0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void sub_1400b09f0(struct s_1453bc3d0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1400b09f0_32 *v1;
    struct s_1400b09f0_33 *v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7;
    uint8_t v8;

    v1 = (struct s_1400b09f0_32 *)sub_1453bc3d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400b09f0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x0_64;
    v4 = sub_1401cfe60(v3, v2->f0x30_32, 0x2deefadd, a2);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    v6 = v3 + (uint64_t)((uint32_t)((v4 - (uint64_t)v3) >> 2) * 0xaaaaaaab) * 12;
    v7 = *(uint16_u *)(v6 + 10);
    v8 = *(uint8_t *)(v6 + 8);
    if (v8 == 3) {
        *(uint64_u *)(v5 + (v7 << 2)) = 0xffffffffffffffff;
    } else if (v8 != 4) {
        *(uint128_t *)(v5 + (v7 << 2)) = v_eq32x4(xmm0, xmm0);
    } else {
        *(uint32_u *)(v5 + (v7 << 2)) = 0xffffffff;
    }
    return;
}
