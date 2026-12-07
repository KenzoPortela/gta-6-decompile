#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"

int32_t sub_14529f4c0(struct class_1465f5bf0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    struct s_14529f4c0_32 *v4;

    v1 = a1->f0x50_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
        if (v4 != NULL && (v4->f0xc0_8 & 2) != 0) {
            sub_14529f970(a1, v4);
            v3 = a1->f0x50_32;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)v3);
    return v3;
}
