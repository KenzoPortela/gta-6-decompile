#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420791a0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"

int8_t sub_1420791a0(struct s_1420791a0_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)a1->f0x38_64;
        v4 = VCALL(v3, 8)(v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = 1;
        } else {
            v5 = (int64_t)v1 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v6 = v1;
                    break;
                }
                v7 = *(ptr_u *)(a1->f0x38_64 + (v6 << 3) + 8);
                v4 = VCALL(v7, 8)(v7);
                v6 = v6 + 1;
                if ((uint8_t)v4 != 0) break;
            }
            v2 = v6 < (uint64_t)v1;
        }
    }
    return v2;
}
