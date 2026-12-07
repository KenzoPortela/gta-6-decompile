#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448628c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

void sub_1448628c0(void *a1, void *a2)
{
    void *v1, *v2, *v4;
    struct s_1448628c0_32 *v3;
    uint128_t local_28;

    v1 = a1 + 40;
    if (sub_144da31b0(v1) != 0) {
        v2 = a1 + 80;
        *(uint128_t *)v2 = *(uint128_t *)a2;
        v3 = (struct s_1448628c0_32 *)sub_144da31b0(v1);
        v4 = (void *)(v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_28 = *(uint128_t *)v2;
        sub_145020110(v4, &local_28, 1);
    }
    return;
}
