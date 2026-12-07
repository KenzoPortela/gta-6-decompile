#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

uint64_t sub_1407d2970(struct s_1407d2970_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_1407d2970_32 *v2;
    struct s_1407d2970_33 *v3;
    uint8_t local_20[6];

    v1 = sub_1406c7060();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144e3ab00(a1, 0, ((uint64_t)(sub_1406c6760)));
    v2 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_147b99540));
    v3 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_147b99550));
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    v6 = v2->f0x8_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint32_u *)local_20 = v2->f0x12_32;
        *(uint16_u *)&local_20[4] = v2->f0x16_16;
        ((fn_t)v5)(v6, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v2->f0x16_16;
        ((fn_t)v5)(v4, v6, local_20, 1, 0, v2->f0x12_32);
    }
    v7 = v3->f0x8_64;
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint32_u *)local_20 = v3->f0x12_32;
        *(uint16_u *)&local_20[4] = v3->f0x16_16;
        ((fn_t)v9)(v7, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v3->f0x16_16;
        ((fn_t)v9)(v8, v7, local_20, 1, 0, v3->f0x12_32);
    }
    v10 = a1->f0x8_64;
    v11 = *(uint64_u *)(*(uint64_u *)&g_147b99580 + 8);
    v12 = *(uint64_u *)(*(uint64_u *)&g_147b99560 + 8);
    v13 = *(uint64_u *)(*(uint64_u *)&g_147b99570 + 8);
    v14 = a1->f0x0_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v10)(v12, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v10)(v14, v12, local_20, 1, 0);
    }
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v16)(v13, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v16)(v15, v13, local_20, 1, 0);
    }
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v18)(v11, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v18)(v17, v11, local_20, 1, 0);
    }
    v19 = a1->f0x8_64;
    v20 = *(uint64_u *)(*(uint64_u *)&g_147b99680 + 8);
    v21 = *(uint64_u *)(*(uint64_u *)&g_147b99660 + 8);
    v22 = *(uint64_u *)(*(uint64_u *)&g_147b99670 + 8);
    v23 = a1->f0x0_64;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v19)(v21, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v19)(v23, v21, local_20, 1, 0);
    }
    v24 = a1->f0x0_64;
    v25 = a1->f0x8_64;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v25)(v22, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v25)(v24, v22, local_20, 1, 0);
    }
    v26 = a1->f0x0_64;
    v27 = a1->f0x8_64;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v27)(v20, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v27)(v26, v20, local_20, 1, 0);
    }
    v28 = a1->f0x0_64;
    v29 = a1->f0x8_64;
    v30 = *(uint64_u *)(*(uint64_u *)&g_147b995a0 + 8);
    if (__builtin_expect(!!(v28 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v29)(v30, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v29)(v28, v30, local_20, 1, 0);
    }
    v31 = a1->f0x0_64;
    v32 = a1->f0x8_64;
    v33 = *(uint64_u *)(*(uint64_u *)&g_147b996a0 + 8);
    if (__builtin_expect(!!(v31 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v32)(v33, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v32)(v31, v33, local_20, 1, 0);
    }
    v34 = a1->f0x0_64;
    v35 = a1->f0x8_64;
    v36 = *(uint64_u *)(*(uint64_u *)&g_147b99480 + 8);
    if (__builtin_expect(!!(v34 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v35)(v36, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v35)(v34, v36, local_20, 1, 0);
    }
    v37 = a1->f0x0_64;
    v38 = a1->f0x8_64;
    v39 = *(uint64_u *)(*(uint64_u *)&g_147b995b8 + 8);
    if (__builtin_expect(!!(v37 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v38)(v39, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v38)(v37, v39, local_20, 1, 0);
    }
    sub_1407d2f70(a1, __noarg, __noarg);
    sub_1407d2e80(a1);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 48))(*(uint64_u *)&g_1476b3f70, a1);
    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 48))(*(uint64_u *)&g_1476b3f78, a1);
    return v1;
}

void sub_1407d2e80(struct s_1407d2e80_0 *a1)
{
    ((struct class_1461e0498 *)(*(uint64_u *)&g_14a91d020))->sub_1407d2f00(a1->f0x0_64, ((fn_t)(a1->f0x8_64)));
    ((struct class_1461e0498 *)(*(uint64_u *)&g_14a91d0b0))->sub_1407d2f00(a1->f0x0_64, ((fn_t)(a1->f0x8_64)));
    ((struct class_1461e0498 *)(*(uint64_u *)&g_14a91d140))->sub_1407d2f00(a1->f0x0_64, ((fn_t)(a1->f0x8_64)));
    ((struct class_1461e0498 *)(*(uint64_u *)&g_14a91d1d0))->sub_1407d2f00(a1->f0x0_64, ((fn_t)(a1->f0x8_64)));
    ((struct class_1461e0498 *)(*(uint64_u *)&g_14a91d260))->sub_1407d2f00(a1->f0x0_64, ((fn_t)(a1->f0x8_64)));
    ((struct class_1461e0498 *)(*(uint64_u *)&g_14a91d2f0))->sub_1407d2f00(a1->f0x0_64, ((fn_t)(a1->f0x8_64))); return;
}

void class_1461e0498::sub_1407d2f00(uint64_t a2, fn_t a3)
{
    uint64_t v1;
    uint8_t local_10[6];
    uint8_t local_8[6];

    if (this != NULL) {
        v1 = this->f0x8_64;
        if (__builtin_expect(!!(a2 == 0), 0)) {
            *(uint32_u *)local_10 = this->f0x18_32;
            *(uint16_u *)&local_10[4] = this->f0x1c_16;
            a3(v1, local_10, 1, 0);
        } else {
            *(uint16_u *)&local_8[4] = this->f0x1c_16;
            *(uint32_u *)local_8 = this->f0x18_32;
            a3(a2, v1, local_8, 1, 0);
        }
    }
    return;
}

void sub_1407d2f70(struct s_1407d2f70_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1407d2f70_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24;
    struct s_1407d2f70_33 *v5;
    struct s_1407d2f70_34 *v9;
    struct s_1407d2f70_35 *v13;
    struct s_1407d2f70_36 *v17;
    struct s_1407d2f70_37 *v21;
    uint8_t local_18[6];
    uint8_t local_10[6];

    v1 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_1476b4390));
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v1->f0x1c_16;
        *(uint32_u *)local_18 = v1->f0x18_32;
        ((fn_t)v3)(v4, local_18, 1, 0);
    } else {
        *(uint32_u *)local_10 = v1->f0x18_32;
        *(uint16_u *)&local_10[4] = v1->f0x1c_16;
        ((fn_t)v3)(v2, v4, local_10, 1, 0);
    }
    v5 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_1476b43c8));
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v5->f0x1c_16;
        *(uint32_u *)local_18 = v5->f0x18_32;
        ((fn_t)v7)(v8, local_18, 1, 0);
    } else {
        *(uint32_u *)local_10 = v5->f0x18_32;
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        ((fn_t)v7)(v6, v8, local_10, 1, 0);
    }
    v9 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_1476b4398));
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    v12 = v9->f0x8_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v9->f0x1c_16;
        *(uint32_u *)local_18 = v9->f0x18_32;
        ((fn_t)v11)(v12, local_18, 1, 0);
    } else {
        *(uint32_u *)local_10 = v9->f0x18_32;
        *(uint16_u *)&local_10[4] = v9->f0x1c_16;
        ((fn_t)v11)(v10, v12, local_10, 1, 0);
    }
    v13 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_1476b43d0));
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    v16 = v13->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v13->f0x1c_16;
        *(uint32_u *)local_18 = v13->f0x18_32;
        ((fn_t)v15)(v16, local_18, 1, 0);
    } else {
        *(uint32_u *)local_10 = v13->f0x18_32;
        *(uint16_u *)&local_10[4] = v13->f0x1c_16;
        ((fn_t)v15)(v14, v16, local_10, 1, 0);
    }
    v17 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_1476b43a0));
    v18 = a1->f0x0_64;
    v19 = a1->f0x8_64;
    v20 = v17->f0x8_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v17->f0x1c_16;
        *(uint32_u *)local_18 = v17->f0x18_32;
        ((fn_t)v19)(v20, local_18, 1, 0);
    } else {
        *(uint32_u *)local_10 = v17->f0x18_32;
        *(uint16_u *)&local_10[4] = v17->f0x1c_16;
        ((fn_t)v19)(v18, v20, local_10, 1, 0);
    }
    v21 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_1476b43d8));
    v22 = a1->f0x0_64;
    v23 = a1->f0x8_64;
    v24 = v21->f0x8_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        *(uint32_u *)local_18 = v21->f0x18_32;
        *(uint16_u *)&local_18[4] = v21->f0x1c_16;
        ((fn_t)v23)(v24, local_18, 1, 0);
    } else {
        *(uint16_u *)&local_10[4] = v21->f0x1c_16;
        *(uint32_u *)local_10 = v21->f0x18_32;
        ((fn_t)v23)(v22, v24, local_10, 1, 0);
    }
    return;
}
