#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653b00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"

void sub_140653b00(struct class_14633bd60 *a1, struct s_140653b00_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + (v1 << 3)) + 8);
        if (v2 == 0) goto continue_b5;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            ((fn_t)v4)(v2);
        } else {
            ((fn_t)v4)(v3, v2);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x1c_32);
    return;
}
