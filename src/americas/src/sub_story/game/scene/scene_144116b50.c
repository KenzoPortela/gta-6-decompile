#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144116b50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"

void sub_144116b50(struct class_1465a8b10 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14052a7e0_0 *v4;

    v1 = a1->f0xf8c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0xf90_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_14052a7e0(v4);
            v3 = a1->f0xf8c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
