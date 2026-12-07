#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed29b0.h"

int32_t sub_145ed29b0(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(a1 - 48) & 0x1fc0000;
    if (v1 == 0x140000) {
        v2 = 0;
    } else {
        v2 = 0x3f000000;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}
