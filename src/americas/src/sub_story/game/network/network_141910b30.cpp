#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910b30.h"
#include "americas/src/sub_story/game/text/text_141893b60.h"
#include "americas/src/sub_story/game/animation/animation_143645780.h"
#include "americas/src/sub_story/game/script/script_143645790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647e040::vf6()
{
    sub_141910b40(this); return;
}

void sub_141910b40(struct class_14647e040 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            sub_143645780(((void *)(*(uint64_u *)v5)));
            sub_143645790(((void *)(*(uint64_u *)v5)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    return;
}
