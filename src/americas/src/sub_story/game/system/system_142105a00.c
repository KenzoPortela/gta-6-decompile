#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142105a00.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_142105a00(uint32_t a1)
{
    struct s_142105a00_32 *v1;

    v1 = (struct s_142105a00_32 *)sub_144e371c0(a1);
    if ((uint8_t)sub_144def740(v1->f0x10_32, 2) != 0) {
        v1->f0x63_8 = v1->f0x63_8 | 0x20;
    }
    return;
}
