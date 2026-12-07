#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c46350.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

int8_t sub_141c46350(struct s_141c46350_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x62_8 & 0xf7) | (a2 << 3);
    a1->f0x62_8 = v1;
    return v1;
}
