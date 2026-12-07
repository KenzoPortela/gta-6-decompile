#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e9070.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466096b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14546b690_1 *v1;
    struct s_145302dc0_1 *v2;
    struct s_14441b760_33 *v3;
    struct s_14441b760_34 *v4;
    uint64_t v5;
    struct s_1450cb0e0_0 *v6;
    uint32_t v7;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_78[84];

    v1 = (struct s_14546b690_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145302dc0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = ((struct s_1419667b0_33 *)(*(ptr_u *)&g_149dc62c0));
    v4 = (struct s_14441b760_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xe0_64)), v3->f0xe8_16, this->f0x18_32);
    if (v4 == NULL) {
        return 0;
    }
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_t *)local_78 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(v256_u *)&local_78[24] = *(v256_u *)(((char *)((void *)v4)) + 16);
    *(uint128_u *)&local_78[56] = *(uint128_u *)(((char *)((void *)v4)) + 48);
    *(uint64_u *)&local_78[72] = v4->f0x40_64;
    *(uint32_u *)&local_78[80] = v4->f0x48_32;
    *(uint32_u *)&local_78[20] = v4->f0x4c_32 & 0x7f;
    sub_14546b690(local_78, v1);
    sub_145302dc0(&local_78[8], v2);
    *(uint32_u *)&local_78[16] = this->f0x1c_32;
    v5 = sub_144335d50(((struct s_144335d50_0 *)(local_78)));
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
    v7 = v5;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_78[8]);
    }
    *(uint64_u *)&local_78[8] = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
    if (v8 == NULL) {
        return v7;
    }
    sub_1450cb0e0(v8, local_78);
    return v7;
}
