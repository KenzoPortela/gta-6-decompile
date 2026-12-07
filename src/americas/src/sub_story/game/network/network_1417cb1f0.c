#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb1f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1417cb280.h"
#include "americas/src/sub_story/game/network/network_1417cb360.h"
#include "americas/src/sub_story/game/network/network_1417cb3c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"

void sub_1417cb1f0(struct s_1417cb1f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    sub_1417cb3c0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 4);
    sub_1417cb2a0((void *)a1 + 152);
    sub_1417cb280((void *)a1 + 296);
    sub_1417cb360((void *)a1 + 320);
    sub_1417cb2c0((void *)a1 + 208);
    a1->f0x1a_8 = 0;
    a1->f0x18_16 = 0;
    sub_1451c4230((void *)a1 + 48);
    sub_1451c4230((void *)a1 + 88);
    a1->f0x1c8_32 = 0;
    a1->f0x1cc_32 = 0;
    sub_144d9dab0(v1); return;
}
