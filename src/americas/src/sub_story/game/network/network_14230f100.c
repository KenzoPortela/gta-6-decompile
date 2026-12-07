#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230f100.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23c90.h"
#include "americas/src/sub_story/game/network/network_145ca0f00.h"

void sub_14230f100(struct s_14230f100_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint8_t local_120;

    if (a1->f0x258_64 != a3) {
        local_120 = 0;
        sub_141d08000(&local_120, "%s.%s", a2, "zmt");
        v1 = (void *)a1 + 536;
        sub_14230f180(&local_120, v1);
        a1->f0x18_64 = (uint64_t)v1;
        sub_145ca0f00(a1);
        a1->f0x258_64 = a3;
    }
    return;
}

void sub_14230f180(void *a1, void *a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_145b23cf0(local_28);
        sub_145b23c90(a1, a2);
    }
    return;
}
