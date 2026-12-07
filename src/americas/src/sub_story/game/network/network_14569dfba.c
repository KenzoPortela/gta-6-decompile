#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569dfba.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_14569dfba(struct s_14569dfba_0 *a1, struct s_14569dfba_1 *a2)
{
    uint64_t v1, v2;

    v1 = bswap64(a1->f0x10_64);
    a2->f0x0_64 = bswap64(a1->f0x18_64);
    a2->f0x8_64 = v1;
    v2 = bswap64(a1->f0x0_64);
    a2->f0x10_64 = bswap64(a1->f0x8_64);
    a2->f0x18_64 = v2;
    return;
}
