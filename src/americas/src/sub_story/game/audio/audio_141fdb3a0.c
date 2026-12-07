#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fdb3a0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_141fdb3a0(uint64_t a1, void *a2, int32_t a3, float a4)
{
    struct s_141fdb3a0_33 *v1;
    int32_t v2;

    v1 = (struct s_141fdb3a0_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 648));
    if (v1 == NULL) {
        return;
    }
    if (sub_144f205d0(v1->f0x0_32) != 0 && a2 != NULL) {
        if (v1->f0x38_16 > a3) {
            v2 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)(uint32_t)a3 << 2));
            if (__builtin_expect(!!(v2 > -1), 0)) {
                *(float_u *)(a2 + ((int64_t)v2 << 2)) = a4;
            }
        }
    }
    return;
}
