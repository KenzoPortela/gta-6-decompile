#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1443316d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1443316d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        *(ptr_u *)v1 = (void *)&g_1465d1500;
    }
    return v1;
}

void sub_144331700(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(ptr_u *)a2 = (void *)&g_1465d1500;
    }
    return;
}
