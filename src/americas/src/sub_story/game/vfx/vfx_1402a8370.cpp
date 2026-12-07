#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1451774d0.h"

uint64_t sub_1402a8370(uint64_t a1, uint64_t a2)
{
    struct s_1402a8370_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec950));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
                a2 = (uint32_t)a2;
            }
            ((struct class_1462e74d0 *)((struct class_1462e74d0 *)v3))->ctor((uint8_t)a2);
            return (uint64_t)v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return (uint64_t)v3;
}

struct class_1462e74d0 *class_1462e74d0::ctor(uint32_t a2)
{
    ((struct class_1462e6ef0 *)((struct class_1462e6ef0 *)this))->ctor(13, a2);
    this->f0x110_64 = 0;
    this->vt = ((struct class_1462e74d0_vtbl *)((void *)&g_1462e74d0));
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x9a_16 = 11;
    return this;
}
