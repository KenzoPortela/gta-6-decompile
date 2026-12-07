#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b810.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_14154b860.h"

void sub_14154b810(struct s_14154b810_0 *a1, struct class_146308290 *a2)
{
    uint64_t v1;

    sub_14154b860((void *)a1 + 3440, a2);
    if (a1->f0xf24_32 != 0) {
        v1 = 0;
        for (;;) {
            sub_14154b860(*(uint64_u *)(a1->f0xf28_64 + (v1 << 3)), a2);
            v1 = v1 + 1;
            if (v1 >= a1->f0xf24_32) break;
        }
    }
    return;
}
