#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f900.h"

int8_t sub_14049f8b0(struct s_14049f8b0_0 *a1)
{
    return sub_14049f8d0(*(uint32_u *)(a1->f0x20_64 + 1028), a1->f0x9c_32);
}

int8_t sub_14049f8d0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if ((a1 >> 25) & 1) {
        v1 = 1;
    } else {
        v1 = (*(uint32_u *)sub_14049f900(a2) == 0) + 1;
    }
    return v1;
}
