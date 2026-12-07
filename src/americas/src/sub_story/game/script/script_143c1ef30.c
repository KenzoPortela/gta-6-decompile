#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1ef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ac500.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"

uint64_t sub_143c1ef30(uint32_t a1)
{
    struct s_143c1ef30_32 *v1;
    uint64_t v2;

    v1 = (struct s_143c1ef30_32 *)sub_141979c80(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = f32_to_i64_trunc(v1->f0xb8_f32);
    }
    return v2;
}
