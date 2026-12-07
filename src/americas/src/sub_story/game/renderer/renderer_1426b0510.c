#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b0510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/task/ai_1412f5170.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d170.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d1b0.h"
#include "americas/src/sub_story/game/script/script_141f99c30.h"
#include "americas/src/sub_story/game/task/ai_142571060.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cca0.h"

void sub_1426b0510(struct s_1426b0510_0 *a1, struct s_1426b0510_1 *a2, uint8_t a3)
{
    void *v1, *v7, *v19, *v28;
    uint8_t v2, v3, v4, v5;
    struct s_1426b0510_32 *v6, *v21, *v29;
    struct s_1413fb0b0_0 *v8;
    uint64_t v9, v13, v15, v16, v17, v24, v25, v27;
    struct s_1426b0510_33 *v10;
    struct s_1426b0510_34 *v11;
    int32_t v12, v22;
    struct s_1426b0510_35 *v14, *v18, *v20;
    uint32_t v23;
    struct s_1413b4310_0 *v26;
    uint8_t local_49;
    uint64_t local_48;

    v1 = (void *)a2->f0x0_64;
    v2 = a1->f0x8b5_8;
    v3 = a1->f0x8b4_8;
    v4 = a1->f0x8b7_8;
    v5 = a1->f0x8b6_8;
    v6 = (struct s_1426b0510_32 *)a1->f0x8a0_64;
    local_49 = a3;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 52))(a2)   == 0) {
        v7 = (void *)a1 + 64;
        if (v6 == NULL) {
            sub_1412f5170(v7, a2, v3, v4);
        } else if (v2 != 0) {
            sub_14580cca0(v7, a2);
        } else {
            sub_1412f5170(v7, a2, v3, v4);
            v8 = (struct s_1413fb0b0_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x30_64 + 156));
            if (v8 != NULL) {
                v9 = VCALL(a2, 3)(a2);
                sub_1413fb0b0(v8, (uint32_t)v9, 1);
            }
        }
    }
    v10 = (struct s_1426b0510_33 *)a1->f0x30_64;
    local_48 = (uint64_t)&a1->f0x8a0_64;
    v11 = (struct s_1426b0510_34 *)sub_144da10f0(v10->f0x9c_32);
    v12 = a2->f0x10_32;
    if (v12 > 372) {
        if (v12 == 383) {
            v13 = 168;
            goto L_b12;
        }
        if (v12 == 373) {
            v13 = 168;
            goto L_b12;
        }
    } else {
        if (v12 == 45) {
            v13 = 168;
            goto L_b12;
        }
        if (v12 == 125) {
            v13 = 160;
            goto L_b12;
        }
    }
    if (v6 == NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 35))(a2, v10)   == 0) {
            VCALL(a2, 99)(a2, a1->f0x30_64); return;
        }
        VCALL(a2, 141)(a2, a1->f0x30_64);
        VCALL(a2, 99)(a2, a1->f0x30_64); return;
    }
    if (v2 == 0) {
        if (v5 == 0) {
            if (a1->f0x8b7_8 == 0) {
                v14 = (struct s_1426b0510_35 *)v11->f0x650_64;
                VCALL(v14, 8)(v14, 0, 0);
                VCALL(&v11->f0x640_64, 5)((void *)v11 + 1600);
                sub_140be7d00((void *)a1 + 64);
            }
            v15 = VCALL(a2, 23)(a2);
            if (v3 == 0) {
                if ((uint8_t)v15 != 0) {
                    v16 = 1616;
                    v17 = 1;
                    goto L_b55;
                }
            }
            if ((v6->f0xd0_32 & 0x7ff) == 7) {
                if ((uint8_t)sub_1417dee00(v6->f0x10_64, v6->f0x130_64) != 0) {
                    sub_141121d40(v11->f0x650_64, 3);
                }
            }
            if (a1->f0x8b7_8 != 0) {
                v16 = 1616;
                v17 = 2;
            } else {
                v18 = (struct s_1426b0510_35 *)v11->f0x650_64;
                VCALL(v18, 8)(v18, 0, 1);
                VCALL(&v11->f0x640_64, 5)((void *)v11 + 1600);
                v16 = 1616;
                v17 = 2;
            }
        } else {
            v16 = 1624;
            v17 = 0;
        }
    L_b55:
        v19 = *(ptr_u *)((void *)v11 + v16);
        VCALL(v19, 8)(v19, v6, v17);
        VCALL(&v11->f0x640_64, 5)((void *)v11 + 1600);
        a1->f0x8b4_8 = 0;
    } else {
        if (v5 == 0) {
            v20 = (struct s_1426b0510_35 *)v11->f0x650_64;
        } else {
            v20 = (struct s_1426b0510_35 *)v11->f0x658_64;
        }
        VCALL(v20, 8)(v20, v6, 0);
        VCALL(&v11->f0x640_64, 5)((void *)v11 + 1600);
    }
    if (a1->f0x8a0_64 == 0) {
        VCALL(a2, 99)(a2, a1->f0x30_64); return;
    }
    sub_140004b40(&g_14abbf350);
    v21 = (struct s_1426b0510_32 *)a1->f0x8a0_64;
    if (v21 != NULL) {
        sub_1452dfd90(v21, (void *)a1 + 2208);
    }
    a1->f0x8a0_64 = 0;
    sub_144d9dab0(&g_14abbf350);
    VCALL(a2, 99)(a2, a1->f0x30_64); return;
L_b12:
    v22 = *(uint32_u *)((void *)a2 + v13);
    if (v5 != 0) {
        v23 = v22;
    } else if (v22 != 1) {
        if (v22 < 2) {
            v23 = v22;
        } else {
            sub_141121d40(v11->f0x650_64, 1);
            sub_141121d40(v11->f0x650_64, 2);
            if (a3 == 0) {
                v23 = v22;
            } else {
                v24 = 0;
                v23 = v22;
                sub_141121d40(v11->f0x650_64, v24);
            }
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 32))(a2, v10)   == 0) {
        v23 = 1;
    } else {
        v25 = 2;
        v23 = 1;
        sub_141121d40(v11->f0x650_64, v25);
    }
    if (a2->f0x10_32 == 125) {
        v26 = (struct s_1413b4310_0 *)sub_141f7d1b0(a2);
        if (v26 != NULL) {
            sub_141f7d170(v26, v2 == 0 ? (uint64_t)v6 : 0, v5);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 102))(a2)   == 0) {
        if (v6 == NULL) {
            VCALL(a2, 99)(a2, a1->f0x30_64); return;
        }
        if (v5 == 0) {
            v27 = 1616;
        } else {
            v27 = 1624;
        }
    } else if (v5 == 0) {
        sub_142571060(v11->f0x650_64, v23);
        if (v6 == NULL) {
            VCALL(a2, 99)(a2, a1->f0x30_64); return;
        }
        v27 = 1616;
    } else {
        sub_142571060(v11->f0x658_64, v23);
        if (v6 == NULL) {
            VCALL(a2, 99)(a2, a1->f0x30_64); return;
        }
        v27 = 1624;
    }
    v28 = *(ptr_u *)((void *)v11 + v27);
    VCALL(v28, 8)(v28, v6, v23);
    VCALL(&v11->f0x640_64, 5)((void *)v11 + 1600);
    if (a2->f0x10_32 == 383) {
        sub_141f99c30(a2->f0x100_32);
    }
    if (a1->f0x8a0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v29 = (struct s_1426b0510_32 *)a1->f0x8a0_64;
        if (v29 != NULL) {
            sub_1452dfd90(v29, (void *)a1 + 2208);
        }
        a1->f0x8a0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x8b4_8 = 0;
    VCALL(a2, 99)(a2, a1->f0x30_64); return;
}
