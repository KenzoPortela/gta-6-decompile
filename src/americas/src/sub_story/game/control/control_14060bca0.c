#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060bca0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

uint64_t class_14659fc90__vf37(struct class_14659fc90 *self, uint64_t a2, void *a3, struct s_14060bca0_3 *a4)
{
    struct s_14060bca0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    v1 = (struct s_14060bca0_32 *)a4->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 == 1) {
        v3 = v1->f0x10_64;
        v4 = *(uint64_u *)((void *)self + ((int64_t)(int32_t)self->f0x430_32 << 3) + 40);
        v1 = (struct s_14060bca0_32 *)sub_144fb5bf0(a3, 0xffffffff);
        *(ptr_u *)(v4 + v3) = v1;
    } else {
        if (v2 == 2) {
            v5 = (void *)(*(uint64_u *)((void *)self + ((int64_t)(int32_t)self->f0x430_32 << 3) + 40) + v1->f0x10_64);
            *(uint64_u *)v5 = 0;
            return sub_140c1b970(v5, a3);
        }
        if (v2 == 3) {
            v6 = (void *)(*(uint64_u *)((void *)self + ((int64_t)(int32_t)self->f0x430_32 << 3) + 40) + v1->f0x10_64);
            sub_1401bd1f0(v6, 0, 0);
            return sub_14079e350(v6, a3);
        }
    }
    return (uint64_t)v1;
}
