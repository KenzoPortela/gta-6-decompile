#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141364ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"

void class_1466a1e00::vf4(struct s_141364ee0_1 *a2)
{
    struct s_141364ee0_33 *v1;
    struct s_141364ee0_35 *v2;
    uint64_t v3;

    if (a2->f0x20_32 != 3) {
        return;
    }
    v1 = ((struct s_141364ee0_33 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
    if (v1 == NULL) {
        v2 = (struct s_141364ee0_35 *)a2->f0x0_64;
    } else {
        v3 = sub_14069e270(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16))));
        v2 = (struct s_141364ee0_35 *)a2->f0x0_64;
        if ((uint8_t)v3 != 0 && (v2->f0x62_8 & 1) == 0) {
            if (sub_141364f70(this->f0x10_16, v2) == 0) {
                *(uint64_u *)(sub_141364f80(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64))) + 40) = 0xffffffffffffffff;
            }
            return;
        }
    }
    sub_141372fb0(v2, this->f0x10_32 << 16, 0); return;
}

uint64_t sub_141364f70(uint32_t a1, struct s_1415fd070_0 *a2)
{
    return sub_1411ace20(a2, a1 << 16);
}

uint64_t sub_141364f80(uint32_t a1, struct s_140b98260_0 *a2)
{
    return ((uint64_t)(sub_141364f90(a2, a1 << 16)));
}
