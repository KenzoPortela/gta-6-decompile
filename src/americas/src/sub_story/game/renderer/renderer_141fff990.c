#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff990.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"

int32_t sub_141fff990(struct s_141fff990_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x2c_8 != 0) {
        return v1;
    }
    if (a1->f0x4_32 != 0) {
        if ((uint8_t)sub_14056e490(a1) == 0) {
            return 0;
        }
    }
    a1->f0x2c_8 = 1;
    return v1;
}
