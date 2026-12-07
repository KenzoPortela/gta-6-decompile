#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4540.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f45c0.h"

void sub_1433f4540(struct s_1433f45c0_0 *a1, struct s_1433f4540_1 *a2, uint16_t a3, uint32_t a4)
{
    struct s_1433f4540_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v9;
    struct s_1433f4540_33 *v6;
    int32_t v7;
    void *v8;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v3 = v1->f0xc_32;
    v2 = a2->f0x4c_16;
    v4 = v2 - v3;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        v5 = 0;
        sub_1433f45c0(a1, a2, v5, a4); return;
    }
    v6 = *(ptr_u *)(v1->f0xa0_64 + (v4 << 3));
    v7 = v6->f0xc_32;
    if (v7 < 1) {
        v5 = 0xffffffff;
        sub_1433f45c0(a1, a2, v5, a4); return;
    }
    v8 = (void *)(v6->f0x10_64 + 12);
    v9 = 0;
    while (*(uint16_u *)v8 != a3) {
        v9 = v9 + 1;
        if ((uint64_t)v7 == v9) {
            v5 = 0xffffffff;
            sub_1433f45c0(a1, a2, v5, a4); return;
        }
        v8 = v8 + 24;
    }
    v5 = v9;
    sub_1433f45c0(a1, a2, v5, a4); return;
}
