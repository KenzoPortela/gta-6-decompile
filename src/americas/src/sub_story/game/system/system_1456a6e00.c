#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a6e00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99740.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_1456a6e00(void)
{
    struct class_146197d60 *v1;

    *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_148562480 + 48) = *(uint64_u *)(*(uint64_u *)&g_148562470 + 8);
    v1 = *(ptr_u *)&g_148562478;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_148562478 = 0;
    }
    return;
}
