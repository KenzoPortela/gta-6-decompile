#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc4c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

struct s_1400016d0_33 *class_146274e10::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    void *v1;
    struct s_140888210_1 *v2;

    v1 = ((char *)((void *)a2)) + 264;
    sub_145524260(((struct s_142b7ddb0_1 *)(v1)), ((struct s_1400016d0_33 *)(this->vt->vf61(this))));
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_32 = a2->f0x16c_32 | 0x138;
    a3->f0x0_32 = 22;
    sub_140886c70(a3, this->f0x130_32, this->f0x134_32);
    v2 = (struct s_140888210_1 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v2 == NULL) {
        return v2;
    }
    return ((struct s_1400016d0_33 *)(sub_140888210(a3, v2)));
}
