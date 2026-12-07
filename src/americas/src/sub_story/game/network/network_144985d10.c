#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144985d10(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_144985d50(v1);
    }
    return v1;
}

void sub_144985d40(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144985d50(a2); return;
}

void *sub_144985d50(void *a1)
{
    *(uint32_u *)a1 = 0x3f000000;
    return a1;
}
