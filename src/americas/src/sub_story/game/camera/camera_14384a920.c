#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14384a920.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

void sub_14384a920(struct s_14384a920_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (((v1 == NULL) | (a1->f0x10_32 == -1)) == 0) {
        v2 = v1 + (uint64_t)(a1->f0x4_32 - 1) * 288;
        if (__builtin_expect(!!(*(uint32_u *)(v2 + 236) != 0), 0)) {
            *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(v2 + 240) + ((uint64_t)*(uint32_u *)(v2 + 224) << 4));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
