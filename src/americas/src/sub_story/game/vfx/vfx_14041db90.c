#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041db90.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dbe0.h"

void sub_14041db90(struct s_14041db90_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_14041dbe0(v1 & 0xffffffffffff0000, (((uint32_t)a1->f0xc_16 & 0xfff) * a1->f0x8_32 + 0xffff) & 0xffff0000);
        a1->f0x18_64 = 0;
    }
    return;
}
