#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145711080.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"

int32_t sub_145711080(struct s_145711080_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        a1->f0x9c_32 = v1;
        a1->f0x98_32 = a2;
    }
    return v1;
}
