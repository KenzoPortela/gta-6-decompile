#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aa7e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void sub_1416aa7e0(struct s_1416aa7e0_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct s_1416aa7e0_32 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 272 + (uint64_t)v2;
    v4 = v2 + 24;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b7;
            v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b7:
            v5 = v5 + 1;
            v6 = v6 + 16;
        } while (v5 != 16);
        v2 = v2 + 272;
        v4 = v4 + 272;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}
