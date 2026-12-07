#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7450.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140613320.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"

void sub_1401a7450(struct s_1401a7450_0 *a1)
{
    struct s_1401a7450_32 *v1;
    uint64_t v2;

    v1 = (struct s_1401a7450_32 *)a1->f0x1188_64;
    v2 = a1->f0x1190_64;
    a1->f0x1190_64 = (a1->f0x11ae_16 == 0xffff ? v2 : v2 | 0x100) & 0xfffffffffffff7ff;
    a1->f0x1280_32 = 0;
    if (v1 != NULL) {
        v1->f0x14_32 = 0;
    }
    sub_14506ee30(a1);
    sub_140613320((void *)a1 + 2784);
    a1->f0xacc_32 = 0;
    a1->f0x13dc_32 = 0;
    return;
}
