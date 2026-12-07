#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14572f4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d5b60.h"

int8_t class_146204c70::vf3()
{
    struct class_1463f1b30 *v1;
    struct s_1410d5b60_0 *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v1->vt->vf2(v1, this->f0xc_32);
    sub_14572f530();
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        sub_1410d5b60(v2);
    }
    return 2;
}

void sub_14572f530(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 26)(v2); return;
}
