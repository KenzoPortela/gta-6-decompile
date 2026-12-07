#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fda410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_141fda410(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2;
    struct s_141fda410_32 *v4;
    struct s_141fda410_33 *v6;
    void *v9;
    struct s_141fda410_34 *v10;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_1450db1b0(v1) == 0) {
        return 0;
    }
    v2 = sub_144e58980(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (struct s_141fda410_32 *)sub_144f03110(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x50_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = (struct s_141fda410_34 *)sub_144da6540(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
            if (v10 != NULL && v10->f0x2f8_64 != 0) {
                return v3;
            }
        }
    }
    return 0;
}
