#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827b70.h"
#include "americas/src/sub_story/game/network/network_14410b460.h"
#include "americas/src/sub_story/game/system/system_145827b90.h"

void sub_145827b70(uint64_t a1)
{
    *(ptr_u *)(sub_145827b90(a1) + 104) = (void *)sub_14410b460;
    return;
}
