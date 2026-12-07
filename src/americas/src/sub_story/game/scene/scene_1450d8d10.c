#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450d8d10.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8d70.h"

void sub_1450d8d10(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_1450d8d10_32 *v1, *v2, *v4;
    uint64_t v3, v5;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(ptr_u *)a1;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   == 0), 1)) {
            sub_140195f10(*(uint64_u *)a1, 0); return;
        }
    }
    v2 = *(ptr_u *)a1;
    v3 = a2;
    VCALL(v2, 5)(v2, v3);
    v4 = *(ptr_u *)a1;
    v5 = *(uint64_u *)(v4->f0x0_64 + 48);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_1450d8d70), 0)) {
        ((fn_t)v5)(v4, v3);
        sub_140195f10(*(uint64_u *)a1, 0); return;
    }
    ((void (*)(FD_ANYARGS))sub_1450d8d70)(v4, 112);
    sub_140195f10(*(uint64_u *)a1, 0); return;
}
