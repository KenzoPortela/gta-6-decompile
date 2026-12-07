#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080e7f0.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14080e7f0(struct s_14080e7f0_0 *a1, double a2)
{
    uint64_t v1;

    if (a1->f0x10_8 == 0 && (a1->f0x11_8 & 2) != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x8_64 = as_u64(a2);
    a1->f0x10_8 = 2;
    return;
}
