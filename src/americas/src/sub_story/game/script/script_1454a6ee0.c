#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a6ee0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69ed0.h"

void sub_1454a6ee0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_1454a6ee0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = *(uint64_u *)(v3->f0x0_64 + 80);
        if (__builtin_expect(!!(v4 != (uint64_t)class_14638d570__vf10), 0)) {
            ((fn_t)v4)(v3);
        } else {
            class_14638d570__vf10((struct class_14638d570 *)v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
