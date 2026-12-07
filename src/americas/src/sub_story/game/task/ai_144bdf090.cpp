#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bdf090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_142d3e0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_144bdf090(struct s_144bdf090_0 *a1, struct s_145224ba0_1 *a2, struct s_144bdf090_2 *a3)
{
    struct s_144bdf160_0 *v1;
    uint64_t local_c8;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[120];

    local_c8 = (uint64_t)a1;
    if (a1 != NULL && a2 != NULL) {
        local_ac = a3->f0x4_32;
        local_b0 = a3->f0x8_32;
        local_b4 = a3->f0x0_32;
        local_b8 = a3->f0xc_32;
        sub_14013d820(((struct class_1464029b0 *)(local_a8)), a2, 0);
        sub_14087a050(((struct s_1401013c0_1 *)(local_a8)), a1);
        v1 = (struct s_144bdf160_0 *)sub_1406295b0(a1->f0x9c_32);
        local_bc = 0;
        sub_144bdf160(v1, &local_c8, ((struct s_1411e4d50_1 *)(local_a8)), &local_b4, ((uint64_t)(&local_ac)), ((uint64_t)(&local_b0)), ((uint64_t)(&local_bc)), ((uint64_t)(&local_b8)));
    }
    return;
}

void sub_144bdf160(struct s_144bdf160_0 *a1, void *a2, struct s_1411e4d50_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v6;
    int8_t v5;
    struct class_146369b70 *v7, *v8;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    local_48 = (uint64_t)a3;
    v5 = a1->f0x20_8;
    if (v5 != -1) {
        v6 = *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v5 << 3));
        if (v6 != NULL) {
            VCALL(v6, 3)(v6);
        }
    }
    v7 = (struct class_146369b70 *)a1->f0x18_64;
    if (v7 != NULL) {
        v7->vt->vf0(v7, 1);
        a1->f0x18_64 = 0;
    }
    v8 = (struct class_146369b70 *)sub_144f97130(336);
    ((struct class_146369b70 *)(v8))->ctor_2(((struct s_140001440_32 *)(*(uint64_u *)a2)), a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint32_u *)v2, *(uint32_u *)v3, *(uint32_u *)v4);
    v8->vt->vf2__purecall(v8);
    a1->f0x20_8 = 3;
    a1->f0x18_64 = (uint64_t)v8;
    sub_1406297f0(*(uint32_u *)(a1->f0x28_64 + 156)); return;
}
