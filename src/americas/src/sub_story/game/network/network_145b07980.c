#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b07980.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a290.h"

int32_t sub_145b07980(struct s_145b07980_0 *a1)
{
    struct s_14190a010_0 *v1;
    struct s_14190a010_0 *v2;

    sub_141d4a290(a1);
    *(v256_u *)((void *)a1 + 41) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (struct s_14190a010_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_14190a010(v1);
        a1->f0x50_64 = 0;
    }
    v2 = (struct s_14190a010_0 *)a1->f0x68_64;
    if (v2 != NULL) {
        sub_14190a010(v2);
        a1->f0x68_64 = 0;
    }
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0xffffffff;
    a1->f0x80_8 = a1->f0x80_8 & 0xfc;
    return 0xffffffff;
}
