#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be2e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1465cfc30 *class_1465d00e0::vf1(struct s_14007cb10_16 *a2)
{
    struct s_1418be2e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465cfc30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v10 = ((struct class_1465cfc30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cfc30 *)(v10))->ctor(a2, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465cfc30 *class_1465cfc30::ctor(struct s_14007cb10_16 *a2, struct class_1465d00e0 *a3)
{
    uint64_t v1, v2, v3, v4;

    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->f0x2f_8 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    if (a2 != NULL) {
        this->f0x38_32 = a2->f0x54_32;
    }
    this->vt = ((struct class_1465cfc30_vtbl *)((void *)&g_1465cfc30));
    this->f0x40_64 = (uint64_t)a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    this->f0x4c_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    this->f0x50_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
    this->f0x54_32 = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v4);
    this->f0x58_32 = v4;
    this->f0x5c_16 = 0;
    return this;
}
