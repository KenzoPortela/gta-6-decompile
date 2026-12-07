#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

int32_t sub_140682040(struct s_140682040_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint16_t v2;
    void *v3, *v4;

    v1 = sub_140494d20(a1, a2);
    v2 = a1->f0x78_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = v3;
    v5 = (uint32_t)v2 << 3;
    while (*(uint64_u *)v4 != v1) {
        if (v5 == 8) {
            return 0xffffffff;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    return (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3);
}
