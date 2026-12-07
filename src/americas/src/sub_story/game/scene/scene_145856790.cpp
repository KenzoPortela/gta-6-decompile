#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145856790.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eb9d0.h"
#include "americas/src/sub_story/game/scene/scene_145856a30.h"

uint64_t class_1461b1a40::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_145856790_32 *v1;
    uint8_t v2, v7, v13;
    uint64_t v3, v4, v6, v8, v9, v10, v11, v14, v15;
    struct s_145856790_33 *v5;
    uint32_t v12, v16;
    uint64_t local_a8;
    uint8_t local_98;
    uint64_t local_90;
    uint32_t local_7c;
    uint8_t local_78[5];
    uint8_t local_70[8];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[5];
    uint8_t local_50[8];
    uint8_t local_48[6];

    v1 = (struct s_145856790_32 *)a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (struct s_145856790_33 *)a5;
    local_7c = 0;
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint8_t *)&local_48[4] = v1->f0x4_8;
    *(uint8_t *)&local_48[5] = v1->f0x5_8;
    v6 = this->sub_145856970(&local_7c, v4, v3, v2, ((uint64_t)(local_48)));
    if (local_7c == 0) {
        v7 = a8;
        v8 = a7;
        v9 = a6;
        if (this->f0x10_8 != 1) {
            *(uint32_u *)local_60 = v1->f0x0_32;
            *(uint8_t *)&local_60[4] = v1->f0x4_8;
            *(uint8_t *)&local_60[5] = v1->f0x5_8;
            *(uint32_u *)local_68 = v5->f0x0_32;
            *(uint8_t *)&local_68[4] = v5->f0x4_8;
            *(uint8_t *)&local_68[5] = v5->f0x5_8;
            v10 = sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_68)), v9, v8, v7, ((uint64_t)(local_60)));
            return v10;
        }
        this->vt->vf7__purecall(this, local_50);
        v11 = this->vt->vf6__purecall(this);
        v12 = v5->f0x0_32;
        *(uint32_u *)local_58 = v12;
        *(uint8_t *)&local_58[4] = v5->f0x4_8;
        v13 = v5->f0x5_8;
        local_90 = (uint64_t)local_50;
        local_98 = v11;
        local_a8 = (uint64_t)this + 20;
        v14 = (uint64_t)local_58;
    } else {
        this->vt->vf7__purecall(this, local_70);
        v15 = this->vt->vf6__purecall(this);
        v16 = v5->f0x0_32;
        *(uint32_u *)local_78 = v16;
        *(uint8_t *)&local_78[4] = v5->f0x4_8;
        v13 = v5->f0x5_8;
        local_90 = (uint64_t)local_70;
        local_98 = v15;
        local_a8 = v6;
        v14 = (uint64_t)local_78;
    }
    *(uint8_t *)(v14 + 5) = v13;
    v10 = sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(v14)), local_a8, 4, local_98, local_90);
    return v10;
}

int8_t class_1461ae570__vf6(void)
{
    return 7;
}

struct s_145856960_1 *sub_145856960(uint64_t a1, struct s_145856960_1 *a2)
{
    a2->f0x0_32 = 0;
    a2->f0x4_16 = 0xff00;
    return a2;
}

uint64_t class_1461b1a40::sub_145856970(void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_145856970_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4, v6;
    void *v5;
    uint64_t v7;
    uint32_t local_24;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = (struct s_145856970_32 *)a6;
    v2 = a5;
    v3 = v1->f0x4_16;
    *(uint32_u *)local_18 = v1->f0x0_32;
    *(uint16_u *)&local_18[4] = v3;
    *(uint32_u *)local_20 = 0;
    *(uint16_u *)&local_20[4] = 0xff01;
    v4 = (uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_24)), 4, (a3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_20)), a3, a4, v2, ((uint64_t)(local_18)));
    *(uint32_u *)a2 = v4;
    if (v4 != 0) {
        v5 = (void *)this->f0x20_64;
        v6 = (uint32_t)sub_145856a30(this->f0x18_32, v5, local_24);
        v7 = v6 != -1 ? (uint64_t)(v6 >> 4) * 144 + (uint64_t)v5 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0;
        if (v6 != -1) {
            return v7 + 4;
        }
    }
    *(uint32_u *)a2 = 0;
    return 0;
}
