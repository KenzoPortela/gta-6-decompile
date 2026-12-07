#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7b80.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_1403b3590.h"
#include "americas/src/sub_story/game/task/ai_1403b3860.h"

void sub_1456b7b80(struct s_1456b7b80_0 *a1)
{
    sub_1403b3590(a1);
    sub_1403b3860((void *)a1 + 768, (void *)a1 + 144);
    a1->f0x560_8 = a1->f0x560_8 | 4;
    return;
}
