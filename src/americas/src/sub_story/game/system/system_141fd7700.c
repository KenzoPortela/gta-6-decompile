#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd7700.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"

void sub_141fd7700(struct s_141fd7700_0 *a1)
{
    uint64_t v1;

    a1->f0x20_32 = 0;
    (void)(atomic_xchg8((uint64_t)&a1->f0x62_8, 0));
    v1 = sub_144def740(a1->f0x10_32, 8);
    a1->f0x63_8 = (a1->f0x63_8 & 0xd7) | ((uint8_t)v1 << 5);
    return;
}
