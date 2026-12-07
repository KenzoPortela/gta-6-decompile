#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143400960.h"

float sub_143400960(void *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return -1.0f;
    }
    return *(float_u *)(a1 + (uint64_t)a2 * 304 + 204);
}
