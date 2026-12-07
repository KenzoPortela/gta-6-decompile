#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141307ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"

uint64_t sub_141307ad0(struct s_141307b40_0 *a1, void *a2, struct s_141307ad0_2 *a3, int32_t a4)
{
    struct s_141307ad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141307ad0_32 *)sub_141307b40(a1, a4 + *(uint64_u *)a2, 1);
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = sub_140aa0ac0((void *)a1 + 288, 8, 8);
        a3->f0x30_64 = v2;
        a3->f0x1c_32 = 1;
        *(ptr_u *)v2 = v1;
    }
    return sub_141307b40(a1, *(uint64_u *)a2, 1);
}
