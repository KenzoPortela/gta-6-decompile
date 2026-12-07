#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585dc00.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/system/system_1423ce700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14585dc30_0 *sub_14585dc00(void)
{
    struct s_14585dc30_0 *v1;

    v1 = (struct s_14585dc30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 4);
    if (v1 != NULL) {
        sub_14585dc30(v1);
    }
    return v1;
}

struct s_14585dc30_0 *sub_14585dc30(struct s_14585dc30_0 *a1)
{
    sub_1410045e0(a1);
    sub_1410045e0((void *)a1 + 16);
    sub_1410045e0((void *)a1 + 32);
    sub_1410045e0((void *)a1 + 48);
    sub_1410045e0((void *)a1 + 64);
    sub_1410045e0((void *)a1 + 80);
    sub_1410045e0((void *)a1 + 96);
    sub_1410045e0((void *)a1 + 112);
    a1->f0x80_32 = 0;
    a1->f0x83_32 = 0;
    return a1;
}
