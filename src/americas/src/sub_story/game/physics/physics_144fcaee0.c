#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcaee0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"

void sub_144fcaee0(struct s_144fcaee0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144fcaee0_33 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (v1->f0x9a_16 != 0) {
        local_90 = (uint64_t)a3;
        local_98 = (uint64_t)a2;
        local_a0 = (uint64_t)a4;
        v2 = 0;
        do {
            v3 = (v2 << 2) + *(uint64_u *)a2;
            v4 = (v2 << 4) + *(uint64_u *)a3;
            v5 = (void *)((v2 << 6) + *(uint64_u *)a4);
            v6 = (void *)(a1->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(v1->f0x70_64 + (v2 << 3)) + 18) * 5) << 4));
            sub_144fcb040(v6, local_88, a1);
            sub_144fcafd0(v6, *(uint64_u *)(v6 + 48), local_88, v5, v4, v3);
            v2 = v2 + 1;
            v1 = *(ptr_u *)(a1->f0x10_64 + 32);
            a2 = (void *)local_98;
            a3 = (void *)local_90;
            a4 = (void *)local_a0;
        } while (v2 < v1->f0x9a_16);
    }
    return;
}

void sub_144fcafd0(struct s_144fcafd0_0 *a1, struct s_144fcafd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint128_t *)a4 = *(uint128_t *)a3;
    v3 = a3 + 16;
    *(uint128_t *)(a4 + 16) = *(uint128_t *)v3;
    v4 = *(uint128_t *)(a3 + 32);
    *(uint128_t *)(a4 + 32) = v4;
    v5 = a2->f0x50_32;
    v6 = a2->f0x54_32;
    v7 = a2->f0x58_32;
    *(uint128_t *)(a4 + 48) = v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
    *(uint32_u *)v2 = a1->f0x2c_32;
    *(uint128_t *)v1 = *(uint128_t *)((void *)a1 + 32);
    return;
}
