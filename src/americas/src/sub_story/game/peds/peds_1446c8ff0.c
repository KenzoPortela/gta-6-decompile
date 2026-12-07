#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446c8ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t sub_1446c8ff0(struct s_1446c8ff0_0 *a1)
{
    struct s_1446c8ff0_33 *v1;
    uint32_t v2, v3, v4, v5, v11;
    void *v6, *v7, *v8;
    uint8_t v9;
    uint16_t v10;

    v1 = (struct s_1446c8ff0_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14ab56668;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v2 ^ v4) > 0x1ffff) {
        return (uint64_t)v1;
    }
    v5 = v1->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v1;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = v6 + v3 * v1->f0x8_32;
    v8 = v7 + 952;
    if (*(int8_t *)v8 < 0) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(v7 + 198) & 1) == 0) {
        v1 = (struct s_1446c8ff0_33 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != NULL) {
            v9 = atomic_add8((uint64_t)v1 + 3955, 1);
            v10 = *(uint16_u *)v8;
            if ((int8_t)v10 < 0) {
                v1 = (struct s_1446c8ff0_33 *)(uint64_t)v10;
            } else {
                v11 = (uint32_t)v10 | 0x80;
                *(uint16_u *)v8 = v11;
                v1 = (struct s_1446c8ff0_33 *)(uint64_t)v11;
            }
        }
    }
    return (uint64_t)v1;
}
