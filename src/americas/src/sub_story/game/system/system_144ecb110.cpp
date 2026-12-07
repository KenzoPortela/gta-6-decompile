#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecb110.h"
#include "americas/src/sub_story/game/control/control_14006f5b0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

int32_t class_1466d16a0::sub_144ecb110()
{
    struct class_1466d16a0 *self = this;
    uint32_t v1, v2, v5, v11;
    uint64_t v3, v6, v10;
    struct s_144ecb110_32 *v4;
    int32_t v7;
    void *v8, *v9;

    v1 = atomic_add32((uint64_t)&self->f0x29774_32, 1);
    if (v1 >= self->f0x29744_32) {
        return v1;
    }
    v2 = v1;
    do {
        v3 = self->f0x29748_64 + ((uint64_t)v2 << 4);
        v4 = (struct s_144ecb110_32 *)sub_144e40400(*(uint32_u *)v3);
        if (v4 == NULL) goto continue_b5;
        v5 = self->f0x29720_32;
        v6 = self->f0x29728_64;
        v7 = *(uint32_u *)(v3 + 4);
        v8 = *(ptr_u *)(*(uint64_u *)(v4->f0x0_64 + 56) + ((uint64_t)(uint32_t)v7 << 3));
        v9 = ((char *)((void *)v4)) + (int64_t)v7 * 12 + 8;
        v10 = *(uint64_u *)(*(uint64_u *)v8 + 40);
        if (v10 != (uint64_t)class_1466d1590__vf5) {
            ((fn_t)v10)(v8, v4, v9, v6, v5);
        } else {
            class_1466d1590__vf5(((uint64_t)((struct class_1466d1590 *)__noarg)), ((struct s_144988ef0_0 *)(v4)), v9, v6, v5);
        }
    continue_b5:
        v11 = atomic_add32((uint64_t)&self->f0x29774_32, 1);
        v2 = v11;
    } while (v2 < self->f0x29744_32);
    return v11;
}
