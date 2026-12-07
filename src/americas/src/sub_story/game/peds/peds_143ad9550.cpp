#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad9550.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"

void sub_143ad9550(struct s_143ad9550_0 *a1)
{
    uint8_t v1, v3;
    struct class_14639fcd0 *v2;

    v1 = a1->f0x28_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        v2 = (struct class_14639fcd0 *)a1->f0x10_64;
        ((struct class_14639fcd0 *)(v2))->vf2();
        v3 = a1->f0x28_8;
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
        *(uint32_u *)(a1->f0x18_64 + 4) = 0;
    }
    return;
}
