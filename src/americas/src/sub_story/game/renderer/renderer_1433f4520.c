#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4520.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b90.h"

void *sub_1433f4520(uint32_t a1)
{
    if (*(uint32_u *)&g_14875e924 <= a1) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_14875e928 + ((uint64_t)a1 << 3));
}
