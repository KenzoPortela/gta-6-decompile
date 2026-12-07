#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143984080.h"
#include "americas/src/sub_story/game/network/network_141910250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143984080(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 4);
    if (v1 != NULL) {
        sub_1439840c0(v1);
    }
    return v1;
}

void sub_1439840b0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1439840c0(a2); return;
}

void *sub_1439840c0(void *a1)
{
    sub_141910250(a1);
    sub_141910250(a1 + 32);
    sub_141910250(a1 + 64);
    sub_141910250(a1 + 96);
    return a1;
}
