#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406efed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/scene/scene_1406f0340.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_142811850.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

uint64_t class_1462f8ca0::vf13()
{
    return ((uint64_t)(sub_1406efee0(this)).reg[0]);
}

__regs_t sub_1406efee0(struct class_1462f8ca0 *a1)
{
    uint128_t v1, v2, v4, v7, v9;
    uint64_t v3, v6, v16, v30, v31, v32, v34;
    struct s_1406efee0_32 *v5;
    float v8, v11, v14, v15, v21, v23, v25, v27;
    struct s_1406efee0_33 *v10;
    struct s_1406efee0_34 *v12;
    uint32_t v13, v19, v20, v22, v24, v26, v28, v33, v37, v38;
    struct s_1406efee0_35 *v17;
    void *v18, *v29, *v36, *v39;
    struct s_1406efee0_36 *v35;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!((uint8_t)sub_1406f0340(((struct s_14026efb0_33 *)(a1))) == 0), 1)) {
        sub_1406f0330(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1504)));
        return __tailcall(sub_1406f0330(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1600))));
    }
    if (__builtin_expect(!!((uint8_t)sub_1428143b0(a1) == 0), 0)) {
        sub_142814430(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1504)), a1->f0x108_64);
        return __tailcall(sub_142814430(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1600)), a1->f0x108_64));
    }
    v1 = sub_142802cd0(((struct s_1400016d0_33 *)(a1->f0x108_64)), 0);
    v2 = sub_142802cd0(((struct s_1400016d0_33 *)(a1->f0x108_64)), 1);
    v3 = ((int8_t (*)(FD_ANYARGS))sub_142814440)(a1,   &v4);
    v5 = (struct s_1406efee0_32 *)a1->f0x108_64;
    v6 = sub_144da28f0(v5->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        return __regs(  v6,   v4);
    }
    local_98 = 0;
    local_a8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v5,   &v7);
    v8 = as_f32((uint32_t)v2) * as_f32((uint32_t)v7);
    v9 = insert128(v2, as_u32(v8), 0, 32);
    v10 = (struct s_1406efee0_33 *)sub_142814460(a1, 3, v9, &local_98);
    if (v10 != NULL && v10->f0x30_8 == 3) {
        if ((uint8_t)sub_142814aa0(((struct s_1400016d0_33 *)(a1->f0x108_64)), v10, __noarg, __noarg) != 0) {
            if (*(uint32_u *)&g_146d318a0 == -1) {
                sub_142814b20(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1600)), v10);
            } else if ((uint8_t)sub_142813180(v10) != 0) {
                sub_142814b20(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1600)), v10);
            }
        }
    }
    v11 = as_f32((uint32_t)v7) * as_f32((uint32_t)v1);
    v12 = (struct s_1406efee0_34 *)sub_142814460(a1, 2, v9, &local_a8);
    if (v12 != NULL && v12->f0x30_8 == 2) {
        if ((uint8_t)sub_142814cb0(a1, ((struct s_1400519f0_0 *)(v12))) != 0) {
            if (*(uint32_u *)&g_146d318a0 == -1) {
                sub_142814b20(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1504)), v12);
            } else if ((uint8_t)sub_142813180(v12) != 0) {
                sub_142814b20(((struct s_1406f0330_0 *)(((char *)((void *)a1)) + 1504)), v12);
            }
        }
    }
    v13 = a1->f0x668_32;
    v14 = 0.8f * v11;
    v15 = 0.8f * v8;
    v16 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v19 = v17->f0x30_32;
            v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            v18 = (void *)((((v13 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
        }
    } else {
        v18 = NULL;
    }
    v21 = v11 * v11;
    v22 = as_u32(v21);
    v23 = v14 * v14;
    v24 = as_u32(v23);
    v25 = v15 * v15;
    v26 = as_u32(v25);
    v27 = v8 * v8;
    v28 = as_u32(v27);
    v29 = ((char *)((void *)a1)) + 1600;
    if ((uint8_t)sub_142814da0(v18) == 0) {
        v28 = v22;
        v26 = v24;
    }
    v30 = sub_142814dd0(a1);
    v31 = sub_142814de0(a1);
    v32 = sub_142814ef0(a1);
    sub_142815000(((struct s_1406f0330_0 *)(v29)), (uint8_t)v32, (uint8_t)v31, (uint8_t)v30, v26, v28, 1);
    sub_142811850(((struct s_1406f0330_0 *)(v29)), ((struct s_1400016d0_33 *)(a1->f0x108_64)), &local_98);
    v33 = a1->f0x608_32;
    v34 = (uint64_t)v33 & 0x1ffff;
    if (__builtin_expect(!!(v34 != 0x1ffff), 0)) {
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
        if (v35 == NULL) {
            v36 = NULL;
        } else {
            v37 = v35->f0x30_32;
            v38 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
            v36 = (void *)((((v33 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64 : 0);
        }
    } else {
        v36 = NULL;
    }
    v39 = ((char *)((void *)a1)) + 1504;
    if ((uint8_t)sub_142814da0(v36) == 0) {
        v27 = v21;
        v25 = v23;
    }
    sub_142815000(((struct s_1406f0330_0 *)(v39)), (uint8_t)v3, (uint8_t)v3, (uint8_t)v3, v25, v27, 0);
    ((void (*)(FD_ANYARGS))sub_142811850)(v39, a1->f0x108_64, &local_a8,   &v4,   &v6);
    return __regs(  v6,   v4);
}

void sub_1406f0330(struct s_1406f0330_0 *a1)
{
    a1->f0x28_32 = 0x1ffff;
    a1->f0x50_32 = 0;
    return;
}
