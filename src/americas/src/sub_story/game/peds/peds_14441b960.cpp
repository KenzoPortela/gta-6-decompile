#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441b960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b8c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146609650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14546b690_1 *v1;
    struct s_145302dc0_1 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_78[84];

    v1 = (struct s_14546b690_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145302dc0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        *(uint32_u *)&local_78[16] = 0;
        *(uint128_t *)local_78 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)&local_78[24] = *(v256_u *)(((char *)((void *)this)) + 40);
        *(uint128_u *)&local_78[56] = *(uint128_u *)(((char *)((void *)this)) + 72);
        *(uint64_u *)&local_78[72] = this->f0x58_64;
        *(uint32_u *)&local_78[80] = this->f0x60_32;
        *(uint32_u *)&local_78[20] = this->f0x64_32 & 0x7f;
        sub_14546b690(local_78, v1);
        sub_145302dc0(&local_78[8], v2);
        v4 = sub_144335d50(((struct s_144335d50_0 *)(local_78)));
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
        v3 = v4;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, &local_78[8]);
        }
        *(uint64_u *)&local_78[8] = 0;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
        if (v6 != NULL) {
            sub_1450cb0e0(v6, local_78);
        }
    }
    return v3;
}
