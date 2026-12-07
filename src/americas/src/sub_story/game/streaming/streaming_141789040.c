#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_141789040(struct s_141789040_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x8_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 3) + 12);
    }
    return v1;
}
