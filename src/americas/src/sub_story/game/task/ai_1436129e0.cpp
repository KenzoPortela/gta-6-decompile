#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436129e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/peds/peds_144f7a870.h"
#include "americas/src/sub_story/game/audio/audio_144f7b3a0.h"

void class_1464769b0::vf14(uint64_t a2, struct s_1400efa40_2 *a3)
{
    uint8_t v1, v3;
    struct s_144f7b3a0_0 *v2;
    struct s_144f7b3a0_0 *v4;
    uint64_t v5;
    bool v6;
    uint128_t v7, v8;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[48];

    v1 = a3->f0x1651_8;
    if (v1 == 255) {
        v2 = NULL;
    } else {
        v2 = (struct s_144f7b3a0_0 *)sub_1400efda0(((struct s_1400efda0_0 *)(((char *)((void *)a3)) + (uint64_t)v1 * 24 + 64)));
    }
    v3 = a3->f0x1650_8;
    if (v3 == 255) {
        v4 = NULL;
    } else {
        v4 = (struct s_144f7b3a0_0 *)sub_1400efda0(((struct s_1400efda0_0 *)(((char *)((void *)a3)) + (uint64_t)v3 * 24 + 64)));
    }
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[40] = 0;
    this->vt->vf13(this, local_68, 0);
    if ((void *)v2 == v4) {
        if (v2 == NULL) {
            return;
        }
        local_78 = 0;
        sub_144f7a870(v4, ((struct s_1400ef050_1 *)(local_68)), &local_78);
        v5 = local_78;
    } else {
        if (v2 == NULL && v4 != NULL) {
            sub_144f7a870(v4, ((struct s_1400ef050_1 *)(local_68)), &local_78);
            a3->f0x1650_8 = 255;
            v5 = 0;
            sub_1406770d0(((struct s_140676ef0_0 *)(a3)), v5);
            return;
        }
        v6 = v2 == NULL;
        if (!v6 && v4 == NULL) {
            local_78 = 0;
            sub_144f7a870(v2, ((struct s_1400ef050_1 *)(local_68)), &local_78);
            v5 = local_78;
            if (v5 == 0) {
                return;
            }
            a3->f0x1650_8 = (uint8_t)sub_1400eff90(((struct s_140036d30_32 *)(a3)), v2);
            sub_1406770d0(((struct s_140676ef0_0 *)(a3)), v5);
            return;
        }
        if (v6 || v4 == NULL) {
            return;
        }
        local_78 = 0;
        ((void (*)(FD_ANYARGS))sub_144f7a870)(v2, local_68, &local_78,   &v7);
        ((void (*)(FD_ANYARGS))sub_144f7a870)(v4, local_68, local_70,   &v8);
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v8))) {
            return;
        }
        a3->f0x1650_8 = (uint8_t)sub_1400eff90(((struct s_140036d30_32 *)(a3)), v2);
        v5 = local_78;
    }
    sub_1406770d0(((struct s_140676ef0_0 *)(a3)), v5);
    return;
}
