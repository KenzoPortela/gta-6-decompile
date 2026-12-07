#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca360.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_14574dbc0.h"

void sub_1425ca360(uint64_t a1, struct s_1425ca360_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_1410c2ea0((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_14574dbc0((void *)a2 + 16);
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    if (a2->f0xa_16 != 0) {
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
