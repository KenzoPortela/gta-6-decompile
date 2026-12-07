#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1439a9490(struct s_1439a9490_0 *a1, uint32_t a2, struct s_145302dc0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x164_32 = a2;
    sub_145302dc0((void *)a1 + 360, a3);
    a1->f0x170_64 = a4;
    a1->f0x178_64 = v1;
    return;
}
