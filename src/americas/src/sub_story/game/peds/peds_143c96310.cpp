#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96310.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

int32_t sub_143c96310(struct s_143c96310_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_143c96310_32 *v2;
    uint32_t v3, v9;
    bool v8;
    void *v11, *v12;

    v1 = sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (a1->f0x1dc0_64 != 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de7c8));
    v3 = v2->f0xc_32;
    if (v3 == v2->f0x10_32) {
        return (uint64_t)v3;
    }
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_1463aef60 *)((struct class_1463aef60 *)v12))->ctor();
            a1->f0x1dc0_64 = (uint64_t)v12;
            return sub_1459bb790(((char *)((void *)a1)) + 8144, 6, 1);
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
