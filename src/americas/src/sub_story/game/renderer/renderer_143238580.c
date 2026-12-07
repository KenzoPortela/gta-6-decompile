#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143238580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140289300.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/task/ai_1409ac710.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6960.h"
#include "americas/src/sub_story/game/camera/camera_14420f3e0.h"
#include "americas/src/sub_story/game/camera/camera_14420f460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_143238580(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_143238580_32 *v1;
    uint64_t v2, v3, v5, v8, v12, v16, v17, v20, v25, v26, v28, v29, v32, v33, v35, v36, v39, v40, v42,
        v43, v45, v46;
    bool v4, v14;
    struct s_143238580_33 *v6;
    uint32_t v7, v23, v30, v37;
    void *v9, *v13, *v18, *v22;
    uint8_t v10, v11, v15, v19, v21;
    struct s_14420f3e0_0 *v24, *v27, *v31, *v34, *v38, *v41, *v44;
    uint8_t local_41;

    local_41 = a2;
    v1 = (struct s_143238580_32 *)sub_1406becf0();
    v2 = sub_140289370();
    v3 = sub_145073c10();
    v4 = v1 == NULL;
    if (v4 || v2 == v3) {
        v5 = __clobbered_rdx;
    } else if ((uint8_t)sub_140f609d0(v1->f0x190_64, 0) != 0) {
        v5 = 0;
    } else {
        v1->f0xc4_8 = v1->f0xc4_8 | 0xc;
        v5 = 0;
    }
    v6 = (struct s_143238580_33 *)sub_14520d610();
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = sub_144ef6280(v6->f0x9c_32);
        if (v8 == 0) {
            v7 = 0;
        } else if ((*(uint8_t *)(v8 + 41) & 0x40) != 0 || (*(uint8_t *)(v8 + 181) & 0x40) != 0) {
            v7 = (uint32_t)sub_144ead8e0(v6, 0);
            v5 = __clobbered_rdx;
        } else {
            v7 = 0;
        }
    }
    v9 = *(ptr_u *)&g_1498c14e8;
    if (v9 == NULL) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = VCALL(v9, 1)(v9, 0x3e9ed27f);
        v13 = *(ptr_u *)&g_1498c14e8;
        v10 = v12;
        if (v13 == NULL) {
            v5 = __clobbered_rdx;
            v11 = 0;
        } else {
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x71b8d27b);
            v5 = __clobbered_rdx;
        }
    }
    v14 = a1 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x71b8d27b);
        v5 = __clobbered_rdx;
    }
    if ((uint8_t)sub_144f462a0() == 0) {
        v16 = sub_144f46280();
        v17 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    } else {
        v17 = 0;
    }
    if (*(uint64_u *)&g_1498c14e8 == (uint64_t)a1) {
        if (v10 != 0) {
            v18 = *(ptr_u *)&g_1498c1580;
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v19 = ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18, 0x1f13c983);
                v5 = __clobbered_rdx;
            }
            if ((uint8_t)v7 == 0) {
                v20 = 0;
                v21 = v19 & (uint8_t)a3;
            } else {
                v20 = (v17 & 0xffffffffffffff00) | *(uint8_t *)(sub_145073c10() + 3055);
                v21 = 0;
            }
            if (a2 != 0) {
                v22 = *(ptr_u *)&g_1498c1580;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22, 0xa2e92989)   != 0) {
                    if ((uint8_t)v7 != 0) {
                        v23 = (v20 & 0xffffffffffffff00) | 1;
                    } else {
                        v23 = (uint32_t)sub_144f92d40(sub_145073c10(), 1, 1);
                    }
                    v24 = (struct s_14420f3e0_0 *)sub_145073c10();
                    v25 = v7;
                    v26 = v23;
                    sub_14420f3e0(v24, v25, v26);
                    goto L_b48;
                }
                v5 = __clobbered_rdx;
            }
            if ((v21 | (uint8_t)v20) != 1) {
                if (!v4) {
                    if ((uint8_t)v7 != *(uint8_t *)(sub_145073c10() + 3113)) {
                        v27 = (struct s_14420f3e0_0 *)sub_145073c10();
                        v28 = (v5 & 0xffffffffffffff00) | 1;
                        v29 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v7 != 0) {
                            sub_14420f3e0(v27, v28, v29);
                        } else {
                            sub_14420f460(v27, v28, v29);
                        }
                    }
                }
            } else {
                v30 = (v20 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v7 != 0) {
                    v31 = (struct s_14420f3e0_0 *)sub_145073c10();
                    v32 = v7;
                    v33 = v30;
                    sub_14420f460(v31, v32, v33);
                } else if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 1) != 0) {
                    v34 = (struct s_14420f3e0_0 *)sub_145073c10();
                    v35 = v7;
                    v36 = v30;
                    sub_14420f460(v34, v35, v36);
                } else {
                    v37 = (uint32_t)sub_1425e6960();
                    v38 = (struct s_14420f3e0_0 *)sub_145073c10();
                    v39 = v7;
                    v40 = v37;
                    sub_14420f460(v38, v39, v40);
                }
            }
        }
    } else {
        if (!v14) {
            if (((uint8_t)v17 & ~v11 & (uint8_t)a3 & ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x3e9ed27f)) == 1) {
                v41 = (struct s_14420f3e0_0 *)sub_145073c10();
                v42 = v7;
                v43 = v42;
                sub_14420f460(v41, v42, v43);
                goto L_b48;
            }
        }
        if ((v15 | (v10 ^ 1)) == 0) {
            if (v1 == NULL) {
                if ((uint8_t)sub_1409ac710() == 0) goto L_b48;
            }
            v44 = (struct s_14420f3e0_0 *)sub_145073c10();
            v45 = v7;
            v46 = v45;
            sub_14420f3e0(v44, v45, v46);
        }
    }
L_b48:
    *(uint8_t *)(sub_145073c10() + 3113) = v7;
    return;
}
