#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_14619ce68::sub_1422d4540(void *a2)
{
    struct class_14619ce68 *self = this;
    void *v1, *v3, *v7;
    uint16_t v2, v6;
    uint64_t v4, v5, v8, v9;
    bool v10;

    v1 = ((char *)((void *)self)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = self->f0x120_16;
    if (v2 != 0) {
        v3 = (void *)self->f0x118_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            if (*(uint64_u *)(((char *)(v3)) + v5) == (uint64_t)a2) {
                self = (struct class_14619ce68 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (uint64_t)self;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v6 = self->f0x130_16;
    if (v6 == 0) {
        self = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)self;
    }
    v7 = (void *)self->f0x128_64;
    v8 = ((uint64_t)v6 << 3) - 8;
    v9 = 0;
    for (;;) {
        v10 = *(uint64_u *)(((char *)(v7)) + v9) == (uint64_t)a2;
        self = (struct class_14619ce68 *)(((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v10);
        if (v10) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)self;
        }
        if (v8 != v9) {
            v9 = v9 + 8;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)self;
}
