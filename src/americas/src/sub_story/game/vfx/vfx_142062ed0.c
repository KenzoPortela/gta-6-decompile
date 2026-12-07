#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142062ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_142062ed0(struct class_146517ad0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v4, v5, v6;
    struct s_142062ed0_33 *v3;
    void *v7;
    struct s_142062ed0_35 *v8;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1450e52e0(v1 + 16, 73) == 0) {
        return 0;
    }
    v2 = a1->f0x118_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9ec8f0;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)(*(uint64_u *)(v7 + v4 * v3->f0x8_32 + 80) + 344);
        if (v8 != NULL) {
            v9 = sub_14058c770(v8->f0x1c_32);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
