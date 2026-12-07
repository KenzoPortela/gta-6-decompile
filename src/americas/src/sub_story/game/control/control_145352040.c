#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145352040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438b0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4c70.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_145352040(struct s_145352040_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1401d89d0_1 *v6;
    struct s_145352040_32 *v7;
    struct s_145352040_33 *v8;

    if ((uint8_t)sub_144dacd70() == 0) {
        sub_1453520d0(a1->f0x8_64, 0); return;
    }
    if ((uint8_t)sub_1406438b0(a1->f0x8_64 & 0xfffffffffffffff0) == 0) {
        sub_1453520d0(a1->f0x8_64, 0); return;
    }
    v1 = a1->f0x1490_16;
    if (v1 == 0) {
        sub_1453520d0(a1->f0x8_64, 0); return;
    }
    v2 = (void *)a1->f0x1488_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = (struct s_145352040_32 *)sub_1401d89d0(v5 + 128, v6);
            if (v7 != NULL) {
                v8 = (struct s_145352040_33 *)sub_1405e5f00(v7->f0x9c_32);
                if (v8 != NULL) {
                    v8->f0x1da_8 = v8->f0x1da_8 | 1;
                }
            }
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    sub_1453520d0(a1->f0x8_64, 0); return;
}

void sub_1453520d0(uint64_t a1, uint8_t a2)
{
    void *v1, *v2, *v17, *v29, *v41;
    uint32_t v3, v4, v8, v10, v11, v12, v13, v14, v20, v22, v23, v24, v25, v26, v32, v34, v35, v36, v37,
        v38;
    uint64_t v5;
    struct s_1453520d0_32 *v6;
    struct s_1453520d0_33 *v7;
    struct s_1453520d0_40 *v9;
    bool v15, v27, v39;
    uint8_t v16, v28, v40;
    struct s_1453520d0_41 *v18;
    struct s_1453520d0_34 *v19;
    struct s_1453520d0_38 *v21;
    struct s_1453520d0_39 *v30;
    struct s_1453520d0_35 *v31;
    struct s_1453520d0_36 *v33;
    struct s_1453520d0_37 *v42;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    if ((uint8_t)sub_144f47310(v3, 0) != 0) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            v4 = v3;
        } else {
            v5 = sub_140ca4c70(v3) + 16;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
            v4 = *(uint32_u *)v2;
        }
    } else {
        v4 = v3;
    }
    v6 = (struct s_1453520d0_32 *)sub_1450e1520(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1453520d0_33 *)v6->f0x88_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abbe2e8;
            v10 = v8 & 0xfffe0000;
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
            v13 = ~v12 & v9->f0x30_32;
            v14 = v12 & 0x7fe0000;
            v15 = v14 == v10;
            v16 = v13 == 0;
            if (v13 != 0 || v14 != v10) {
                if ((v16 & v15) != 1) goto L_145352129;
            }
            v17 = (void *)v9->f0x0_64;
            if (v17 != NULL) {
                v18 = (struct s_1453520d0_41 *)sub_140ca4c70(*(uint32_u *)(v17 + v11 * v9->f0x8_32 + 156));
                if (v18 != NULL) {
                    v18->f0x10_32 = (v18->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
                }
            }
        }
    }
L_145352129:
    v19 = (struct s_1453520d0_34 *)v6->f0x128_64;
    if (v19 != NULL) {
        v20 = v19->f0x18_32;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)&g_14abbe2e8;
            v22 = v20 & 0xfffe0000;
            v23 = v20 & 0x1ffff;
            v24 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2));
            v25 = ~v24 & v21->f0x30_32;
            v26 = v24 & 0x7fe0000;
            v27 = v26 == v22;
            v28 = v25 == 0;
            if (v25 != 0 || v26 != v22) {
                if ((v28 & v27) != 1) goto L_145352139;
            }
            v29 = (void *)v21->f0x0_64;
            if (v29 != NULL) {
                v30 = (struct s_1453520d0_39 *)sub_140ca4c70(*(uint32_u *)(v29 + v23 * v21->f0x8_32 + 156));
                if (v30 != NULL) {
                    v30->f0x10_32 = (v30->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
                }
            }
        }
    }
L_145352139:
    v31 = (struct s_1453520d0_35 *)v6->f0x150_64;
    if (v31 == NULL) {
        return;
    }
    v32 = v31->f0x18_32;
    if (v32 == 0x1ffff) {
        return;
    }
    v33 = *(ptr_u *)&g_14abbe2e8;
    v34 = v32 & 0xfffe0000;
    v35 = v32 & 0x1ffff;
    v36 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v35 << 2));
    v37 = ~v36 & v33->f0x30_32;
    v38 = v36 & 0x7fe0000;
    v39 = v38 == v34;
    v40 = v37 == 0;
    if (v37 != 0 || v38 != v34) {
        if ((v40 & v39) != 1) {
            return;
        }
    }
    v41 = (void *)v33->f0x0_64;
    if (v41 != NULL) {
        v42 = (struct s_1453520d0_37 *)sub_140ca4c70(*(uint32_u *)(v41 + v35 * v33->f0x8_32 + 156));
        if (v42 != NULL) {
            v42->f0x10_32 = (v42->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
        }
    }
    return;
}
