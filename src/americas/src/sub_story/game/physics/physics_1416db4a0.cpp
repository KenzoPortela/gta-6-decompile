#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416db4a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb400.h"

struct class_1465c7390 *class_14638ce70::vf1(uint64_t a2)
{
    struct s_1416db4a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c7390 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465c7390 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c7390 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c7390 *class_1465c7390::ctor(struct class_14638ce70 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c7390_vtbl *)((void *)&g_1465c7390));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x50f90a63, ((uint64_t)(((char *)((void *)a2)) + 8)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xc3226eb8, ((uint64_t)(((char *)((void *)a2)) + 48)));
    return this;
}
