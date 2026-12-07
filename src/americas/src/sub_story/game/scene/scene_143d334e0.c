#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d334e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

void sub_143d334e0(struct s_143d334e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v2, v3;

    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        return;
    }
    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = a1->f0x2f2_8;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = v2 | v1;
    } else {
        v3 = v2 & ~v1;
    }
    a1->f0x2f2_8 = v3;
    return;
}
