#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14270d150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9550.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_14626b5d0 *class_14626b5d0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    struct s_14270d150_32 *v5;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626b5d0_vtbl *)((void *)&g_14626b5d0));
    this->f0x130_32 = 0;
    this->f0x134_32 = v2;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x148_32 = 0x1ffff;
    if (a4 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a4->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0x148_32 = v3;
    this->f0x10_32 = 363;
    local_48 = *(uint128_t *)v1;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, a2, a3);
    return this;
}
