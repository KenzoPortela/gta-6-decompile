#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c25f0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_14185f6d0.h"

void sub_1411c25f0(uint32_t a1, void *a2, struct s_1411c2640_1 *a3, void *a4)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1411c2640(*(uint64_u *)(a2 + v2), a3, a4);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1411c2640(struct s_1411c2640_0 *a1, struct s_1411c2640_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_1411c2640_32 *v2;
    uint64_t v3;
    uint64_t local_40;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1411c2640_32 *)a1->f0x48_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    do {
        local_40 = 0xffffffff00000000;
        if ((uint8_t)sub_14185f6d0(a2->f0x10_32, a3, v2->f0x30_64, &local_40) == 0) goto continue_b7;
        if ((v2->f0xdc_8 & 0x20) != 0) {
            sub_1400aff80(v2);
        } else {
            v2->f0x30_64 = local_40;
            if (v2->f0x38_8 == 1) {
                VCALL(a1, 8)(a1, v2);
            }
        }
    continue_b7:
        v2 = (void *)v2 + 288;
        v3 = v3 - 288;
    } while (v3 != 0);
    return;
}
