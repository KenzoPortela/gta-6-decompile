#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac7d0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25480.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636cda0 *class_146371260::vf1()
{
    struct class_14636cda0 *v1;
    uint32_t v2, v4, v5;
    struct s_142d25f80_32 *v3;
    uint64_t v6, v8;
    uint128_t v7;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[12];
    uint8_t local_b8[148];

    *(uint32_u *)&local_c8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_b8)));
    *(uint32_u *)&local_b8[144] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1466e5640;
    this->vt->vf2(this, local_c8);
    v1 = (struct class_14636cda0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636cda0 *)(v1))->ctor(local_c8);
    }
    v2 = this->f0x408_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    sub_1417ac7d0(((struct s_14007c4d0_32 *)(local_d8)), this->f0x3c0_32, this->f0x3d8_32, this->f0x3f0_32, v6);
    sub_14157adc0(((struct s_14055a920_0 *)(&local_e8)), ((struct s_1400f8e20_33 *)(local_d8)));
    v7 = local_e8;
    *(ptr_u *)local_c8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_b8[12] = 0;
    v8 = *(uint64_u *)&local_b8[16];
    *(uint128_u *)(((char *)((void *)v1)) + 32) = v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}
