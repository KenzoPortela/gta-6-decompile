#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd1160.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/audio/audio_140a333a0.h"
#include "americas/src/sub_story/game/physics/physics_140bdacc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1530.h"
#include "americas/src/sub_story/game/audio/audio_144fd1540.h"
#include "americas/src/sub_story/game/physics/physics_144fe9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6400.h"

void sub_144fd1160(struct s_144fd1160_0 *a1)
{
    uint64_t v1, v2, v3, v5, v8, v9, v11, v12, v14, v17, v18, v20, v21, v23, v26, v27, v29, v30, v32,
        v35, v36, v38, v39, v41, v44, v45;
    struct class_1461ffe40 *v4;
    struct s_144fd1160_32 *v6;
    uint16_t v7, v16, v25, v34, v42;
    struct s_144fd1160_33 *v10, *v19, *v28, *v37, *v43;
    struct s_144fd1160_34 *v13;
    struct s_144fd1160_35 *v15;
    struct class_1461ffe40 *v22;
    struct s_144fd1160_36 *v24;
    struct s_144fd1160_37 *v31;
    struct s_144fd1160_38 *v33;
    struct s_144e6cf90_0 *v40;

    if ((uint8_t)sub_144fd1540() == 0) {
        VCALL(a1, 40)(a1, *(uint16_u *)&g_1476b48b8, *(uint64_u *)&g_14a958670);
        VCALL(a1, 40)(a1, *(uint16_u *)&g_1476b48bc, *(uint64_u *)&g_14a958670);
        VCALL(a1, 40)(a1, *(uint16_u *)&g_1476b48ba, *(uint64_u *)&g_14a958670);
        v1 = *(uint64_u *)(a1->f0x0_64 + 320);
        v2 = *(uint16_u *)&g_1476b48be;
        v3 = *(uint64_u *)&g_14a958670;
    } else {
        v4 = *(ptr_u *)&g_1476b48e0;
        v5 = (uint64_t)v4->vt->vf23;
        if (v5 != (uint64_t)class_1461ffe40__vf23) {
            v6 = (struct s_144fd1160_32 *)((fn_t)v5)(v4);
        } else {
            v6 = (struct s_144fd1160_32 *)class_1461ffe40__vf23(v4);
        }
        v7 = *(uint16_u *)&g_1476b48b8;
        v8 = *(uint64_u *)(a1->f0x0_64 + 320);
        if (v8 != (uint64_t)sub_140a333a0) {
            ((fn_t)v8)(a1, v7, v6);
        } else {
            if (v6 == NULL) {
                v9 = 0;
            } else {
                v9 = v6->f0x28_64;
            }
            if (v7 != 0) {
                v10 = (struct s_144fd1160_33 *)a1->f0x8_64;
                v11 = (uint32_t)v7 >> 2;
                v12 = (uint64_t)v10 + (v11 << 3) + 64;
                if (*(uint64_u *)v12 != v9) {
                    *(uint64_u *)v12 = v9;
                    v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
                    sub_144d9dcb0(v10, v7, 0);
                    *(uint16_u *)((void *)v10 + (v11 << 1) + 0x6200) = 0;
                }
            }
        }
        v13 = *(ptr_u *)&g_1476b48e0;
        v14 = *(uint64_u *)(v13->f0x0_64 + 176);
        if (v14 != (uint64_t)sub_144fe9de0) {
            v15 = (struct s_144fd1160_35 *)((fn_t)v14)(v13);
        } else {
            v15 = (struct s_144fd1160_35 *)v13->f0x18_64;
        }
        v16 = *(uint16_u *)&g_1476b48bc;
        v17 = *(uint64_u *)(a1->f0x0_64 + 320);
        if (v17 != (uint64_t)sub_140a333a0) {
            ((fn_t)v17)(a1, v16, v15);
        } else {
            if (v15 == NULL) {
                v18 = 0;
            } else {
                v18 = v15->f0x28_64;
            }
            if (v16 != 0) {
                v19 = (struct s_144fd1160_33 *)a1->f0x8_64;
                v20 = (uint32_t)v16 >> 2;
                v21 = (uint64_t)v19 + (v20 << 3) + 64;
                if (*(uint64_u *)v21 != v18) {
                    *(uint64_u *)v21 = v18;
                    v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
                    sub_144d9dcb0(v19, v16, 0);
                    *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
                }
            }
        }
        v22 = *(ptr_u *)&g_1476b48f8;
        v23 = (uint64_t)v22->vt->vf23;
        if (v23 != (uint64_t)class_1461ffe40__vf23) {
            v24 = (struct s_144fd1160_36 *)((fn_t)v23)(v22);
        } else {
            v24 = (struct s_144fd1160_36 *)class_1461ffe40__vf23(v22);
        }
        v25 = *(uint16_u *)&g_1476b48ba;
        v26 = *(uint64_u *)(a1->f0x0_64 + 320);
        if (v26 != (uint64_t)sub_140a333a0) {
            ((fn_t)v26)(a1, v25, v24);
        } else {
            if (v24 == NULL) {
                v27 = 0;
            } else {
                v27 = v24->f0x28_64;
            }
            if (v25 != 0) {
                v28 = (struct s_144fd1160_33 *)a1->f0x8_64;
                v29 = (uint32_t)v25 >> 2;
                v30 = (uint64_t)v28 + (v29 << 3) + 64;
                if (*(uint64_u *)v30 != v27) {
                    *(uint64_u *)v30 = v27;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
                    sub_144d9dcb0(v28, v25, 0);
                    *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
                }
            }
        }
        v31 = *(ptr_u *)&g_1476b48f8;
        v32 = *(uint64_u *)(v31->f0x0_64 + 176);
        if (v32 != (uint64_t)sub_144fe9de0) {
            v33 = (struct s_144fd1160_38 *)((fn_t)v32)(v31);
        } else {
            v33 = (struct s_144fd1160_38 *)v31->f0x18_64;
        }
        v34 = *(uint16_u *)&g_1476b48be;
        v35 = *(uint64_u *)(a1->f0x0_64 + 320);
        if (v35 != (uint64_t)sub_140a333a0) {
            ((fn_t)v35)(a1, v34, v33);
        } else {
            if (v33 == NULL) {
                v36 = 0;
            } else {
                v36 = v33->f0x28_64;
            }
            if (v34 != 0) {
                v37 = (struct s_144fd1160_33 *)a1->f0x8_64;
                v38 = (uint32_t)v34 >> 2;
                v39 = (uint64_t)v37 + (v38 << 3) + 64;
                if (*(uint64_u *)v39 != v36) {
                    *(uint64_u *)v39 = v36;
                    v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
                    sub_144d9dcb0(v37, v34, 0);
                    *(uint16_u *)((void *)v37 + (v38 << 1) + 0x6200) = 0;
                }
            }
        }
        v40 = *(ptr_u *)&g_1476b48c8;
        v41 = sub_144e6cf90(v40);
        v42 = *(uint16_u *)&g_1476b48c0;
        v3 = *(uint64_u *)((void *)v40 + ((uint64_t)(uint32_t)v41 << 3));
        v1 = *(uint64_u *)(a1->f0x0_64 + 152);
        if (v1 == (uint64_t)sub_1454b6400) {
            if (v42 != 0) {
                v43 = (struct s_144fd1160_33 *)a1->f0x8_64;
                v44 = (uint32_t)v42 >> 2;
                v45 = (uint64_t)v43 + (v44 << 3) + 0x5540;
                if (*(uint64_u *)v45 != v3) {
                    *(uint64_u *)v45 = v3;
                    v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v42 & 3));
                    sub_144da8e20(v43, v42, 0);
                    *(uint16_u *)((void *)v43 + (v44 << 1) + 0x70c0) = 0;
                }
            }
            return;
        }
        v2 = v42;
    }
    ((fn_t)v1)(a1, v2, v3); return;
}
