#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb7e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"

uint64_t class_1466e2430::vf12(struct s_140013e80_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_144bb7e70_32 *v4;

    v1 = ((uint64_t)(sub_1406efeb0(a2->f0x8_64)));
    if (v1 == 0) {
        return v1;
    }
    sub_140b55ef0(this->f0x8_64, a2);
    v2 = a2->f0x90_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    a2->f0x90_32 = 0x1ffff;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 160) = *(uint128_t *)&g_14abb6900;
    a2->f0x98_64 = 0;
    a2->f0xb0_32 = 0;
    a2->f0xcc_32 = 0;
    a2->f0xf0_8 = 0;
    a2->f0xb8_64 = 0;
    a2->f0xbf_64 = 0;
    return sub_140e6cfc0(a2);
}
