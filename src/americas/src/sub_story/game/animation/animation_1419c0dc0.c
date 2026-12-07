#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c0dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1419c0dc0(struct class_146647b60 *a1, struct s_1419c0dc0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct s_1419c0dc0_32 *v5;

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL || v5->f0x8_64 == 0) goto continue_b7;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(v5);
        } else {
            ((fn_t)v7)(v6, v5);
        }
    continue_b7:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
