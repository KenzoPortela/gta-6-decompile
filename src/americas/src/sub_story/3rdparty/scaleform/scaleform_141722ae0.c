#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722ae0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"

void sub_141722ae0(struct s_141722ae0_0 *a1)
{
    if (a1->f0xb8_16 != 0xffff && a1->f0xba_16 != 0xffff) {
        sub_14094fe60((void *)a1 + 184);
    }
    sub_140e51240((void *)a1 + 120);
    sub_145155d60(a1);
    a1->f0xb0_64 = 0xffff00ff;
    a1->f0xbc_16 = 0xffff;
    return;
}
