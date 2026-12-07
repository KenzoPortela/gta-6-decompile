#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_14011a6c0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_14;

    if ((~*(uint32_u *)a1 & 0x3fffff) == 0) {
        *(uint32_u *)a1 = a2;
        v1 = a1 + 4;
        sub_1451d0a60(&local_14, a2, *(uint32_u *)&g_14a92e70c);
        sub_144fefc40(v1, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 44);
    }
    return;
}
