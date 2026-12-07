#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"

void sub_145884030(uint64_t a1, struct s_145884040_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145884040(a2); return;
}

struct s_145884040_0 *sub_145884040(struct s_145884040_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x64_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 65) = v256(0, 0, 0, 0);
    return a1;
}
