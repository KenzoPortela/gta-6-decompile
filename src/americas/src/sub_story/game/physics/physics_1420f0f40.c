#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"

struct s_1420f0f40_16 *sub_1420f0f40(struct s_1420f0f40_0 *a1)
{
    struct s_1420f0f40_16 *v1;

    v1 = (struct s_1420f0f40_16 *)sub_1402ac110(*(uint64_u *)&g_14a95dee0 + 400);
    if (v1 != NULL) {
        v1->f0xa8_64 = 0;
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        v1->f0xb8_32 = 0;
        v1->f0xce_8 = v1->f0xce_8 & 0x8f;
        v1->f0xcf_8 = v1->f0xcf_8 & 0x80;
    }
    a1->f0x38_64 = (uint64_t)v1;
    v1->f0x80_64 = (uint64_t)a1;
    v1->f0xb0_64 = 0xffffffff00000000;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)((void *)v1 + 8) = 0;
    *(uint64_u *)((void *)v1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)v1 + 24) = 0;
    *(uint64_u *)((void *)v1 + 32) = 0;
    *(uint64_u *)((void *)v1 + 40) = 0x3f800000;
    *(uint128_t *)((void *)v1 + 48) = 0;
    *(uint64_u *)((void *)v1 + 188) = 0xbf800000;
    *(uint64_u *)((void *)v1 + 196) = 0x3f80000000000000;
    v1->f0xce_8 = v1->f0xce_8 & 0x70;
    v1->f0xcf_8 = v1->f0xcf_8 & 0xef;
    sub_1401e4020(v1);
    return v1;
}
