#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142062d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/scene/scene_141333460.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_146517ad0::vf31()
{
    struct s_142062d40_32 *v1;
    struct s_142062d40_33 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_142062d40_34 *v4;
    void *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142062d40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v2 = (struct s_142062d40_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v2->f0xe4b_8 = v2->f0xe4b_8 & 0xfe;
    v3 = this->f0x118_32;
    if (v3 == 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + v5 * v4->f0x8_32 + 80) + 276) == 1) {
            if (v2->f0x10d0_32 == 2) {
                v2->f0x10d0_32 = 0;
            }
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
