#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b85270.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"

void sub_141b85270(struct s_141b85270_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x7c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_140ddc6f0(a1->f0x2938_64, (uint16_t)v2, *(uint8_t *)(*(uint64_u *)(a1->f0x80_64 + (v2 << 3)) + 4));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}
