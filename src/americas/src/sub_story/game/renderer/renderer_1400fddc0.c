#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fddc0.h"

void sub_1400fddc0(struct s_1400fddc0_0 *a1)
{
    struct s_1400fddc0_32 *v1;
    struct s_1400fddc0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1400fddc0_32 *)a1->f0x1b8_64;
    if (__builtin_expect(!!((int32_t)a1->f0x134_32 < 2), 0)) {
        v2 = (struct s_1400fddc0_33 *)a1->f0x138_64;
        if (v1->f0x10_32 >= a1->f0x130_32 - 1) {
            v3 = v2->f0x48_32;
        } else {
            v3 = v2->f0xc_32;
        }
        v1->f0x1c_32 = v3;
    } else {
        v1->f0x1c_32 = 1;
    }
    v1->f0x14_64 = 0;
    return;
}
