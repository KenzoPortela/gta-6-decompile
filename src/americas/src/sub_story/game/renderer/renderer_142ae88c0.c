#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae88c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46630.h"

void *sub_142ae88c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_142ae8900(v1);
    }
    return v1;
}

void sub_142ae88f0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae8900(a2); return;
}

void *sub_142ae8900(void *a1)
{
    *(uint8_t *)a1 = 0;
    sub_145a46630(a1 + 4);
    return a1;
}
