#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141906ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

int8_t sub_141906ad0(struct s_141906ad0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        *(uint8_t *)a1->f0x8_64 = 0;
    }
    return v1 != a2;
}
