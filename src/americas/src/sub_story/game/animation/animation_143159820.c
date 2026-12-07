#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143159820.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/animation/animation_14314d120.h"

void sub_143159820(struct s_143159820_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_14314d120(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0xc4_32 = 0;
    return;
}
