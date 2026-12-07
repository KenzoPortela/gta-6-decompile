#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145803f00(struct s_145803f00_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v4, *v9, *v11, *v16, *v18, *v19, *v24, *v26, *v31, *v33;
    struct s_145803f00_44 *v2;
    struct s_145803f00_34 *v5, *v20;
    uint32_t v6, v8, v13, v15, v21, v23, v28, v30, v35, v37;
    struct s_145803f00_35 *v7, *v14, *v22, *v36;
    struct s_145803f00_45 *v10;
    struct s_145803f00_37 *v12;
    struct s_145803f00_46 *v17;
    struct s_145803f00_47 *v25;
    struct s_145803f00_40 *v27;
    struct s_145803f00_41 *v29;
    struct s_145803f00_48 *v32;
    struct s_145803f00_43 *v34;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_64 = 0;
    v1 = (void *)a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_78 = *(uint32_u *)v1;
        v3 = (void *)a1->f0x10_64;
        if (v2->f0x8_8 != 0) {
            v4 = (void *)a1 + 16;
        } else {
            sub_1455db994();
            v4 = (void *)a1 + 16;
        }
    } else {
        local_78 = *(uint32_u *)v1;
        v3 = (void *)a1->f0x10_64;
        v4 = (void *)a1 + 16;
    }
    local_2c = *(uint32_u *)v3;
    v5 = (struct s_145803f00_34 *)a1->f0x8_64;
    v6 = v5->f0x4_32;
    *(uint64_u *)local_50 = v5->f0x8_64;
    *(uint32_u *)&local_50[8] = v6;
    v7 = (struct s_145803f00_35 *)a1->f0x0_64;
    v8 = v7->f0x4_32;
    *(uint64_u *)local_60 = v7->f0x8_64;
    *(uint32_u *)&local_60[8] = v8;
    sub_1419f4070(a2, 0xfffff, local_60, local_50, &local_2c, &local_78, &local_64, 0);
    local_68 = 0;
    v9 = (void *)a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_7c = *(uint32_u *)v9;
        v11 = *(ptr_u *)v4;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_7c = *(uint32_u *)v9;
        v11 = *(ptr_u *)v4;
    }
    local_30 = *(uint32_u *)v11;
    v12 = (struct s_145803f00_37 *)a1->f0x20_64;
    v13 = v12->f0x4_32;
    *(uint64_u *)local_50 = v12->f0x8_64;
    *(uint32_u *)&local_50[8] = v13;
    v14 = (struct s_145803f00_35 *)a1->f0x0_64;
    v15 = v14->f0x4_32;
    *(uint64_u *)local_60 = v14->f0x8_64;
    *(uint32_u *)&local_60[8] = v15;
    sub_1419f4070(a2, 0xfffff, local_60, local_50, &local_30, &local_7c, &local_68, 0);
    local_6c = 0;
    v16 = (void *)a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_80 = *(uint32_u *)v16;
        v18 = (void *)a1->f0x28_64;
        if (v17->f0x8_8 != 0) {
            v19 = (void *)a1 + 40;
        } else {
            sub_1455db994();
            v19 = (void *)a1 + 40;
        }
    } else {
        local_80 = *(uint32_u *)v16;
        v18 = (void *)a1->f0x28_64;
        v19 = (void *)a1 + 40;
    }
    local_34 = *(uint32_u *)v18;
    v20 = (struct s_145803f00_34 *)a1->f0x8_64;
    v21 = v20->f0x4_32;
    *(uint64_u *)local_50 = v20->f0x8_64;
    *(uint32_u *)&local_50[8] = v21;
    v22 = (struct s_145803f00_35 *)a1->f0x0_64;
    v23 = v22->f0x4_32;
    *(uint64_u *)local_60 = v22->f0x8_64;
    *(uint32_u *)&local_60[8] = v23;
    sub_1419f4070(a2, 0xfffff, local_60, local_50, &local_34, &local_80, &local_6c, 0);
    local_70 = 0;
    v24 = (void *)a1->f0x40_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_84 = *(uint32_u *)v24;
        v26 = *(ptr_u *)v19;
        if (v25->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_84 = *(uint32_u *)v24;
        v26 = *(ptr_u *)v19;
    }
    local_38 = *(uint32_u *)v26;
    v27 = (struct s_145803f00_40 *)a1->f0x38_64;
    v28 = v27->f0x4_32;
    *(uint64_u *)local_50 = v27->f0x8_64;
    *(uint32_u *)&local_50[8] = v28;
    v29 = (struct s_145803f00_41 *)a1->f0x30_64;
    v30 = v29->f0x4_32;
    *(uint64_u *)local_60 = v29->f0x8_64;
    *(uint32_u *)&local_60[8] = v30;
    sub_1419f4070(a2, 0xfffff, local_60, local_50, &local_38, &local_84, &local_70, 0);
    local_74 = 0;
    v31 = (void *)a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_88 = *(uint32_u *)v31;
        v33 = *(ptr_u *)v4;
        if (v32->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_88 = *(uint32_u *)v31;
        v33 = *(ptr_u *)v4;
    }
    local_3c = *(uint32_u *)v33;
    v34 = (struct s_145803f00_43 *)a1->f0x48_64;
    v35 = v34->f0x4_32;
    *(uint64_u *)local_50 = v34->f0x8_64;
    *(uint32_u *)&local_50[8] = v35;
    v36 = (struct s_145803f00_35 *)a1->f0x0_64;
    v37 = v36->f0x4_32;
    *(uint64_u *)local_60 = v36->f0x8_64;
    *(uint32_u *)&local_60[8] = v37;
    sub_1419f4070(a2, 0xfffff, local_60, local_50, &local_3c, &local_88, &local_74, 0);
    return;
}
