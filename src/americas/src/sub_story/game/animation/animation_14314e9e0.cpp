#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314e9e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14314e880.h"

int8_t class_14671d920::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v15, v16;
    struct s_14314e9e0_32 *v2;
    void *v4, *v14;
    uint64_t v8, v9, v10, v11, v12;
    uint8_t v13;
    bool v17;
    uint64_t local_10;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, v1, 1, 0);
    v2 = (struct s_14314e9e0_32 *)local_10;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        return 0;
    }
    if (v2->f0x4fc_32 == 0) {
        return 0;
    }
    v3 = v2->f0x4f8_32;
    v4 = (void *)v2->f0x500_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 528;
    v9 = (v6 & 0xf) << 5;
    v10 = (uint64_t)(v6 >> 4) * 528 + v9;
    if (v10 == v8) {
        return 0;
    }
    v11 = v8 + 16;
    v12 = v10 + 16;
    v13 = 4;
    do {
        v14 = ((char *)(v4)) + v12;
        if (*(uint8_t *)(((char *)(v14)) + 24) == 0) {
            v15 = *(uint32_u *)(((char *)(v14)) + 8);
            v13 = v13 < (uint8_t)v15 ? (uint32_t)v13 : v15;
        }
        if (v6 == v5) {
            v16 = v5;
            goto continue_b23;
        }
        v16 = v6 + 1;
        for (;;) {
            v17 = v16 == v5;
            if (v16 >= v5) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) goto continue_b23;
            v16 = v16 + 1;
        }
        v16 = v5;
    continue_b23:
        v12 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 16;
        v6 = v16;
    } while (v12 != v11);
    return (v13 & 0xfd) == 1;
}
