#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141010d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141010d30(struct s_141010d30_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_1433d6c60_0 *v3;
    struct s_141010d30_32 *v4;
    uint32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1 + 8;
    if ((uint8_t)sub_144e7ac10(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, a1->f0x4_32);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                sub_1433d6dc0(*(uint64_u *)&g_149296e78, v3);
                sub_1433d6c60(v3, a2);
            }
        }
    }
    sub_144fefc30(v1);
    v4 = *(ptr_u *)&g_14875e4c8;
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v8 & 0xffffff;
    v11 = v8 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, a1); return;
    }
    return;
}
