#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f54cf0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

int32_t sub_144f54cf0(struct s_144f54cf0_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_144f54cf0_32 *v3;
    uint32_t local_c;

    v1 = a1->f0x20ec0_64 + 1078;
    v2 = atomic_add16(v1, 1);
    v3 = (struct s_144f54cf0_32 *)a1->f0x20ec0_64;
    local_c = 0;
    v4 = a1->f0x20eb8_64;
    sub_1400c00a0(v3, (void *)v3 + ((uint64_t)v2 << 2) + 52, v4 + 0x8af0, v4 + 40, &local_c);
    return sub_144f54d60(a1->f0x20eb8_64, local_c);
}

int32_t sub_144f54d60(struct s_144f54d60_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint16_t v1, v3;
    uint32_t v2, v4, v5;

    if (a2 != 0 && (*(uint8_t *)&g_14a95dea8 & 1) != 0) {
        v1 = atomic_add16((uint64_t)&a1->f0x20b20_16, (uint16_t)a2);
        if (a1->f0x20b10_64 == 0 && a1->f0x20b40_16 <= 15) {
            v2 = a1->f0x6b8_32;
            if (v2 == 0) {
                rax = v2;
            } else {
                ((void (*)(FD_ANYARGS))sub_1450f6b70)((void *)a1 + 40,   &rax);
            }
        }
    }
    v3 = atomic_add16((uint64_t)&a1->f0x20b48_16, 1);
    v4 = (uint32_t)((rax & 0xffffffffffff0000) | v3) + 1;
    if ((uint16_t)v4 == a1->f0x20b46_16) {
        v5 = atomic_add32((uint64_t)&g_14a95ddd8, 0x80000000);
        if (v5 != 0) {
            *(uint32_u *)&g_14a95dddc = v5;
            return sub_144daa220(*(uint64_u *)&g_14a95dde0, v5);
        }
    }
    return v4;
}
