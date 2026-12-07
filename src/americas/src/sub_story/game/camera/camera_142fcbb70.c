#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcbb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"

int32_t sub_142fcbb70(struct s_142fcbb70_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1->f0x22c4_32 - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)((uint32_t)v1 & 0x7fffffff) << 3) + 8904);
        if (v2 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 9))(v2, a1->f0x10_8 & 1, 0)   != 0) {
            v1 = v1 - 1;
        } else {
            break;
        }
    }
    return (uint32_t)v1 >> 31;
}
