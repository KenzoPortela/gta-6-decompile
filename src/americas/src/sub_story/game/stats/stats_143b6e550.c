#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6e550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddf50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_143b6e550(struct s_143b6e550_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v4, *v9;
    struct s_143b6e550_32 *v6;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        a1->f0x44_32 = 0;
        VCALL(a1, 9)(a1); return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    do {
        v4 = v3 - 4;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_143b6e5f0(v9 + v7 * v6->f0x8_32);
            sub_1401899d0(a1, v3);
            v2 = (void *)a1->f0x48_64;
        }
    continue_b7:
        v3 = v4;
    } while (v3 != v2);
    a1->f0x44_32 = 0;
    VCALL(a1, 9)(a1); return;
}

void sub_143b6e5f0(struct s_143b6e5f0_0 *a1)
{
    uint32_t v1;
    struct s_1406efd30_0 *v2;

    if ((uint8_t)sub_1405196a0(a1, 1, 0) != 0) {
        sub_140cddf50(a1, 0);
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e59120(v1) == 0) {
        v2 = (struct s_1406efd30_0 *)sub_144e591d0(v1);
        if (v2 != NULL) {
            sub_1406efd30(v2); return;
        }
    }
    return;
}
