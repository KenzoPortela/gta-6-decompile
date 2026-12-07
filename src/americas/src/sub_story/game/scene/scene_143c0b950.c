#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c0b950.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145b816e0.h"

uint64_t sub_143c0b950(struct s_143c0b950_0 *a1)
{
    struct s_143c0b950_32 *v1;
    struct s_143c0b950_33 *v2;
    void *v3;
    uint64_t v4;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd6bd37c27b33065e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0b950_32 *)a1->f0x0_64;
    v2 = (struct s_143c0b950_33 *)v1->f0x28_64;
    if (v2 != NULL) {
        if ((v2->f0x14_8 & 4) != 0) {
            v3 = (void *)v2->f0x28_64;
        } else {
            v3 = (void *)v2 + 40;
        }
    } else {
        v3 = NULL;
    }
    v4 = sub_145b81710(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_64, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
