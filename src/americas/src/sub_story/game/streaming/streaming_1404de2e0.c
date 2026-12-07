#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"

void *sub_1404de2e0(struct s_1404de2e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1->f0x118_16;
    v2 = (void *)a1->f0x110_64;
    v3 = (uint32_t)sub_140540ca0(v2, v1, a2);
    if (v3 == -1 || v3 >= v1) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3));
    }
    return v4;
}
