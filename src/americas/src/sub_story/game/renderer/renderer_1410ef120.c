#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ef120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

uint64_t sub_1410ef120(struct s_1410ef120_0 *a1)
{
    void *v1;
    struct s_140cb1fd0_0 *v2;

    a1->f0x20_64 = 0;
    a1->f0x84_8 = 2;
    a1->f0x80_32 = 0;
    v1 = (void *)a1->f0x78_64;
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
    if (v2 != NULL) {
        v2 = (struct s_140cb1fd0_0 *)sub_1410ef180((void *)a1 + 44, v2);
    }
    a1->f0x30_32 = 0;
    return (uint64_t)v2;
}

int32_t sub_1410ef180(struct s_1410ef180_0 *a1, struct s_140cb1fd0_0 *a2)
{
    uint32_t v1, v2, v6, v8, v9;
    uint64_t v3, v4, v5;
    struct s_1410ef180_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x4_32 = 0;
        return v2;
    }
    v3 = 0;
    v4 = 0x1ffff;
    v2 = v1;
    for (;;) {
        v5 = (uint64_t)a1 + (v3 << 2) + 8;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_1499fc910;
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & (uint32_t)v4) << 2));
            if ((v8 ^ v6) <= (uint32_t)v4) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                    ((void (*)(FD_ANYARGS))sub_140cb1fd0)(a2, v6,   &v4);
                    v2 = a1->f0x4_32;
                }
            }
        }
        *(uint32_u *)v5 = 0x1ffff;
        v3 = v3 + 1;
        if (v3 >= v2) break;
    }
    a1->f0x4_32 = 0;
    return v2;
}
