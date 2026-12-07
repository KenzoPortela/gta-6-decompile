#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421009e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1421009e0(struct s_1421009e0_0 *a1, struct s_1421009e0_1 *a2, struct s_140a869e0_2 *a3, uint32_t a4)
{
    void *v1, *v15;
    struct s_1421009e0_33 *v2;
    uint32_t v3, v4, v10, v14, v17, v18, v21, v22, v23, v24, v25, v29, v30, v31;
    struct s_1421009e0_32 *v5;
    uint64_t v6, v8, v11, v16, v19, v26, v28;
    struct s_1421009e0_34 *v7;
    struct s_1421009e0_36 *v9;
    bool v12;
    uint128_t v13;
    struct s_1421009e0_39 *v20;
    struct class_14663bde0 *v27;
    uint8_t local_218[32];
    uint8_t local_1f8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_198[264];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_48[32];

    sub_14082b120(&local_1a8, a2->f0x28_64, a4);
    sub_140a869e0(local_78, a2, a3);
    sub_1411fe910(&local_1a8, a2->f0x28_64, local_78);
    v1 = (void *)local_1a8;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_48 = v3;
    v4 = v3 & 0x1f;
    *(uint64_u *)&local_48[8] = v2->f0x8_64;
    *(uint128_u *)&local_48[16] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v5 = (struct s_1421009e0_32 *)a2->f0x28_64;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v6 = 1010;
            goto L_b37;
        }
        v7 = *(ptr_u *)&local_48[16];
        v8 = v7->f0x8_64 + 128;
    } else {
        v8 = *(uint64_u *)&local_48[16];
        v7 = NULL;
    }
    if (v8 == (uint64_t)v7) {
        v6 = 1009;
    L_b37:
        sub_1417f52e0(local_1d8, v6, *(uint64_u *)(v5->f0x10_64 + 536));
        sub_1445df7b0(v5, local_1d8);
        v9 = *(ptr_u *)&local_1d8[8];
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        *(uint64_u *)&local_1c8[8] = 0;
        *(uint128_t *)local_1d8 = 0;
        *(uint32_u *)local_1c8 = 0;
        sub_1405961f0(local_1d8, a1, local_48, local_78, 2);
        if ((*(uint8_t *)local_1c8 & 0x1f) != 0) {
            v11 = *(uint64_u *)local_1d8;
            v12 = v11 < 2;
            if (v11 != 2 && (v12 & (uint8_t)v11) == 0) {
                *(uint32_u *)local_1f8 = 0;
                *(uint64_u *)&local_1f8[8] = 0;
                sub_140596160(local_1d8, local_218, a1, local_1f8, 1);
                if (*(uint8_t *)local_218 == 1) {
                    sub_140d3d9e0();
                    v13 = *(uint128_u *)&g_149e31270;
                    v14 = *(uint32_u *)&g_149e31260;
                    v15 = *(ptr_u *)&g_149e31268;
                    *(uint32_u *)local_218 = v14;
                    *(ptr_u *)&local_218[8] = v15;
                    *(uint128_u *)&local_218[16] = v13;
                    if ((v14 & 0x1e) > 9) {
                        if ((v14 >> 9) & 1) {
                            sub_140d069b0(v15);
                        } else {
                            sub_145490100(&g_149e31260);
                        }
                    }
                    if (local_1a0 < 9) {
                        v16 = (uint64_t)local_198;
                    } else {
                        v16 = *(uint64_u *)&local_198[256];
                    }
                    sub_1411feaf0(a1, local_1f8, local_48, local_218, &local_1a0, v16, 0, 0);
                    v17 = *(uint32_u *)local_218;
                    if ((v17 & 0x1e) > 9) {
                        if ((v17 >> 9) & 1) {
                            sub_141a1bbd0(local_218);
                        } else {
                            sub_145282af0(local_218);
                        }
                    }
                }
                v18 = *(uint32_u *)local_1f8;
                if ((v18 & 0x1e) <= 9) goto L_b13;
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(local_1f8);
                    goto L_b13;
                }
                sub_145282af0(local_1f8);
                goto L_b13;
            }
        }
        if ((*(uint8_t *)(sub_1453f0c50(a1, *(uint32_u *)local_48, *(uint64_u *)&local_48[16]) + 136) & 2) == 0) {
            sub_1417f52e0(local_1f8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_1f8);
            v19 = (uint64_t)local_1f8;
        } else {
            sub_1417f52e0(local_1f8, 1006, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_1445df7b0(a1, local_1f8);
            v19 = (uint64_t)local_1f8;
        }
        v20 = *(ptr_u *)(v19 + 8);
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_140d0a190(v20, __noarg);
        }
    L_b13:
        v22 = *(uint32_u *)local_1c8;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(local_1c8);
            } else {
                sub_145282af0(local_1c8);
            }
        }
    }
    v23 = *(uint32_u *)local_48;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v24 = local_68;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(&local_68);
        } else {
            sub_145282af0(&local_68);
        }
    }
    sub_140a86af0(local_70);
    v25 = local_1a0;
    v26 = *(uint64_u *)&local_198[256];
    if (v25 == 0) {
        v27 = *(ptr_u *)&g_14abcc310;
        v27->vt->vf12__purecall(v27, v26);
        return;
    }
    v28 = v25 < 9 ? (uint64_t)local_198 : v26;
    v29 = 0;
    for (;;) {
        v30 = *(uint32_u *)v28;
        if ((v30 & 0x1e) > 9) {
            if ((v30 >> 9) & 1) {
                sub_141a1bbd0(v28);
            } else {
                sub_145282af0(v28);
            }
        }
        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xe0;
        v28 = v28 + 32;
        v31 = v29 + 1;
        if (v31 >= local_1a0) {
            v26 = *(uint64_u *)&local_198[256];
            break;
        }
        v29 = v31;
    }
    v27 = *(ptr_u *)&g_14abcc310;
    v27->vt->vf12__purecall(v27, v26);
    return;
}
