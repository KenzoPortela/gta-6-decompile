#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429cb650.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1429cb650(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_1429cb690(v1);
    }
    return v1;
}

void sub_1429cb680(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1429cb690(a2); return;
}

void *sub_1429cb690(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_140cf22c0(a1 + 4);
    sub_140cf22c0(a1 + 12);
    sub_140cf22c0(a1 + 20);
    return a1;
}
