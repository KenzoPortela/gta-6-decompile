#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411901e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1411901e0(struct s_1411901e0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(a1);
    v1 = a1->f0x9c_32;
    a1->f0x9c_32 = v1 + 1;
    v2 = v1 % a1->f0x98_32;
    *(uint64_u *)(a1->f0x20_64 + (v2 << 3)) = a3;
    *(uint32_u *)(a1->f0x28_64 + (v2 << 2)) = a2;
    return sub_144d9dab0(a1);
}
