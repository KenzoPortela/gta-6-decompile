#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c840.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

uint64_t sub_1454c5750(struct s_1454c5750_0 *a1)
{
    struct s_1454c5750_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = *(uint64_u *)(a1->f0x0_64 + 552);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14050c840), 0)) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, sub_14050c840);
    } else {
        v3 = a1->f0x110_16;
    }
    return sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, v3);
}
