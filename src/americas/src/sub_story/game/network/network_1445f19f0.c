#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f19f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"

int8_t sub_1445f19f0(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1445f19f0_32 *v2;
    uint64_t v3;

    if (a2 != 2) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)(a1 - 32);
        v3 = sub_141af5030(v2->f0xd8_64, *(uint64_u *)(v2->f0xe0_64 + 208));
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}
