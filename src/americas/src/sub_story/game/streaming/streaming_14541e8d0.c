#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e8d0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_14541e8d0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct class_1465b7af0 *v5;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83cd0;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = (uint64_t)v5->vt->vf7;
        if (v6 == (uint64_t)sub_145955790) goto continue_b3;
        if (v6 != (uint64_t)class_1465b7b40__vf7) {
            if (v6 != (uint64_t)class_1465b7af0__vf7) {
                ((fn_t)v6)(v5);
            } else {
                class_1465b7af0__vf7(v5);
            }
        } else {
            class_1465b7b40__vf7((struct class_1465b7b40 *)v5);
        }
    continue_b3:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
