#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dafe10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/scene/scene_140962120.h"
#include "americas/src/sub_story/game/audio/audio_14115a4b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450703b0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1457e1260.h"

void sub_145dafe10(struct s_145dafe10_0 *a1, struct s_145dafe10_1 *a2, uint8_t a3)
{
    struct s_145dafe10_0 *v1;
    struct s_140004b40_0 *v2;
    bool v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t v7;
    struct s_145dafe10_35 *v8;
    uint128_t local_48;

    if ((a1->f0x1c_8 & 8) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x38_64 + 168) + 128);
    } else {
        v1 = a1;
    }
    v2 = (struct s_140004b40_0 *)VCALL(v1, 133)(v1);
    v3 = v2 != NULL;
    if (v3) {
        sub_140004b40(v2);
    }
    v4 = (void *)a2->f0x28_64;
    v5 = (uint32_t)sub_14519e820(a2->f0x20_32, v4, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
    v6 = *(uint64_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 32;
    v7 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x1a8_64 + 16) + 32) + 80), *(uint128_u *)v6)) & 7;
    if ((uint8_t)sub_1450703b0(a1->f0x170_64) == 0 || v7 != 7) {
        if (v7 != 7) {
            local_48 = *(uint128_t *)v6;
            sub_14115a4b0(a1, &local_48);
        } else if (a3 != 0) {
            sub_1402b17b0(a1);
        }
    } else {
        sub_1457e1350(a1);
    }
    v8 = (struct s_145dafe10_35 *)a1->f0x8_64;
    if (v8 != NULL && (int32_t)v8->f0x10_32 >= 2) {
        sub_140962150(v8, *(uint64_u *)(a1->f0x1a8_64 + 16));
    }
    if (v3) {
        sub_144d9dab0(v2); return;
    }
    return;
}
