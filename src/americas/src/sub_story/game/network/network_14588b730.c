#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14588b730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14588b730(struct s_14588b730_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    a1->f0x6c_32 = 0;
    a1->f0xd_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0xc_8 = 0;
    return sub_144d9dab0(v1);
}
