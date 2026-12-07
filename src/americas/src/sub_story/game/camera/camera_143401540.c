#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401540.h"

int32_t sub_143401540(void *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 4) + 68);
}
