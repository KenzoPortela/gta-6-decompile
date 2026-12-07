#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c7350.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

uint64_t sub_1457c7350(struct s_1457c7350_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x48_32 == 1) {
        sub_1441d2f40(((struct s_140005030_32 *)(((char *)((void *)a1)) + 72)));
    }
    a1->f0x4c_32 = 0;
    a1->f0x48_32 = 0;
    sub_144f1fc30(a1);
    sub_144f1fbc0(((char *)((void *)a1)) + 8);
    v1 = ((char *)((void *)a1)) + 80;
    v2 = sub_14180fee0(((struct s_14003ac60_0 *)(v1)));
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v1))->vf30();
    *(uint128_u *)(((char *)((void *)a1)) + 172) = 0;
    a1->f0xf4_8 = 1;
    return v2;
}
