#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e67f0.h"
#include "americas/src/sub_story/game/script/script_1457e6820.h"
#include "americas/src/sub_story/game/script/script_1457e6840.h"

void *sub_1457e67f0(void *a1)
{
    *(uint64_u *)a1 = 0x41f00000;
    sub_1457e6840(a1 + 8);
    sub_1457e6820(a1 + 20);
    return a1;
}
