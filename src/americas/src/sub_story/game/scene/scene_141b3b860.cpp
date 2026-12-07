#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b3b860.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_141013030.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"

void class_146309ca0::vf5()
{
    sub_141b3b870(this->f0x10_32); return;
}

void sub_141b3b870(uint32_t a1)
{
    struct s_141b3b870_32 *v1;
    uint32_t v2, v6, v8, v9, v10, v12;
    void *v3, *v4;
    struct s_141b3b870_33 *v5;
    uint64_t v7, v11, v13;
    bool v14;

    if ((int32_t)a1 < 0) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492d7d90));
    if (v1->f0xc_32 <= a1) {
        return;
    }
    v2 = a1 & 0xffffff;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)(v3)) + v2 * v1->f0x8_32;
    sub_141013030(((struct s_140196350_32 *)(v4)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
    v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
    v7 = v5->f0x20_64;
    v8 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
    v9 = (v8 & 0x7f000000) != 0 ? v8 : (v6 & 0xffffff) | 0x1000000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v9 & 0xffffff;
    v12 = v9 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v7 & 0xffffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v7 == v13;
        if (v7 != v13) {
            v7 = v14 ? v7 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v4); return;
    }
    return;
}
