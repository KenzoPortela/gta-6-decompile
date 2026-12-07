#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2ab0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

struct s_145db2ab0_0 *sub_145db2ab0(struct s_145db2ab0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + 4;
    sub_144f1fb20(v1);
    v2 = (void *)a1 + 12;
    sub_144f1fb20(v2);
    a1->f0x0_32 = 0x1847eae8;
    sub_144f1fc30(v1);
    sub_144f1fc30(v2);
    a1->f0x14_32 = 0x9a77e89e;
    a1->f0x18_64 = 0;
    a1->f0x1e_64 = 0;
    return a1;
}
