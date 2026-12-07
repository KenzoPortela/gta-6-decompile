#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401cc870.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_1401cc870(struct s_1401cc870_0 *a1, struct s_1401cc870_1 *a2)
{
    v256_t v1;
    uint32_t v2;
    struct s_144e6cf90_0 *v3;
    struct s_1401cc870_32 *v4;
    uint8_t local_5e[6];
    uint8_t local_58[64];

    v1 = *(v256_u *)((void *)a1 + 24);
    v2 = a1->f0x60_32;
    *(v256_u *)&local_58[32] = *(v256_u *)((void *)a1 + 56);
    *(v256_u *)local_58 = v1;
    a1->f0x14_32 = v2;
    sub_144e8abd0(local_58);
    v3 = (struct s_144e6cf90_0 *)a1->f0x8_64;
    v4 = *(ptr_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3));
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(a2, 0, v4, local_5e, 259);
        }
    }
    return;
}
