#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"

void *sub_144e34fb0(struct s_144e34fb0_0 *a1, uint8_t a2, struct s_144e34fb0_2 *a3)
{
    uint16_t v1;
    void *v2;
    struct s_144e34fb0_32 *v3;
    uint32_t v4;
    struct s_144e34fb0_33 *v5;

    v1 = *(uint16_u *)((void *)a3 + ((uint64_t)a2 << 1));
    v2 = (void *)a1->f0x1e8_64;
    if (((v2 == NULL) | (v1 == 0xffff)) != 1) {
        return v2 + ((uint32_t)v1 << 6);
    }
    v3 = (struct s_144e34fb0_32 *)a1->f0x100_64;
    v4 = (int16_t)a3->f0x6_16;
    if (__builtin_expect(!!(v3->f0x1a0_64 != 0), 1)) {
        return sub_144e35030(v3->f0x178_64, v4);
    }
    v5 = (struct s_144e34fb0_33 *)a1->f0x468_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v5 = (struct s_144e34fb0_33 *)a1->f0x4a0_64;
    }
    return sub_144e35030(*(uint64_u *)(v5->f0x100_64 + 376), v4);
}
