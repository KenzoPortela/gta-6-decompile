#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ea9700.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4cc0.h"

void sub_145ea9700(struct s_145ea9700_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x10_16 = 0;
        return;
    }
    v2 = (uint32_t)v1 << 4;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 16;
        if (v2 == v3) break;
    }
    a1->f0x10_16 = 0;
    return;
}
