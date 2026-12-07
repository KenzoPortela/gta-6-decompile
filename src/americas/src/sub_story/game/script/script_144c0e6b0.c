#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e6b0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_144c0e6b0(void)
{
    bool v1;
    uint32_t local_c;

    sub_144f61e80(&local_c);
    v1 = *(uint32_u *)(sub_144f61f30(local_c) + 936) == 1;
    return v1;
}
