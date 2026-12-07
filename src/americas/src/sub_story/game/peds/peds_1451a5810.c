#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a5810.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6750.h"

void sub_1451a5810(struct s_1451a5810_0 *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = a3 + ((uint64_t)a2 << 4);
    a1->f0x8_64 = *(uint64_u *)v1;
    a1->f0x10_32 = *(uint16_u *)(v1 + 8);
    sub_1402e6750(a1); return;
}
