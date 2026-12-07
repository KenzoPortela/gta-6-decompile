#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f97a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9830.h"

int8_t class_1465cb900::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7, v8;
    struct s_1413f97a0_32 *v4;
    struct s_1413f97a0_33 *v5;

    v1 = ((uint64_t)(sub_1413f9830(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    if (v1 != 0) {
        v2 = this->f0x10_32;
        v3 = *(uint32_u *)(v1 + ((uint64_t)(v2 >> 5) << 2) + 1156);
        return (v3 >> (v2 & 0x1f)) & 1;
    }
    v4 = (struct s_1413f97a0_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v4 == NULL) {
        return 0;
    }
    v1 = v4->f0x38_64;
    v5 = (struct s_1413f97a0_33 *)v4->f0x40_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        v7 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 1)(v5);
            v8 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    if (v1 != 0) {
        v2 = this->f0x10_32;
        v3 = *(uint32_u *)(v1 + ((uint64_t)(v2 >> 5) << 2) + 1156);
        return (v3 >> (v2 & 0x1f)) & 1;
    }
    return 0;
}
