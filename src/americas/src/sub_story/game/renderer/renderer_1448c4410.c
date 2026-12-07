#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c4410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1448c4410(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_1448c4450(v1);
    }
    return v1;
}

void sub_1448c4440(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448c4450(a2); return;
}

void *sub_1448c4450(void *a1)
{
    *(uint32_u *)a1 = 0x66e58d41;
    return a1;
}
