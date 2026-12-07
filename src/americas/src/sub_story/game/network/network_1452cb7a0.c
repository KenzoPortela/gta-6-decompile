#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"
#include "americas/src/sub_story/game/network/network_1452cb850.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"

float sub_1452cb7a0(struct class_1466cb1e0 *a1)
{
    uint128_t v1, v3;
    uint32_t v2;

    ((void (*)(FD_ANYARGS))sub_1452cb800)(a1,   &v1);
    if (sub_1452cb850(a1) == 0) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1452cb890)((void *)a1 + 1792, __noarg,   &v3);
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v2 = 0;
        } else {
            v2 = as_u32(as_f32((uint32_t)v1) / as_f32((uint32_t)v3));
        }
    }
    return as_f32(v2);
}
