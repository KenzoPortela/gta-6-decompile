#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fe80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14483fe80(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x20000, 8);
    if (v1 != NULL) {
        sub_14483fec0(v1);
    }
    return v1;
}

void sub_14483feb0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14483fec0(a2); return;
}

uint64_t sub_14483fec0(void *a1)
{
    return memset(a1, 0, 0x20000);
}
