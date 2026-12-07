#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/camera/camera_140188070.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/animation/animation_140471910.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void sub_14142c7b0(void *a1, struct s_14142c7b0_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_14142c7b0_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = v1 + 1;
    for (;;) {
        v3 = (struct s_14142c7b0_32 *)sub_140188010(a2);
        sub_14142c840(v3, *(uint64_u *)a3);
        v4 = (struct s_140847700_0 *)sub_140188070(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1403112f0(a2, v3);
            if (v4 != NULL) {
                sub_140847700(v4, v3);
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_14142c840(struct s_14142c840_0 *a1, struct s_14142c840_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x2c_8 == 2), 0)) {
        if (a1->f0x2d_8 != 0) {
            a1->f0x2c_8 = 3;
            ((uint64_t (*)(FD_ANYARGS))sub_1404719c0)(a2->f0xb0_64, a1->f0x28_32); return;
        }
    }
    return;
}
