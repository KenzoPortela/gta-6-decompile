#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

void sub_140274f60(struct s_140274f60_0 *a1, uint8_t a2)
{
    struct s_140274f60_32 *v1;

    v1 = (struct s_140274f60_32 *)a1->f0x108_64;
    if (__builtin_expect(!!(v1->f0x88_64 != 0), 0)) {
        if ((v1->f0x9c_8 & 1) != 0) {
            return;
        }
    }
    sub_14532d530();
    sub_140274fb0(a1->f0x108_64, a2);
    sub_14532d4c0(); return;
}

void sub_140274fb0(struct s_140274fb0_0 *a1, uint8_t a2)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;
    uint8_t v5;

    if (a2 == 0) {
        sub_1453c6260(a1, 0xffffffffffffffff, 0xffffffffffffffff, 0); return;
    }
    v1 = (void *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = a1->f0x98_16;
        v3 = (uint32_t)v2 << 4;
        v4 = (void *)sub_144f97130(v3);
        v5 = a1->f0x9c_8;
        a1->f0x88_64 = (uint64_t)v4;
        a1->f0x9c_8 = (v5 & 0x20) ^ (v5 | 1);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            *(uint128_u *)v4 = *(uint128_u *)v1;
            return;
        }
        memcpy(v4, v1, v3); return;
    }
    sub_1453c6260(a1, 0xffffffffffffffff, 0xffffffffffffffff, 0); return;
}
