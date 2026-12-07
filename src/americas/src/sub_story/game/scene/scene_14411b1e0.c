#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b1e0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/scene/scene_144119af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca3270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14411b1e0(struct s_14411b1e0_0 *a1)
{
    struct s_144ca3270_0 *v1;

    if (a1->f0xf38_64 == 0) {
        v1 = (struct s_144ca3270_0 *)sub_144f97130(16);
        if (v1 != NULL) {
            sub_144ca3270(v1);
        }
        a1->f0xf38_64 = (uint64_t)v1;
    }
    return;
}

void sub_14411b220(struct s_14411b220_0 *a1)
{
    struct s_14411b220_32 *v1;

    v1 = (struct s_14411b220_32 *)a1->f0xf38_64;
    if (v1 != NULL) {
        v1->f0x0_16 = 0;
        if ((v1->f0x8_32 | v1->f0x4_32) == 0 && v1->f0xc_32 == 0) {
            sub_144119af0(a1); return;
        }
    }
    return;
}

void sub_14411b250(struct s_14411b250_0 *a1, uint32_t a2)
{
    sub_14411b1e0(a1);
    *(uint32_u *)(a1->f0xf38_64 + 8) = a2;
    return;
}
