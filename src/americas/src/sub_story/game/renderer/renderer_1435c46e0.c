#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c46e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bba60.h"

int32_t sub_1435c46e0(struct s_1435c46e0_0 *a1)
{
    int32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 < 7), 0)) {
        v2 = v1;
        for (;;) {
            a1->f0x8_32 = v2 + 1;
            ((void * (*)(FD_ANYARGS))sub_1412bba60)((void *)a1 + ((uint64_t)(uint32_t)v2 << 4) + 12, __noarg);
            v3 = a1->f0x8_32;
            if (v3 > 6) {
                v4 = v3;
                break;
            }
            v2 = v3;
        }
    } else {
        v4 = v1;
    }
    return v4;
}
