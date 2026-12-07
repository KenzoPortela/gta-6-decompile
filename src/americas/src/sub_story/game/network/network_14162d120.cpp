#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14162d120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/system/system_1408b8770.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d360.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d370.h"
#include "americas/src/sub_story/game/renderer/renderer_141706360.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1464ed5a0::vf10(struct s_1411886e0_1 *a2)
{
    struct s_14162d120_33 *v1, *v5, *v9;
    struct s_141706360_0 *v2;
    struct s_14162d120_36 *v3;
    uint32_t v4, v7, v8, v12;
    struct s_14162d120_37 *v6;
    void *v10, *v13;
    uint64_t v11;
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_138[52];
    uint8_t local_f8[64];
    uint8_t local_b8[98];

    v1 = (struct s_14162d120_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141706360_0 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    if (this->f0x69_8 == 1) {
        v3 = (struct s_14162d120_36 *)sub_144f03110(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x50_32;
            if (v4 == 0x1ffff) {
                v5 = NULL;
                v1 = v5 != NULL ? v5 : v1;
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v4 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v9 = NULL;
                } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_14162d120_33 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                }
                v1 = v9 != NULL ? v9 : v1;
            }
        }
    }
    v10 = (void *)sub_144f01400(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_1b8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_178)));
    *(uint64_u *)&local_138[20] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_138[40] = 0;
    }
    sub_1408b8770(((struct s_1408b8770_0 *)(local_138)));
    *(uint32_u *)&local_138[48] = 0;
    this->sub_141188ad0(((struct s_141188ad0_1 *)(local_1b8)), ((struct s_14004dc20_0 *)(a2)), v2, ((uint64_t)(v10)));
    v11 = this->f0x68_8 != 0 ? (uint64_t)local_178 : 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    *(uint16_u *)&local_b8[96] = 0;
    v12 = *(uint32_u *)&local_138[48];
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    v13 = ((char *)(v10)) + 16;
    if ((uint8_t)sub_141188df0(((struct s_1402112f0_0 *)(v13)), ((struct s_141188df0_1 *)(local_f8)), v2, this->f0x18_32, ((uint64_t)(local_1b8)), v11, v12, ((uint64_t)(local_138)), this->f0x1c_32) != 0) {
        sub_14162d370(((struct s_1402112f0_0 *)(v13)), ((struct s_14162d370_1 *)(local_f8)), v2, ((char *)((void *)this)) + 88);
        if (this->f0x6a_8 == 1) {
            sub_14162d360(v10);
        }
    }
    *(uint64_u *)&local_138[32] = 0;
    sub_14055dec0(0);
    return;
}
