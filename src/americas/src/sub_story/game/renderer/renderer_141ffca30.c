#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

void sub_141ffca30(struct class_1462fe9e8 *a1)
{
    struct s_141ffca30_32 *v1;
    struct s_141ffca30_33 *v2;
    int32_t v3;
    uint32_t v4;

    a1->f0x20_64 = 0;
    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        v1 = (struct s_141ffca30_32 *)a1->f0x28_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = (struct s_141ffca30_33 *)(uint64_t)a1->vt;
            v3 = v2->f0x93c_32 - 1;
            a1->f0x14_32 = v3;
            if (v3 < 0) {
                v4 = 0;
                a1->f0x10_32 = v4;
                sub_140244170(a1); return;
            }
            v1 = *(ptr_u *)(v2->f0x940_64 + ((uint64_t)(uint32_t)v3 << 3));
        } else {
            a1->f0x14_32 = 1;
        }
        if (v1 == NULL) {
            v4 = 0;
        } else {
            v4 = v1->f0x2c_32;
        }
    } else {
        a1->f0x14_32 = 0;
        v4 = 0xffffffff;
    }
    a1->f0x10_32 = v4;
    sub_140244170(a1); return;
}
