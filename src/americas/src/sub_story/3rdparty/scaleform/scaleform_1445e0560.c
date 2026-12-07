#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0560.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_1445e0560(struct s_1445e0560_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1445e0560_32 *v1;
    uint32_t v2, v7, v16, v22, v23, v27, v28, v29;
    uint64_t v3, v5, v14, v19, v20, v21, v24, v26;
    struct s_1445e0560_38 *v4;
    struct s_1445e0560_40 *v6;
    struct s_1445e0560_33 *v8;
    struct s_1445e0560_34 *v9;
    struct s_1445e0560_35 *v10, *v12;
    void *v11, *v13;
    struct s_1445e0560_37 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v25;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_168[296];

    sub_14082b120(&local_178, a1, a3);
    v1 = *(ptr_u *)local_178;
    *(ptr_u *)&local_168[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b45;
        }
        v4 = (struct s_1445e0560_38 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b45:
        sub_1417f52e0(local_198, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_198);
        v6 = *(ptr_u *)&local_198[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = *(ptr_u *)&local_168[288];
        v9 = (struct s_1445e0560_34 *)sub_1453f0c50(a1, v8->f0x0_32, v8->f0x10_64);
        v10 = (struct s_1445e0560_35 *)v9->f0xb0_64;
        if (v10 == NULL) {
            v11 = *(ptr_u *)(v9->f0x98_64 + 72);
            v12 = (struct s_1445e0560_35 *)VCALL(v11, 10)(v11, 32, 0);
            if (v12 != NULL) {
                sub_140bd6df0(v12, v9);
            }
            v10 = (struct s_1445e0560_35 *)v9->f0xb0_64;
            if (v10 != v12) {
                if (v10 != NULL) {
                    if (v9->f0xb8_8 == 1) {
                        v9->f0xb8_8 = 0;
                        v13 = (void *)v10->f0x8_64;
                        v14 = v10->f0x10_64;
                        if (v14 != 0) {
                            v15 = v13 + (v14 << 5) - 32;
                            do {
                                v16 = v15->f0x0_32;
                                if ((v16 & 0x1e) <= 9) goto continue_b12;
                                if ((v16 >> 9) & 1) {
                                    sub_141a1bbd0(v15);
                                } else {
                                    sub_145282af0(v15);
                                }
                            continue_b12:
                                v15 = (void *)v15 - 32;
                                v14 = v14 - 1;
                            } while (v14 != 0);
                            v13 = (void *)v10->f0x8_64;
                        }
                        v17 = *(ptr_u *)&g_14abcc310;
                        v17->vt->vf12__purecall(v17, v13);
                        v18 = *(ptr_u *)&g_14abcc310;
                        v18->vt->vf12__purecall(v18, v10);
                    }
                }
                v9->f0xb0_64 = (uint64_t)v12;
                v10 = v12;
            }
            v9->f0xb8_8 = v12 != NULL;
            v8 = *(ptr_u *)&local_168[288];
        }
        v19 = ((uint64_t)a2 << 5) + v10->f0x8_64;
        *(uint32_u *)local_198 = 0;
        *(uint64_u *)&local_198[8] = 0;
        local_19c = 0;
        sub_1411feaf0(a1, v19, v8, local_198, &local_19c, 0, 0, 0);
        if (a1->f0xb8_8 == 0) {
            if (local_170 < 9) {
                v20 = (uint64_t)local_168;
            } else {
                v20 = *(uint64_u *)&local_168[256];
            }
            v21 = *(uint64_u *)&local_168[288];
            sub_1411feaf0(a1, local_198, v21, v21, &local_170, v20, 1, 0);
        }
        v22 = *(uint32_u *)local_198;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(local_198);
            } else {
                sub_145282af0(local_198);
            }
        }
    }
    v23 = local_170;
    v24 = *(uint64_u *)&local_168[256];
    if (v23 == 0) {
        v25 = *(ptr_u *)&g_14abcc310;
        v25->vt->vf12__purecall(v25, v24);
        return;
    }
    v26 = v23 < 9 ? (uint64_t)local_168 : v24;
    v27 = 0;
    do {
        v28 = *(uint32_u *)v26;
        if ((v28 & 0x1e) <= 9) goto continue_b37;
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(v26);
        } else {
            sub_145282af0(v26);
        }
    continue_b37:
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xe0;
        v29 = v27 + 1;
        v26 = v26 + 32;
        v27 = v29;
    } while (v27 < local_170);
    v24 = *(uint64_u *)&local_168[256];
    v25 = *(ptr_u *)&g_14abcc310;
    v25->vt->vf12__purecall(v25, v24);
    return;
}
