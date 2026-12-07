#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8220.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"

void sub_1454d8220(struct s_1454d8220_0 *a1)
{
    struct s_1454d8220_33 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7;
    uint128_t v10;

    v1 = *(ptr_u *)(a1->f0x100_64 + 424);
    v2 = a1->f0x518_8;
    v3 = a1->f0x154_32;
    a1->f0x518_8 = v2 & 0xef;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x158_64;
    v5 = (void *)v1->f0x20_64;
    v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v7 = 0;
    do {
        v8 = v4 + v7;
        v9 = v5 + (int64_t)*(int16_u *)(v8 + 8) * 112;
        if (*(int8_t *)(v9 + 1) >= 0 || (*(uint8_t *)(v8 + 21) & 1) != 0) goto continue_1454d8277;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9 + 64),   &v10);
        if (as_f32((uint32_t)v10) >= 0.0f) {
            a1->f0x518_8 = v2 | 0x10;
            return;
        }
    continue_1454d8277:
        v7 = v7 + 24;
    } while (v6 != v7);
    return;
}
