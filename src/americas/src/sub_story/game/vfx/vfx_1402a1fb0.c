#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2000.h"

void sub_1402a1fb0(struct s_1402a1fb0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xe0_8 == 1) {
        sub_1402a2000(a1->f0x8_64);
        a1->f0x8_64 = 0;
        v1 = a1->f0x10_64;
        if (v1 != 0 && a1->f0x2c_32 != 0) {
            sub_1402a2000(v1);
            a1->f0x10_64 = 0;
        }
    }
    return;
}
