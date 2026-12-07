#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401520.h"

int8_t sub_143401520(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 << 4;
        v1 = *(uint8_t *)(a1 + v2 + 80);
    }
    return v1 & 1;
}
