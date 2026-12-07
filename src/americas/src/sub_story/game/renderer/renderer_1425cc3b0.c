#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145440e10.h"

void sub_1425cc3b0(uint64_t a1, struct s_1425cc3b0_1 *a2)
{
    uint64_t v1;

    sub_144fefc30((void *)a2 + 308);
    sub_145440e10((void *)a2 + 304);
    sub_145440e10((void *)a2 + 300);
    sub_145440e10((void *)a2 + 296);
    sub_145440e10((void *)a2 + 292);
    sub_145440e10((void *)a2 + 288);
    a2->f0x114_32 = 0;
    v1 = a2->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x110_32 = 0;
    a2->f0x118_64 = 0;
    return;
}
