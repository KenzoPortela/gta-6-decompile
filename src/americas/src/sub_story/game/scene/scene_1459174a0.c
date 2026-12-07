#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1459174a0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

int8_t sub_1459174a0(struct s_1459174a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v8;
    uint8_t v2;
    void *v3, *v7;
    uint64_t v4, v5;
    struct s_1459174a0_32 *v6;
    uint32_t local_14;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6->f0x0_64 == a2) {
                v7 = (void *)v6->f0x8_64;
                VCALL(v7, 23)(v7, &local_14, 0, v5);
                v8 = local_14;
                return v8 == a1->f0x4_32;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = 0;
    }
    return v2;
}
