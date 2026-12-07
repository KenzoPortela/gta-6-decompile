#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_141525110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_1462064c0::dtor()
{
    this->vt = ((struct class_1462064c0_vtbl *)((void *)&g_1462064c0));
    if ((this->f0x68_8 & 1) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1476d51b8)));
        sub_1415252c0(((struct s_14011cb40_33 *)(&g_1476d51d8)), this);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d51b8))); return;
    }
    return;
}
