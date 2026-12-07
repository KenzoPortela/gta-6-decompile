#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459208f0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/task/ai_145920940.h"
#include "americas/src/sub_story/game/task/ai_145920950.h"
#include "americas/src/sub_story/game/task/ai_1459209d0.h"

void *sub_1459208f0(void *a1)
{
    sub_145920940(a1);
    sub_145920950(a1 + 8);
    sub_1459209d0(a1 + 344);
    sub_145741480(a1 + 464);
    memset(a1 + 480, 0, 272);
    return a1;
}
