#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dab3c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

int32_t sub_144dab3c0(struct s_144dab3c0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_144dab3c0_32 *v1;
    uint8_t v2;
    int32_t v3;
    struct s_144dab470_0 *v4;
    uint128_t v5, v6, v11;
    uint64_t v7, v10;
    uint32_t v8, v9, v12;

    v1 = (struct s_144dab3c0_32 *)a5;
    v2 = (v1 != NULL) & (a4 == 0xdd03a6b9);
    if (v2 == 1) {
        v3 = v1->f0x8_32;
        v4 = (struct s_144dab470_0 *)v1->f0x0_64;
        v5 = a1->f0x4_64;
        v6 = a1->f0x0_32;
        v7 = (uint64_t)v4 + (int64_t)v3 * 24 + 32;
        v8 = atomic_cas32(v7, 0, 0xffffffff);
        if (-v8 != 0) {
            do {
                pause();
                v9 = atomic_cas32(v7, 0, 0xffffffff);
            } while (-v9 != 0);
        }
        v10 = ((void * (*)(FD_ANYARGS))sub_144dab470)(v4, a2, (uint32_t)v3, 255);
        v1 = (struct s_144dab3c0_32 *)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v10 != 0));
        if (v10 != 0) {
            v11 = v_shuffle32x4(v6, v5, 0, 3, 4, 5);
            *(uint128_t *)(v10 + 16) = v_shuffle32x4(v11, v11, 0, 2, 7, 5);
        }
        v12 = atomic_add32(v7, 1);
    }
    return (rbx & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
}
