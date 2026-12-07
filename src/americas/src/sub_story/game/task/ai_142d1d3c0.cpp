#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1d3c0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_142d16440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463761c0::vf6(void *a2)
{
    struct class_1463761c0 *self = this;
    struct s_142d1d3c0_32 *v1;
    uint32_t v2, v3, v7, v9;
    void *v4, *v6, *v8, *v10;
    struct s_142d1d3c0_33 *v5;
    struct s_142d1d3c0_34 *v11, *v12;

    v1 = (struct s_142d1d3c0_32 *)self->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x0_64;
    v5 = ((struct s_142d1d3c0_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v3 % v2) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    while (v3 != v5->f0x0_32) {
        v5 = (struct s_142d1d3c0_33 *)v5->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
    }
    v6 = (void *)v5->f0x8_64;
    if (v6 == NULL) {
        self = NULL;
        v7 = v2;
    } else {
        v8 = *(ptr_u *)v6;
        VTCALL(v8, 0)(v6, 1, v8, v4);
        v1 = (struct s_142d1d3c0_32 *)self->f0x8_64;
        v7 = v1->f0x8_32;
    }
    v9 = ((uint64_t)self & 0xffffffffffffff00) | 1;
    if (v7 == 0) {
        return v9;
    }
    v10 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v7) << 3));
    v11 = ((struct s_142d1d3c0_34 *)(*(ptr_u *)v10));
    if (v11 == NULL) {
        return v9;
    }
    if (v3 != v11->f0x0_32) {
        for (;;) {
            v12 = (struct s_142d1d3c0_34 *)v11->f0x10_64;
            if (v12 == NULL) {
                return v9;
            }
            if (v3 != v12->f0x0_32) {
                v11 = v12;
            } else {
                break;
            }
        }
        v10 = ((char *)((void *)v11)) + 16;
        v11 = v12;
    }
    *(uint64_u *)v10 = v11->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return v9;
}
