#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_141116720.h"

void sub_140524900(void)
{
    sub_140524910(); return;
}

void sub_140524910(void)
{
    struct s_140524910_32 *v1;

    sub_1400fd6e0(&g_14ab509d0);
    v1 = *(ptr_u *)&g_14ab509f8;
    while (v1 != NULL) {
        sub_140524950(v1);
        v1 = (struct s_140524910_32 *)v1->f0x170_64;
    }
    sub_140522430(&g_14ab509d0); return;
}

void sub_140524950(struct s_140524950_0 *a1)
{
    if ((a1->f0x30_8 & 3) != 0) {
        sub_141116720(a1); return;
    }
    return;
}
