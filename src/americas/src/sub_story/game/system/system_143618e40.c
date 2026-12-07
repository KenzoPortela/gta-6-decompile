#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143618e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143618e40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_143618e80(v1);
    }
    return v1;
}

void sub_143618e70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143618e80(a2); return;
}

void *sub_143618e80(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_1412b5c70(a1 + 4);
    return a1;
}
