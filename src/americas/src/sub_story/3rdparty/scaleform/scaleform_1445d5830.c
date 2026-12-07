#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b330.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b450.h"

void sub_1445d5830(struct s_1445d5830_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140706dd0_1 *v1;

    v1 = (struct s_140706dd0_1 *)sub_145f1b450(a1->f0x10_64, a2);
    sub_140706dd0((void *)a1 + 8, v1);
    sub_145f1b330((void *)a1 + 16, v1);
    sub_140706ee0(a1, v1, a2, a3); return;
}
