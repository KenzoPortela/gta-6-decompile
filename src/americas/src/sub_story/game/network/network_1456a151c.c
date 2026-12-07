#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a151c.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_1456a151c(struct s_1456a151c_0 *a1, struct s_1456a151c_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = bswap64(a1->f0x20_64);
    a2->f0x0_64 = bswap64(a1->f0x28_64);
    a2->f0x8_64 = v1;
    v2 = bswap64(a1->f0x10_64);
    a2->f0x10_64 = bswap64(a1->f0x18_64);
    a2->f0x18_64 = v2;
    v3 = bswap64(a1->f0x0_64);
    a2->f0x20_64 = bswap64(a1->f0x8_64);
    a2->f0x28_64 = v3;
    return;
}
