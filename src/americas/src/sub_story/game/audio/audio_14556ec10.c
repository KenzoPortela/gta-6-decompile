#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556ec10.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

int32_t sub_14556ec10(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_14556ec10_32 *v1;
    uint8_t v2;
    int32_t v3;
    struct s_144dab470_0 *v4;
    uint128_t v5;
    uint64_t v6, v9;
    uint32_t v7, v8, v10;

    v1 = (struct s_14556ec10_32 *)a5;
    v2 = (v1 != NULL) & (a4 == 0xdd03a6b9);
    if (v2 == 1) {
        v3 = v1->f0x8_32;
        v4 = (struct s_144dab470_0 *)v1->f0x0_64;
        v5 = *(uint128_u *)a1;
        v6 = (uint64_t)v4 + (int64_t)v3 * 24 + 32;
        v7 = atomic_cas32(v6, 0, 0xffffffff);
        if (-v7 != 0) {
            do {
                pause();
                v8 = atomic_cas32(v6, 0, 0xffffffff);
            } while (-v8 != 0);
        }
        v9 = ((void * (*)(FD_ANYARGS))sub_144dab470)(v4, a2, (uint32_t)v3, 255);
        v1 = (struct s_14556ec10_32 *)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v9 != 0));
        if (v9 != 0) {
            *(uint128_t *)v9 = v5;
        }
        v10 = atomic_add32(v6, 1);
    }
    return (rbx & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
}
