#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b141f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/control/control_140a16500.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465bb5d0 *class_146648100::vf1()
{
    struct s_141b141f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465bb5d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
            v10 = ((struct class_1465bb5d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465bb5d0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465bb5d0 *class_1465bb5d0::ctor(struct class_146648100 *a2)
{
    struct s_141b14290_32 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465c0250 *)((struct class_1465c0250 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb5d0_vtbl *)((void *)&g_1465bb5d0));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 96)))->ctor();
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)this)) + 144)), &local_48, &local_38, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_8 = 0;
    v1 = (struct s_141b14290_32 *)this->f0x48_64;
    v2 = v1->f0x30_64;
    if (v2 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v2, v1->f0x38_32);
    }
    return this;
}

struct class_1465c0250 *class_1465c0250::ctor(struct class_146648100 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465c0250_vtbl *)((void *)&g_1465c0250));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
