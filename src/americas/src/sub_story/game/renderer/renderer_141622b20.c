#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141622b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141045560.h"
#include "americas/src/sub_story/game/renderer/renderer_1410455f0.h"

void sub_141622b20(void *a1, uint16_t a2)
{
    struct s_141622b40_0 *v1;

    v1 = (struct s_141622b40_0 *)sub_141045590(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141622b40(v1); return;
    }
    return;
}

void sub_141622b40(struct s_141622b40_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x131e_8;
    a1->f0x131e_8 = v1 & 0xfb;
    a1->f0x131e_8 = (v1 & 0xdb) | (((uint8_t)sub_1410455f0(a1) ^ 1) << 5);
    return;
}
