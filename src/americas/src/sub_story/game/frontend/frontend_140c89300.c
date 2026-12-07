#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89300.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_14363f0a0.h"

void sub_140c89300(struct s_140c89300_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140c89300_32 *v5;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x30_32 == a2) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    sub_14363f0a0(v5, a2);
    sub_14158eb00((void *)a1 + 80); return;
}
