#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144db7980.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_14111a250(struct s_14111a250_0 *a1)
{
    struct s_14111a250_32 *v1;
    uint32_t v2;
    struct s_14111a250_33 *v3;
    int32_t v4;
    uint64_t v5, v7;
    struct s_14111a250_35 *v6;
    struct s_144db7980_0 *v8;

    v1 = (struct s_14111a250_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    if ((uint32_t)sub_144e2a3b0(v2) != 1) {
        return;
    }
    v3 = (struct s_14111a250_33 *)sub_144e4f2e0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x114_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(*(uint64_u *)(v3->f0x118_64 + (v5 << 3)) + 72);
                if (v6 == NULL) goto continue_b10;
                v7 = sub_144db7a10(v6->f0x9c_32);
                if (v7 != 0) {
                    sub_14111a250(v7);
                }
            continue_b10:
                v5 = v5 + 1;
            } while ((uint64_t)v4 != v5);
            v1 = (struct s_14111a250_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        }
    }
    v8 = (struct s_144db7980_0 *)sub_1450ed6c0(v1->f0x9c_32);
    if (v8 != NULL) {
        sub_144db7980(v8); return;
    }
    return;
}
