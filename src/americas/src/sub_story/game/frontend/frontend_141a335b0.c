#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"

int8_t sub_141a335b0(struct s_141a335b0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x0_f32 > 0.0f), 0)) {
        if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
            v1 = 1;
        } else {
            v1 = a1->f0x10_32 > 0xffffff;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
