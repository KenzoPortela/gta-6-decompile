#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c610.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"

float sub_14575c610(struct s_14575c610_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (*(uint8_t *)&g_149e42252 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    v2 = v1;
    *(uint128_u *)((void *)a1 + 300) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    a1->f0x13c_32 = v1;
    a1->f0x140_8 = 2;
    return as_f32(v1);
}
