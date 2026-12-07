#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145410310.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/control/control_1408cf780.h"
#include "americas/src/sub_story/game/system/system_141f79170.h"
#include "americas/src/sub_story/game/physics/physics_142bc4b30.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff90.h"
#include "americas/src/sub_story/game/streaming/streaming_1454107f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5350.h"

void sub_145410310(struct s_145410310_0 *a1, struct s_145410310_1 *a2)
{
    uint16_t v1, v9, v15, v21, v32, v43, v49, v54;
    uint64_t v2, v3, v5, v6, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v29, v30, v31,
        v33, v35, v36, v38, v41, v44, v45, v47, v48, v50, v52, v53, v55, v57;
    struct s_145410310_34 *v4, *v12, *v18, *v24, *v34, *v46, *v51, *v56;
    struct s_145410310_32 *v7;
    void *v8, *v28, *v42;
    struct s_145410310_39 *v27, *v37, *v39;
    struct s_144e6cf90_0 *v40;

    v1 = *(uint16_u *)&g_14875a042;
    v2 = *(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + 40);
    v3 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v3 != (uint64_t)sub_1452dff90) {
        ((fn_t)v3)(a1, v1, v2);
    } else if (v1 != 0) {
        v4 = (struct s_145410310_34 *)a1->f0x8_64;
        v5 = (uint32_t)v1 >> 2;
        v6 = (uint64_t)v4 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v2) {
            *(uint64_u *)v6 = v2;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v4, v1, 0);
            *(uint16_u *)((void *)v4 + (v5 << 1) + 0x6200) = 0;
        }
    }
    v7 = (struct s_145410310_32 *)a2->f0x0_64;
    v8 = (void *)v7->f0x40_64;
    if ((uint8_t)sub_144d9db40(v8) == 0) {
        VCALL(a1, 26)(a1, *(uint16_u *)&g_14875a044, *(uint64_u *)(v7->f0x10_64 + 40));
    } else {
        v9 = *(uint16_u *)&g_14875a046;
        v10 = *(uint64_u *)(*(uint64_u *)v8 + 40);
        v11 = *(uint64_u *)(a1->f0x0_64 + 208);
        if (v11 != (uint64_t)sub_1452dff90) {
            ((fn_t)v11)(a1, v9, v10);
        } else if (v9 != 0) {
            v12 = (struct s_145410310_34 *)a1->f0x8_64;
            v13 = (uint32_t)v9 >> 2;
            v14 = (uint64_t)v12 + (v13 << 3) + 64;
            if (*(uint64_u *)v14 != v10) {
                *(uint64_u *)v14 = v10;
                v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
                sub_144d9dcb0(v12, v9, 0);
                *(uint16_u *)((void *)v12 + (v13 << 1) + 0x6200) = 0;
            }
        }
    }
    v15 = *(uint16_u *)&g_14875a052;
    v16 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 104) + 16) + 40);
    v17 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v17 != (uint64_t)sub_1452dff90) {
        ((fn_t)v17)(a1, v15, v16);
    } else if (v15 != 0) {
        v18 = (struct s_145410310_34 *)a1->f0x8_64;
        v19 = (uint32_t)v15 >> 2;
        v20 = (uint64_t)v18 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v16) {
            *(uint64_u *)v20 = v16;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v18, v15, 0);
            *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_14875a054;
    v22 = *(uint64_u *)(a2->f0x8_64 + 56);
    v23 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (v23 != (uint64_t)sub_1452dff90) {
        ((fn_t)v23)(a1, v21, v22);
    } else if (v21 != 0) {
        v24 = (struct s_145410310_34 *)a1->f0x8_64;
        v25 = (uint32_t)v21 >> 2;
        v26 = (uint64_t)v24 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v22) {
            *(uint64_u *)v26 = v22;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v24, v21, 0);
            *(uint16_u *)((void *)v24 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (struct s_145410310_39 *)a2->f0x10_64;
    if (v27 != NULL) {
        v28 = (void *)v27->f0x0_64;
        v29 = *(uint64_u *)(v28 + 24);
        if (v29 != (uint64_t)sub_144e89130) {
            ((fn_t)v29)(v27, v29, sub_144e89130);
            v27 = (struct s_145410310_39 *)a2->f0x10_64;
            v28 = (void *)v27->f0x0_64;
        }
        v30 = *(uint64_u *)(v28 + 8);
        if (v30 != (uint64_t)class_14633a540__vf1) {
            v31 = ((fn_t)v30)(v27, class_14633a540__vf1);
        } else {
            v31 = *(uint64_u *)(v27->f0x10_64 + 40);
        }
        v32 = *(uint16_u *)&g_14875a04a;
        v33 = *(uint64_u *)(a1->f0x0_64 + 208);
        if (v33 != (uint64_t)sub_1452dff90) {
            ((fn_t)v33)(a1, v32, v31);
        } else if (v32 != 0) {
            v34 = (struct s_145410310_34 *)a1->f0x8_64;
            v35 = (uint32_t)v32 >> 2;
            v36 = (uint64_t)v34 + (v35 << 3) + 64;
            if (*(uint64_u *)v36 != v31) {
                *(uint64_u *)v36 = v31;
                v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                sub_144d9dcb0(v34, v32, 0);
                *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
            }
        }
        v37 = (struct s_145410310_39 *)a2->f0x10_64;
        v38 = *(uint64_u *)(v37->f0x0_64 + 32);
        if (v38 != (uint64_t)sub_14503f490) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v38))(v37, sub_14503f490)   != 0) {
                v39 = (struct s_145410310_39 *)a2->f0x10_64;
                if (v39->f0xd0_8 == 1) {
                    VCALL(a1, 26)(a1, *(uint16_u *)&g_14875a04e, v39->f0x70_64);
                    v40 = (struct s_144e6cf90_0 *)v39->f0x68_64;
                    v41 = sub_144e6cf90(v40);
                    VCALL(a1, 18)(a1, *(uint16_u *)&g_14875a04c, *(uint64_u *)((void *)v40 + ((uint64_t)(uint32_t)v41 << 3) + 64));
                }
            }
        }
    }
    v42 = (void *)a1->f0x0_64;
    v43 = *(uint16_u *)&g_14875a03c;
    v44 = *(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 104) + 24);
    v45 = *(uint64_u *)(v42 + 144);
    if (v45 != (uint64_t)sub_145161c50) {
        ((fn_t)v45)(a1, v43, v44);
        v42 = (void *)a1->f0x0_64;
    } else if (v43 != 0) {
        v46 = (struct s_145410310_34 *)a1->f0x8_64;
        v47 = (uint64_t)v46 + ((uint64_t)((uint32_t)v43 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != v44) {
            *(uint64_u *)v47 = v44;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)16 << ((uint8_t)v43 & 3));
        }
    }
    v48 = sub_1454107f0();
    v49 = *(uint16_u *)&g_14875a03e;
    v50 = *(uint64_u *)(v42 + 144);
    if (v50 != (uint64_t)sub_145161c50) {
        ((fn_t)v50)(a1, v49, v48);
        v42 = (void *)a1->f0x0_64;
    } else if (v49 != 0) {
        v51 = (struct s_145410310_34 *)a1->f0x8_64;
        v52 = (uint64_t)v51 + ((uint64_t)((uint32_t)v49 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v52 != v48) {
            *(uint64_u *)v52 = v48;
            v51->f0x20_64 = v51->f0x20_64 | ((uint64_t)16 << ((uint8_t)v49 & 3));
        }
    }
    v53 = a2->f0x18_64;
    v54 = *(uint16_u *)&g_14875a048;
    v55 = *(uint64_u *)(v42 + 192);
    if (v55 != (uint64_t)sub_141f79170) {
        ((fn_t)v55)(a1, v54, v53, 64); return;
    }
    if (v54 != 0) {
        v56 = (struct s_145410310_34 *)a1->f0x8_64;
        v57 = (uint32_t)v54 >> 2;
        sub_144da8e30(v56, v54, v53, 64);
        sub_144da8e20(v56, v54, 0);
        *(uint16_u *)((void *)v56 + (v57 << 1) + 0x70c0) = 0;
    }
    return;
}
