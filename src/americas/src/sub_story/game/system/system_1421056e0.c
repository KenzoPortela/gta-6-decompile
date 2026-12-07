#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421056e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1421056e0(struct s_1421056e0_0 *a1, void *a2, void *a3)
{
    struct s_1421056e0_32 *v1;
    struct s_1421056e0_33 *v2;

    v1 = (struct s_1421056e0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1421056e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if ((v2->f0x172_8 & 0x40) != 0) {
            *(uint32_u *)a2 = 0x40490fdb;
            return (uint64_t)v2;
        }
    }
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return 0;
}
