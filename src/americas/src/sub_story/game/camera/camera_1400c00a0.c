#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/physics/physics_14559a940.h"

int32_t sub_1400c00a0(struct s_1400c00a0_0 *a1, struct s_1400c00a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v6, *v8, *v21;
    struct s_1400c00a0_33 *v2;
    uint16_t v3, v4, v7;
    uint32_t v5, v13, v16, v17;
    uint128_t v9;
    struct s_1400c00a0_34 *v10;
    uint64_t v11, v12, v14, v20;
    struct s_1400c00a0_36 *v15;
    uint8_t v18, v19;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_80 = a3;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x1370_16;
    v4 = v2->f0x12e8_16;
    v2->f0x1370_16 = v3 + 1;
    v2->f0x12e8_16 = v4 + 1;
    if (a2->f0x2_16 == 0) {
        v5 = v3;
        v6 = (void *)v2 + 4976;
        v7 = v4;
        v8 = (void *)v2 + 4840;
    } else {
        v9 = *(uint128_t *)a1;
        v10 = (struct s_1400c00a0_34 *)a1->f0x28_64;
        v11 = a1->f0x10_64;
        local_90 = (uint64_t)&v2->f0x12e8_16;
        local_88 = (uint64_t)&v2->f0x1370_16;
        local_70 = (uint64_t)a2;
        local_78 = (uint64_t)v10;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(((uint64_t)a2->f0x0_16 << 2) + v10->f0x18_64 + (v12 << 2));
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) goto continue_b8;
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) goto continue_b8;
            v16 = v15->f0x130_32;
            v17 = v16 << 8;
            v18 = 0;
            do {
                local_68 = v9;
                sub_140557080(v15, v11, a4, &local_68, (uint16_t)(v17 | v18));
                v19 = v18 + 1;
                v18 = v19;
            } while (v18 <= (uint8_t)v16);
            a2 = (struct s_1400c00a0_1 *)local_70;
            v10 = (struct s_1400c00a0_34 *)local_78;
            if (*(uint8_t *)&g_14a95dea8 != 0) {
                sub_14559a940(v15);
                v20 = sub_140619950(v15, local_80);
                v21 = (void *)a5;
                *(uint32_u *)v21 = *(uint32_u *)v21 + (uint16_t)v20;
            }
        continue_b8:
            v12 = v12 + 1;
        } while (v12 < a2->f0x2_16);
        v6 = (void *)local_88;
        v8 = (void *)local_90;
        v5 = (uint32_t)*(uint16_u *)v6 - 1;
        v7 = (uint32_t)*(uint16_u *)v8 - 1;
    }
    *(uint16_u *)v6 = v5;
    *(uint16_u *)v8 = v7;
    return v5;
}
