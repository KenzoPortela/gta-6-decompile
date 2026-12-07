#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"

void sub_14043a5c0(struct s_14043a5c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a2 == -1) {
        return;
    }
    if (a1->f0x24_8 != 0) {
        a1->f0x20_32 = a2;
        return;
    }
    if (a1->f0x20_32 == a2) {
        return;
    }
    if (a1->f0x14_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_145002750(a1->f0x18_64 + v1, a2);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x14_32);
    }
    a1->f0x20_32 = a2;
    return;
}
