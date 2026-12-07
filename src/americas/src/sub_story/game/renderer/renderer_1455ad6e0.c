#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"

void sub_1455ad6e0(struct s_1455ad6e0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x2c_8;
    if (__builtin_expect(!!((uint8_t)((v1 & 4) == 0) == a2), 0)) {
        v2 = v1 | 0x40;
    } else {
        v2 = v1;
    }
    a1->f0x2c_8 = (v2 & 0xfb) | (a2 << 2);
    return;
}
