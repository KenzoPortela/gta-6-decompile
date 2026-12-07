#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1920.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"

void sub_145db1920(struct s_145db1920_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_1453be990(a1->f0x11e_8) != 0) {
        sub_1441d44c0(a1);
    }
    sub_141a15b40((void *)a1 + 288);
    v1 = (void *)a1 + 2344;
    sub_140cad360(v1, sub_1414e70e0(), 4, 256); return;
}
