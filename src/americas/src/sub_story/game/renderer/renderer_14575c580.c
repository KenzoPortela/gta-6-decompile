#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c580.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_14575c580(struct s_14575c580_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x1c_16;
    if (v1 > 0xfffd || v1 >= a3) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(a2 + ((uint64_t)v1 << 1));
        if (v3 == 0xffff) {
            v2 = 0;
        } else {
            a1->f0x1c_16 = v3;
            v2 = 1;
        }
    }
    return v2;
}
