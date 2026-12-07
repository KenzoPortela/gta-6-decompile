#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddd50.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145ebdfc0.h"

void sub_1428ddd50(struct s_1428ddd50_0 *a1)
{
    struct s_145ebdfc0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145ebdfc0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_145ebdfc0(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_145ebdfc0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
