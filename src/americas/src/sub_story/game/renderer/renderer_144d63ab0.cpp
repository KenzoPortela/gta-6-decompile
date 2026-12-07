#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d63ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_144d63890.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/audio/audio_1458f5d50.h"

void class_1467404c0::vf11(uint32_t a2, struct s_144d63ab0_2 *a3)
{
    void *v1, *v5;
    struct s_144d63ab0_33 *v2;
    uint32_t v3, v6;
    struct s_144d63ab0_34 *v4, *v7;
    uint8_t local_2a[1];
    uint8_t local_29[1];

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, ((struct s_140aa0d40_1 *)(a3)));
    if (a2 < 4) {
        return;
    }
    v1 = ((char *)((void *)this)) + 96;
    v2 = ((struct s_144d63ab0_33 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    sub_145490090(((struct s_14041fc70_0 *)(v1)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)));
    v3 = a3->f0x60_32 & 0x1f;
    if (v3 == 10) {
        v4 = (struct s_144d63ab0_34 *)a3->f0x70_64;
        if (v4->f0x8_64 + 128 != (uint64_t)v4) {
            sub_1458f5d50(((struct s_140ea9c60_2 *)(v1)), local_29, ((struct s_140596330_39 *)(v2->f0x10_64)));
        }
    } else if (v3 != 12) {
        sub_1458f5d50(((struct s_140ea9c60_2 *)(v1)), local_29, ((struct s_140596330_39 *)(v2->f0x10_64)));
    } else if (a3->f0x70_64 != 0) {
        sub_1458f5d50(((struct s_140ea9c60_2 *)(v1)), local_29, ((struct s_140596330_39 *)(v2->f0x10_64)));
    }
    if (a2 == 4) {
        return;
    }
    v5 = ((char *)((void *)this)) + 128;
    sub_145490090(((struct s_14041fc70_0 *)(v5)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 128)));
    v6 = a3->f0x60_32 & 0x1f;
    if (v6 == 10) {
        v7 = (struct s_144d63ab0_34 *)a3->f0x70_64;
        if (v7->f0x8_64 + 128 == (uint64_t)v7) {
            return;
        }
    } else if (v6 == 12 && a3->f0x70_64 == 0) {
        return;
    }
    sub_1458f5d50(((struct s_140ea9c60_2 *)(v5)), local_2a, ((struct s_140596330_39 *)(v2->f0x10_64)));
    return;
}
