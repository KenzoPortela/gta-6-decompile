#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f6140.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"

void sub_1416f6140(struct s_1416f6140_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!((a1->f0x18_8 & 1) != 0), 1)) {
        if (v1 != 0) {
            VCALL(a1, 2)(a1, a2, a3, a4); return;
        }
    } else if ((v2 | (uint8_t)a4) == 1) {
        VCALL(a1, 2)(a1, a2, a3, a4); return;
    }
    return;
}
