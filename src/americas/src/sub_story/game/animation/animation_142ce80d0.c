#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ce80d0.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"

void class_14634ddf0__vf21(struct class_14634ddf0 *self)
{
    uint16_t v1, v4;
    uint32_t v2, v3;
    uint32_t v5, v8;
    uint64_t v6, v7;

    v1 = self->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = v1;
    do {
        if (*(uint64_u *)(self->f0x8_64 + ((uint64_t)v2 << 3)) != 0) goto continue_b3;
        v5 = v3 - 1;
        if (v5 > (uint16_t)v2) {
            v6 = (uint16_t)v2;
            do {
                v7 = self->f0x8_64 + (v6 << 3);
                *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v5);
        }
        self->f0x10_16 = v5;
        v2 = v2 - 1;
        v4 = v5;
    continue_b3:
        v8 = v2 + 1;
        v2 = v8;
        v3 = v4;
    } while ((int32_t)v2 < v4);
    return;
}
