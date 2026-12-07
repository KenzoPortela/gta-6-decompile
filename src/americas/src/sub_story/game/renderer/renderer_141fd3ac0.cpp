#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_14634d550::vf87()
{
    struct s_141fd3ac0_33 *v1;
    uint32_t v2, v5;
    bool v3;
    int32_t v4, v8;
    struct s_141fd3ac0_34 *v6;
    uint64_t v7;
    void *v9, *v11;
    struct s_1450cb0e0_0 *v10;

    v1 = (struct s_141fd3ac0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0xd0_32;
    v3 = this->f0x120_64 != 0;
    v4 = v1->f0x3d4_32;
    v5 = ((uint32_t)((int32_t)(v2 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v2 << 18) >> 17) & 0xfffff000) | ((int32_t)(v2 << 21) >> 5));
    if (v4 >= 1) {
        v6 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) >= 256) goto continue_141fd3b46;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x11a236bb) goto continue_141fd3b46;
            if (v8 >= 0) {
                if (v6->f0x8_8 != (uint8_t)v3) {
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint8_t *)v9 = v3;
                }
                return (uint64_t)v1;
            }
            v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
            if (v10 == NULL) {
                v1 = (struct s_141fd3ac0_33 *)0x11a236bb;
            } else {
                sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                v1 = (struct s_141fd3ac0_33 *)(uint64_t)(v6->f0x4_32 & 0x7fffffff);
            }
            v6->f0x8_64 = 0;
            v6->f0x4_32 = (uint32_t)(uint64_t)v1;
            v9 = ((char *)((void *)v6)) + 8;
            *(uint8_t *)v9 = v3;
            return (uint64_t)v1;
        continue_141fd3b46:
            v6 = ((struct s_1409edf70_34 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v4 + 1;
        v11 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint32_u *)(((char *)(v11)) + 984) = v5 | 0xff;
        *(uint32_u *)(((char *)(v11)) + 988) = 0x11a236bb;
        v9 = ((char *)(v11)) + 992;
        if (*(uint8_t *)v9 != (uint8_t)v3) {
            *(uint8_t *)v9 = v3;
        }
    }
    return (uint64_t)v1;
}
