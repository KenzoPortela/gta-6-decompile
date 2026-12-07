#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"

void sub_1416a9910(struct s_1416a9910_0 *a1)
{
    uint64_t v1;

    sub_145270b80(a1);
    a1->f0x44_32 = 0;
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}
