#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145923420.h"
#include "americas/src/sub_story/game/task/ai_145923460.h"

void *sub_145923420(void *a1)
{
    *(uint32_u *)a1 = 0x3f333333;
    sub_145923460(a1 + 4);
    sub_145923460(a1 + 20);
    sub_145923460(a1 + 36);
    sub_145923460(a1 + 52);
    return a1;
}
