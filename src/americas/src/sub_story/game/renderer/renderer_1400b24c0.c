#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b24c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145373030.h"

void sub_1400b24c0(struct s_1400b24c0_0 *a1)
{
    uint32_t v1;
    struct s_1400b24c0_32 *v2;
    uint64_t v3;

    v1 = a1->f0xd24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 3368;
    v3 = v1;
    do {
        if ((v2->f0x4_8 & 4) == 0) {
            sub_145373030(a1, v2);
        }
        v2 = (void *)v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    (void)(atomic_xchg32((uint64_t)&a1->f0xd24_32, 0));
    return;
}
