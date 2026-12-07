#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7d500.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/audio/audio_144e7d570.h"
#include "americas/src/sub_story/game/audio/audio_144e7d590.h"

uint64_t sub_144e7d500(int32_t a1, uint32_t a2)
{
    struct s_144e7d500_34 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    if (a1 < 0) {
        v1 = *(ptr_u *)&g_149f361d0;
    } else {
        sub_144e7d590(g_1484c57c0 + (uint64_t)(uint32_t)a1 * 336, local_4, a2);
        v2 = sub_144e7d570((uint32_t)*(int16_u *)local_4);
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)(uint32_t)*(int16_u *)&local_4[2] << 3)) + 56) + 8);
    }
    return (*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
}
