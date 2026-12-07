#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc2e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"

uint128_t sub_1415cc2e0(struct s_1415cc2e0_0 *a1, uint128_t a2)
{
    float v1;

    if (a1 != NULL) {
        v1 = a1->f0xc_f32;
        if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
            a2 = (uint128_t)as_u32(v1);
        }
    }
    return a2;
}
