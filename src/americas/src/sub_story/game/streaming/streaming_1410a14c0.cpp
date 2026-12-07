#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a14c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f810.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a15b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465aba80__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1410a14c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2fe50)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faf78));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465aa040 *)((struct class_1465aa040 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fe50)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fe50)));
    return (uint64_t)v10;
}

struct class_1465aa040 *class_1465aa040::ctor(uint64_t a2)
{
    uint128_t v1;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->ctor(a2, (uint64_t)(&v1));
    this->vt = ((struct class_1465aa040_vtbl *)((void *)&g_1465aa040));
    *(uint128_u *)(((char *)((void *)this)) + 168) = v_eq32x4(v1, v1);
    return this;
}
