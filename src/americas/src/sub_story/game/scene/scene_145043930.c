#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1530.h"
#include "americas/src/sub_story/game/physics/physics_144fe9de0.h"
#include "americas/src/sub_story/game/audio/audio_145044140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145043930(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_145043930_35 *v2;
    uint64_t v3, v5, v6, v7, v10, v11, v12, v15, v16, v17, v23, v24, v25, v28, v29, v30, v33, v34, v35,
        v38, v39, v40, v43, v44, v45;
    uint16_t v4, v9, v14, v21, v26, v32, v37, v42;
    struct s_145043930_36 *v8;
    struct s_145043930_37 *v13;
    struct s_145043930_38 *v18, *v19, *v20, *v22, *v27;
    struct s_145043930_39 *v31;
    struct s_145043930_40 *v36;
    struct s_145043930_41 *v41;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a922a08;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = sub_144e6cf90(v1);
    v4 = *(uint16_u *)&g_147ec8842;
    if (v4 != 0) {
        v5 = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v3 << 3));
        v6 = (uint32_t)v4 >> 2;
        v7 = (uint64_t)v2 + (v6 << 3) + 0x5540;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v4 & 3));
            sub_144da8e20(v2, v4, 0);
            *(uint16_u *)((void *)v2 + (v6 << 1) + 0x70c0) = 0;
        }
    }
    sub_145043e60(v2);
    v8 = (struct s_145043930_36 *)sub_145043cd0();
    if (v8 == NULL) {
        v8 = *(ptr_u *)&g_149f361d0;
    }
    v9 = *(uint16_u *)&g_147ec8834;
    if (v8 == NULL) {
        v10 = 0;
    } else {
        v10 = v8->f0x28_64;
    }
    if (v9 != 0) {
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v2, v9, 0);
            *(uint16_u *)((void *)v2 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = (struct s_145043930_37 *)sub_145043d10();
    if (v13 == NULL) {
        v13 = *(ptr_u *)&g_14a958670;
    }
    v14 = *(uint16_u *)&g_147ec883e;
    if (v13 == NULL) {
        v15 = 0;
    } else {
        v15 = v13->f0x28_64;
    }
    if (v14 != 0) {
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v2, v14, 0);
            *(uint16_u *)((void *)v2 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = (struct s_145043930_38 *)sub_145043e10();
    v19 = (struct s_145043930_38 *)sub_145043da0();
    v20 = *(ptr_u *)&g_14a958670;
    v21 = *(uint16_u *)&g_147ec8838;
    v22 = v18 == NULL ? v20 : v18;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = v22->f0x28_64;
    }
    if (v21 != 0) {
        v24 = (uint32_t)v21 >> 2;
        v25 = (uint64_t)v2 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v23) {
            *(uint64_u *)v25 = v23;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v2, v21, 0);
            *(uint16_u *)((void *)v2 + (v24 << 1) + 0x6200) = 0;
            v20 = *(ptr_u *)&g_14a958670;
        }
    }
    v26 = *(uint16_u *)&g_147ec8836;
    v27 = v19 != NULL ? v19 : v20;
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v28 = v27->f0x28_64;
    }
    if (v26 != 0) {
        v29 = (uint32_t)v26 >> 2;
        v30 = (uint64_t)v2 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v28) {
            *(uint64_u *)v30 = v28;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v2, v26, 0);
            *(uint16_u *)((void *)v2 + (v29 << 1) + 0x6200) = 0;
        }
    }
    v31 = (struct s_145043930_39 *)sub_145043ce0();
    if (v31 == NULL) {
        v31 = *(ptr_u *)&g_14a958670;
    }
    v32 = *(uint16_u *)&g_147ec883a;
    if (v31 == NULL) {
        v33 = 0;
    } else {
        v33 = v31->f0x28_64;
    }
    if (v32 != 0) {
        v34 = (uint32_t)v32 >> 2;
        v35 = (uint64_t)v2 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v2, v32, 0);
            *(uint16_u *)((void *)v2 + (v34 << 1) + 0x6200) = 0;
        }
    }
    v36 = (struct s_145043930_40 *)sub_145043d70();
    if (v36 == NULL) {
        v36 = *(ptr_u *)&g_14a958670;
    }
    v37 = *(uint16_u *)&g_147ec883c;
    if (v36 == NULL) {
        v38 = 0;
    } else {
        v38 = v36->f0x28_64;
    }
    if (v37 != 0) {
        v39 = (uint32_t)v37 >> 2;
        v40 = (uint64_t)v2 + (v39 << 3) + 64;
        if (*(uint64_u *)v40 != v38) {
            *(uint64_u *)v40 = v38;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v2, v37, 0);
            *(uint16_u *)((void *)v2 + (v39 << 1) + 0x6200) = 0;
        }
    }
    v41 = (struct s_145043930_41 *)sub_145043d40();
    if (v41 == NULL) {
        v41 = *(ptr_u *)&g_14a958670;
    }
    v42 = *(uint16_u *)&g_147ec8840;
    if (v41 == NULL) {
        v43 = 0;
    } else {
        v43 = v41->f0x28_64;
    }
    if (v42 != 0) {
        v44 = (uint32_t)v42 >> 2;
        v45 = (uint64_t)v2 + (v44 << 3) + 64;
        if (*(uint64_u *)v45 != v43) {
            *(uint64_u *)v45 = v43;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v2, v42, 0);
            *(uint16_u *)((void *)v2 + (v44 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_145043cd0(void)
{
    return *(ptr_u *)&g_14a922a60;
}

void *sub_145043ce0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a922a58;
    if (v1 == NULL) {
        v1 = (void *)sub_14018a7e0(*(uint32_u *)&g_14a922a50, 0xf8abfe2d);
        *(ptr_u *)&g_14a922a58 = v1;
    }
    return v1;
}

void *sub_145043d10(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a922a78;
    if (v1 == NULL) {
        v1 = (void *)sub_14018a7e0(*(uint32_u *)&g_14a922a50, 0x230beef4);
        *(ptr_u *)&g_14a922a78 = v1;
    }
    return v1;
}

void *sub_145043d40(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a922a68;
    if (v1 == NULL) {
        v1 = (void *)sub_14018a7e0(*(uint32_u *)&g_14a922a50, 0xefc05bbf);
        *(ptr_u *)&g_14a922a68 = v1;
    }
    return v1;
}

void *sub_145043d70(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a922a70;
    if (v1 == NULL) {
        v1 = (void *)sub_14018a7e0(*(uint32_u *)&g_14a922a50, 0x98d5b7cd);
        *(ptr_u *)&g_14a922a70 = v1;
    }
    return v1;
}

void *sub_145043da0(void)
{
    void *v1;
    struct s_145043da0_33 *v2;
    uint64_t v3;

    if ((uint8_t)sub_145043df0() == 0) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_147ec8890 + 8);
        v3 = *(uint64_u *)(v2->f0x0_64 + 176);
        if (v3 != (uint64_t)sub_144fe9de0) {
            return ((fn_t)v3)(v2, sub_144fe9de0);
        }
        v1 = (void *)v2->f0x18_64;
    }
    return v1;
}

int8_t sub_145043df0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(g_147ec8898 + (uint32_t)sub_144e5ffe0());
    return v1;
}

uint64_t sub_145043e10(void)
{
    struct class_1461ffe40 *v1;
    uint64_t v2;

    if ((uint8_t)sub_145043df0() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_147ec8890 + 8);
    v2 = (uint64_t)v1->vt->vf23;
    if (v2 != (uint64_t)class_1461ffe40__vf23) {
        return ((fn_t)v2)(v1, class_1461ffe40__vf23);
    }
    return ((void * (*)(FD_ANYARGS))class_1461ffe40__vf23)(v1, 48);
}

void sub_145043e60(struct s_145043e60_0 *a1)
{
    struct s_145043e60_32 *v1;
    uint16_t v2, v7, v12;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15;
    struct s_145043e60_33 *v6;
    struct s_145043e60_34 *v11;

    sub_145043f90();
    v1 = *(ptr_u *)&g_147c84470;
    v2 = *(uint16_u *)&g_147c84640;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x28_64;
    }
    if (v2 != 0) {
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = *(ptr_u *)&g_147c84478;
    v7 = *(uint16_u *)&g_147c84642;
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = v6->f0x28_64;
    }
    if (v7 != 0) {
        v9 = (uint32_t)v7 >> 2;
        v10 = (uint64_t)a1 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(a1, v7, 0);
            *(uint16_u *)((void *)a1 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = *(ptr_u *)&g_147c84480;
    v12 = *(uint16_u *)&g_147c84644;
    if (v11 == NULL) {
        v13 = 0;
    } else {
        v13 = v11->f0x28_64;
    }
    if (v12 != 0) {
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)a1 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(a1, v12, 0);
            *(uint16_u *)((void *)a1 + (v14 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_145043f90(void)
{
    struct s_145043f90_34 *v1;
    struct class_1461ffe40 *v2;
    struct s_145043f90_35 *v3, *v11;
    uint64_t v4, v7, v8, v9, v12, v15, v16, v17;
    struct s_145043f90_36 *v5;
    uint16_t v6, v14;
    struct s_145043f90_38 *v10;
    struct s_145043f90_39 *v13;

    if ((uint8_t)sub_145044140() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)&g_147c84461 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)&g_147c84458;
    }
    v3 = (struct s_145043f90_35 *)v1->f0x12a8_64;
    v4 = (uint64_t)v2->vt->vf23;
    if (v4 != (uint64_t)class_1461ffe40__vf23) {
        v5 = (struct s_145043f90_36 *)((fn_t)v4)(v2, class_1461ffe40__vf23);
    } else {
        v5 = (struct s_145043f90_36 *)((void * (*)(FD_ANYARGS))class_1461ffe40__vf23)(v2, 48);
    }
    v6 = *(uint16_u *)&g_147c84448;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v7 = v5->f0x28_64;
    }
    if (v6 != 0) {
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v3 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v3, v6, 0);
            *(uint16_u *)((void *)v3 + (v8 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)&g_147c84461 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)&g_147c84458;
    }
    v11 = (struct s_145043f90_35 *)v1->f0x12a8_64;
    v12 = *(uint64_u *)(v10->f0x0_64 + 176);
    if (v12 != (uint64_t)sub_144fe9de0) {
        v13 = (struct s_145043f90_39 *)((fn_t)v12)(v10, sub_144fe9de0);
    } else {
        v13 = (struct s_145043f90_39 *)v10->f0x18_64;
    }
    v14 = *(uint16_u *)&g_147c8444a;
    if (v13 == NULL) {
        v15 = 0;
    } else {
        v15 = v13->f0x28_64;
    }
    if (v14 != 0) {
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)v11 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v11, v14, 0);
            *(uint16_u *)((void *)v11 + (v16 << 1) + 0x6200) = 0;
        }
    }
    return;
}
