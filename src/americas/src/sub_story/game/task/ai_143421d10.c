#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143421d10.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

uint64_t class_1464024e0__vf4(uint64_t a1, void *a2)
{
    struct s_143421d10_33 *v1;
    uint128_t local_98;
    uint8_t local_88[128];

    v1 = (struct s_143421d10_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        local_98 = *(uint128_t *)(a2 + 80);
        sub_14513b9d0(local_88, &local_98, 15.0f);
        v1 = (struct s_143421d10_33 *)sub_14513b900(local_88);
    }
    return (uint64_t)v1;
}
