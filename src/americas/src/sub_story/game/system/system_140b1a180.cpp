#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1a180.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/task/ai_1453bbad0.h"

uint64_t sub_140b1a180(void *a1, struct s_140b1a1d0_1 *a2)
{
    uint64_t local_18;

    local_18 = (uint64_t)a1;
    sub_144e3ab00(a2, ((uint64_t)(&local_18)), ((uint64_t)(sub_143374fc0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_140b1a1d0(a2);
    return sub_140b1a640(((struct s_140b1a640_0 *)(((char *)(a1)) + 96)), a2, __noarg, __noarg);
}

void class_1466d16a0::sub_140b1a1d0(struct s_140007b80_0 *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_24[6];
    uint8_t local_1e[6];

    sub_140b1a270(((struct s_140004430_0 *)(this->f0x29550_64)), a2);
    sub_140b1a2f0(a2);
    v1 = (struct s_144e6cf90_0 *)sub_1404e6ec0();
    v2 = sub_144e6cf90(v1);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 3));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint32_u *)local_24 = 0xffffffff;
        *(uint16_u *)&local_24[4] = 0xffff;
        ((fn_t)v4)(v5, local_24, 1, 0);
    } else {
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        ((fn_t)v4)(v3, v5, local_1e, 1, 0);
    }
    sub_1404e70f0(((char *)((void *)this)) + 16, a2);
    return;
}

void sub_140b1a270(struct s_144e6cf90_0 *a1, struct s_140b1a270_1 *a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_140b1a270_32 *v4;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = sub_144e6cf90(a1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 3) + 64)));
    v5 = v4->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_20 = v4->f0x12_32;
        *(uint16_u *)&local_20[4] = v4->f0x16_16;
        ((fn_t)v3)(v5, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_18[4] = v4->f0x16_16;
        *(uint32_u *)local_18 = v4->f0x12_32;
        ((fn_t)v3)(v2, v5, local_18, 1, 0);
    }
    return;
}

void sub_140b1a2f0(struct s_140b1a2f0_0 *a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20;
    struct s_140b1a2f0_35 *v13;
    struct s_140b1a2f0_37 *v14;
    uint8_t local_20[6];

    sub_140b1a580(a1, __noarg, r8, r9);
    v1 = *(uint64_u *)&g_14a92d4b0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v3)(v1, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_20, 1, 0);
    }
    v4 = *(uint64_u *)&g_14a92d4b8;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v6)(v4, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_20, 1, 0);
    }
    v7 = *(uint64_u *)&g_14a92c430;
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v9)(v7, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v9)(v8, v7, local_20, 1, 0);
    }
    v10 = *(uint64_u *)&g_14a92d450;
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v12)(v10, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v12)(v11, v10, local_20, 1, 0);
    }
    v13 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 184))(*(uint64_u *)&g_14a924830)   + 8) + 40)));
    v14 = (struct s_140b1a2f0_37 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 192))(*(uint64_u *)&g_14a924830);
    v15 = v13->f0x8_64;
    v16 = a1->f0x0_64;
    v17 = a1->f0x8_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        *(uint32_u *)local_20 = v13->f0x12_32;
        *(uint16_u *)&local_20[4] = v13->f0x16_16;
        ((fn_t)v17)(v15, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v13->f0x16_16;
        ((fn_t)v17)(v16, v15, local_20, 1, 0, v13->f0x12_32);
    }
    v18 = v14->f0x8_64;
    v19 = a1->f0x0_64;
    v20 = a1->f0x8_64;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        *(uint32_u *)local_20 = v14->f0x12_32;
        *(uint16_u *)&local_20[4] = v14->f0x16_16;
        ((fn_t)v20)(v18, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v14->f0x16_16;
        ((fn_t)v20)(v19, v18, local_20, 1, 0, v14->f0x12_32);
    }
    return;
}

void sub_140b1a580(struct s_140b1a580_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_e[6];

    v1 = *(uint64_u *)&g_14a9253c8;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v3)(v1, local_e, 1, 0);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_e, 1, 0);
    }
    v4 = *(uint64_u *)&g_14a92c420;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v6)(v4, local_e, 6, 0);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_e, 6, 0);
    }
    return;
}

uint64_t sub_140b1a640(struct s_140b1a640_0 *a1, struct s_140b1a640_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    v1 = a1->f0x120_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v3)(v1, local_1c, 6, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_1c, 6, 0);
    }
    v4 = a1->f0x130_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v6)(v4, local_1c, 6, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_1c, 6, 0);
    }
    v7 = a1->f0x110_64;
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v9)(v7, local_1c, 6, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v9)(v8, v7, local_1c, 6, 0);
    }
    v10 = a1->f0xf0_64;
    v11 = a2->f0x0_64;
    v12 = a2->f0x8_64;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v12)(v10, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v12)(v11, v10, local_1c, 1, 0);
    }
    v13 = a1->f0x100_64;
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v15)(v13, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v15)(v14, v13, local_1c, 1, 0);
    }
    v16 = a1->f0xc0_64;
    v17 = a2->f0x0_64;
    v18 = a2->f0x8_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v18)(v16, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v18)(v17, v16, local_1c, 1, 0);
    }
    v19 = a1->f0xd0_64;
    v20 = a2->f0x0_64;
    v21 = a2->f0x8_64;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v21)(v19, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v21)(v20, v19, local_1c, 1, 0);
    }
    v22 = a1->f0xe0_64;
    v23 = a2->f0x0_64;
    v24 = a2->f0x8_64;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        ((fn_t)v24)(v22, local_1c, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v24)(v23, v22, local_1c, 1, 0);
    }
    v25 = a1->f0x40_64;
    v26 = a2->f0x0_64;
    v27 = a2->f0x8_64;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v27)(v25, local_16, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v27)(v26, v25, local_1c, 1, 0);
    }
    v28 = a1->f0x70_64;
    v29 = a2->f0x0_64;
    v30 = a2->f0x8_64;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v30)(v28, local_16, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v30)(v29, v28, local_1c, 1, 0);
    }
    v31 = a1->f0x48_64;
    v32 = a2->f0x0_64;
    v33 = a2->f0x8_64;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v33)(v31, local_16, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v33)(v32, v31, local_1c, 1, 0);
    }
    v34 = a1->f0x78_64;
    v35 = a2->f0x0_64;
    v36 = a2->f0x8_64;
    if (__builtin_expect(!!(v35 == 0), 0)) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v36)(v34, local_16, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v36)(v35, v34, local_1c, 1, 0);
    }
    v37 = a1->f0x50_64;
    v38 = a2->f0x0_64;
    v39 = a2->f0x8_64;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v39)(v37, local_16, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v39)(v38, v37, local_1c, 1, 0);
    }
    v40 = a1->f0x80_64;
    v41 = a2->f0x0_64;
    v42 = a2->f0x8_64;
    if (__builtin_expect(!!(v41 == 0), 0)) {
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        ((fn_t)v42)(v40, local_16, 1, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        ((fn_t)v42)(v41, v40, local_1c, 1, 0);
    }
    v43 = ((uint64_t)(sub_1453bbad0()));
    v44 = a2->f0x0_64;
    v45 = a2->f0x8_64;
    if (__builtin_expect(!!(v44 == 0), 0)) {
        *(uint16_u *)&local_1c[4] = 0xffff;
        *(uint32_u *)local_1c = 0xffffffff;
        v46 = ((fn_t)v45)(v43, local_1c, 5, 0);
    } else {
        *(uint32_u *)local_1c = 0xffffffff;
        *(uint16_u *)&local_1c[4] = 0xffff;
        v46 = ((fn_t)v45)(v44, v43, local_1c, 5, 0);
    }
    return v46;
}
