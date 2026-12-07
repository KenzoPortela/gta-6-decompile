#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9a00.h"
#include "americas/src/sub_story/game/system/system_142228210.h"

void sub_143ce9a00(uint32_t a1)
{
    sub_14222ce40(__noarg, "CrashNow: %d\n", a1);
    __trap("bp");
}
