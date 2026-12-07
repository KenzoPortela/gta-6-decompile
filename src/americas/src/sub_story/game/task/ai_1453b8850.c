#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b8850.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

int32_t sub_1453b8850(struct s_1453b8850_0 *a1, struct s_140761840_1 *a2, struct s_140761840_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v3, v5;
    struct s_1453b8850_33 *v2;
    uint32_t v4;
    struct s_1453b8850_32 *v6;
    uint128_t local_38;

    v1 = a5;
    v2 = (struct s_1453b8850_33 *)a6;
    v3 = a7;
    v4 = a8;
    local_38 = ((uint128_t)a10 << 64) | a9;
    v5 = sub_140761840((void *)a1 + 48, a2, a3, a4, v1, v2, v3, v4, __unset(stack_48), __unset(stack_50));
    if ((uint32_t)v5 == 1) {
        v6 = (struct s_1453b8850_32 *)sub_144f0ec80(v2->f0xf0010_64, a3);
        if (v6 != NULL) {
            v6->f0x11_8 = v6->f0x11_8 | 4;
        }
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        v5 = (uint32_t)v5;
    }
    return v5;
}
