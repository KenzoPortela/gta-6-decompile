#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acf10.h"
#include "americas/src/sub_story/game/system/system_140019ce0.h"

void sub_1455acf10(void *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)a1, 0x2000000);
    if (v1 > 0xfffffff) {
        sub_140019ce0(a1); return;
    }
    return;
}
