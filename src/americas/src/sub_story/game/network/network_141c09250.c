#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c09250.h"
#include "americas/src/sub_story/game/network/network_140091c40.h"
#include "americas/src/sub_story/game/network/network_140091c60.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

struct s_141c09250_0 *sub_141c09250(struct s_141c09250_0 *a1, struct s_141c09250_1 *a2)
{
    void *v1;

    sub_144f1fb20(a1);
    v1 = (void *)a1 + 8;
    sub_144f1fb20(v1);
    sub_140091c40((void *)a1 + 16);
    sub_140091c60((void *)a1 + 24);
    sub_14512a7a0(a1, a2->f0x0_32);
    a1->f0x4_16 = a2->f0x4_16;
    sub_14512a7a0(v1, a2->f0x8_32);
    a1->f0xc_16 = a2->f0xc_16;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x1c_16 = a2->f0x1c_16;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1e_8 = a2->f0x1e_8;
    return a1;
}
