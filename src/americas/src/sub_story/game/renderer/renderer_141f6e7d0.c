#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e7d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"

int32_t sub_141f6e7d0(struct s_14003b530_0 *a1, uint32_t a2)
{
    struct s_141f6e7d0_32 *v1;
    uint64_t v2, v6;
    struct s_141f6e7d0_33 *v3;
    uint16_t v4;
    void *v5;
    struct s_141f6e7d0_34 *v7;

    v1 = *(ptr_u *)sub_14003b530(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_141f6e7d0_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v2 = v3->f0x10_32 - 1;
        } else {
            v2 = 0;
        }
        v4 = v1->f0x9c_16;
        if (v4 == 0) {
            return v2;
        }
        v5 = (void *)v1->f0xa0_64;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            if (v7 != NULL) {
                v2 = (uint32_t)(v2 + v7->f0x10_32 - 1);
            }
            v6 = v6 + 1;
            if (v4 == v6) break;
        }
    }
    return v2;
}
