#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2720.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

void sub_145ed2720(struct s_145ed2720_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if (!((v1 >> 49) & 1)) {
        a1->f0x530_64 = v1 | 0x2000000000000;
    }
    return;
}
