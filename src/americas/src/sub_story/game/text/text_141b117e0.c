#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b117e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/text/text_141b118d0.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"

void sub_141b117e0(struct s_141b117e0_0 *a1)
{
    struct s_141b117e0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141b117e0_32 *)a1->f0x100_64;
    if (v1->f0x8_16 == 0) {
        sub_141b11840(a1, v1); return;
    }
    v2 = 0;
    v3 = 0;
    do {
        sub_141b11840(a1, v1->f0x0_64 + v2);
        v1 = (struct s_141b117e0_32 *)a1->f0x100_64;
        v3 = v3 + 1;
        v2 = v2 + 88;
    } while (v3 < v1->f0x8_16);
    return;
}

void sub_141b11840(struct s_141b11840_0 *a1, struct s_141b11840_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    struct s_141b11840_32 *v5;

    if (a2->f0x18_16 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x10_64;
        v4 = v3 + v1;
        v5 = (struct s_141b11840_32 *)sub_141b118d0(a1->f0x38_64, a1->f0x40_16, *(uint32_u *)v4);
        if (v5 == NULL) {
            v5 = (struct s_141b11840_32 *)sub_141b118f0(a1, 0, v4);
            if (v5 == NULL) goto continue_b7;
            v3 = (void *)a2->f0x10_64;
        }
        v5->f0x68_32 = *(uint32_u *)(v3 + v1 - 8);
        if (v5->f0x70_8 == 0) {
            v5->f0x70_8 = *(uint8_t *)(a2->f0x10_64 + v1 + 8);
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = v1 + 20;
    } while (v2 < a2->f0x18_16);
    return;
}
