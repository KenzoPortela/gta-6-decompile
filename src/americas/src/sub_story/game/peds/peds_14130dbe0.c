#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130dbe0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_14130dc70.h"

uint64_t sub_14130dbe0(struct s_14130dbf0_0 *a1, uint32_t a2)
{
    return sub_14130dbf0(a1, a2);
}

uint64_t sub_14130dbf0(struct s_14130dbf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v8, v9;
    struct s_14130dbf0_32 *v4;
    struct s_14130dbf0_33 *v6, *v7;
    uint32_t local_24;

    v1 = sub_14003b530(a1, a2);
    sub_14130dc70(a1->f0xb8_64, &local_24, a2);
    v2 = local_24;
    v3 = ~v2;
    if (__builtin_expect(!!((v3 & 0x3fffff) == 0), 1)) {
        return v3;
    }
    v4 = *(ptr_u *)v1;
    v5 = sub_14003b530(a1, v2);
    v6 = *(ptr_u *)v5;
    v7 = (struct s_14130dbf0_33 *)v4->f0x10_64;
    if (v7 == v6) {
        return v5;
    }
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x18_32, 0xffffffff);
        if (v8 == 1) {
            v5 = VCALL(v7, 0)(v7, 1);
        }
    }
    v4->f0x10_64 = (uint64_t)v6;
    if (v6 != NULL) {
        v9 = atomic_add32((uint64_t)&v6->f0x18_32, 1);
    }
    return v5;
}
