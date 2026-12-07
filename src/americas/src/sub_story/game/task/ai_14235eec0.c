#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235eec0.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14235eec0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_14235ef00(v1);
    }
    return v1;
}

void sub_14235eef0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14235ef00(a2); return;
}

void *sub_14235ef00(void *a1)
{
    sub_141885ad0(a1);
    sub_141885ad0(a1 + 16);
    sub_141885ad0(a1 + 32);
    sub_141885ad0(a1 + 48);
    return a1;
}
