#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4540.h"
#include "americas/src/sub_story/game/renderer/renderer_1424d32b0.h"

uint64_t sub_1415f4540(uint32_t a1)
{
    return sub_1415f4550(a1);
}

void *sub_1415f4550(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1424d32b0(a1);
    if (((v1 != NULL) & (a1 != 0)) != 0) {
        return v1;
    }
    return sub_1424d32b0(*(uint32_u *)&g_14a9e90d0);
}
