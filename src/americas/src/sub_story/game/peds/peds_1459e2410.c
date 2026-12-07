#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2410.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"

int32_t sub_1459e2410(struct s_1459e2420_0 *a1)
{
    return sub_1459e2420(a1);
}

int32_t sub_1459e2420(struct s_1459e2420_0 *a1)
{
    uint64_t rdi;
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1459e2420_32 *v4;
    uint64_t local_20;

    sub_140347fd0(&local_20, &g_147bc8550);
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        rdi = 0;
        sub_1402c59f0(local_20);
        return rdi;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4->f0x1f4_32 == 4) goto continue_b6;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1451dc740(v4, 1) != 0) {
            sub_1402c59f0(local_20);
            return rdi;
        }
        v3 = a1->f0x18_16;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    rdi = 0;
    sub_1402c59f0(local_20);
    return rdi;
}
