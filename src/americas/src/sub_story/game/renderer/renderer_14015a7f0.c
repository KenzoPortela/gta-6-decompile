#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a760.h"

int8_t sub_14015a7f0(struct s_14015a7f0_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x10_64 == 0 && a1->f0x14c_8 == 0), 1)) {
        v1 = a1->f0x18_64 != 0;
    }
    return v1;
}
