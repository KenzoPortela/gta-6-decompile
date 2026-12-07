#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fdf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_1417fdf10(uint64_t a1, uint64_t a2, struct s_1417fdf10_2 *a3, struct s_14041fc70_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_1417fdf30(a3->f0x10_64, a4, a5, a6); return;
}

void sub_1417fdf30(struct s_1417fdf30_0 *a1, struct s_14041fc70_0 *a2, uint32_t a3, struct s_141126550_0 *a4)
{
    uint128_t xmm6;
    struct s_1417fdf30_33 *v1;
    struct s_1417fdf30_34 *v2;
    struct s_1417fdf30_35 *v3;
    void *v4, *v19, *v21;
    struct s_1417fdf30_36 *v5;
    uint64_t v6, v14, v15, v16, v18, v22, v23, v24, v25;
    uint32_t v7, v10, v28;
    uint8_t v8, v9;
    bool v11;
    struct class_14663bde0 *v12;
    struct s_140596900_1 *v13;
    struct s_140596900_1 *v17;
    struct s_1417fdf30_37 *v20;
    struct class_14663bde0 *v26;
    struct s_1417fdf30_38 *v27;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_238;

    v1 = *(ptr_u *)(a1->f0x28_64 + 152);
    v2 = (struct s_1417fdf30_34 *)v1->f0x300_64;
    v3 = (struct s_1417fdf30_35 *)v2->f0x10_64;
    if (v3->f0x238_64 == 0) {
        v4 = (void *)v1->f0x38_64;
        VCALL(v4, 1)(v4, 2, "Warning: ExternalInterface.call - handler is not installed.\n");
        sub_14041fc70(a2); return;
    }
    v5 = *(ptr_u *)v1->f0x10_64;
    *(ptr_u *)local_268 = v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    if (a3 == 0) {
        v6 = (uint64_t)&local_238;
        v7 = 0;
        v8 = 1;
        v9 = 0;
    } else {
        sub_141126550(a4, &local_238, local_268);
        if (local_238 != 1) goto L_b18;
        v10 = a3 - 1;
        *(ptr_u *)&local_268[8] = a2;
        v11 = v10 > 10;
        v9 = v11;
        if (v11) {
            v12 = *(ptr_u *)&g_14abcc310;
            v6 = v12->vt->vf14__purecall(v12, a1, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5), 0);
            if (v6 == 0) {
                v13 = (void *)a4 + 32;
                v14 = v10;
                do {
                    sub_140596900(v2, v13, 0);
                    v13 = (void *)v13 + 32;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v6 = 0;
                v7 = v10;
                a2 = *(ptr_u *)&local_268[8];
                v8 = 0;
                v9 = 1;
                goto L_b9;
            }
        } else {
            if (a3 == 1) {
                v6 = (uint64_t)&local_238;
                a2 = *(ptr_u *)&local_268[8];
                v7 = 0;
                v8 = 1;
                v9 = 0;
                goto L_b9;
            }
            v6 = (uint64_t)&local_238;
        }
        v15 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
        v16 = 0;
        v17 = (void *)a4 + 32;
        do {
            v18 = v6 + v16;
            *(uint128_u *)v18 = v_eq32x4(xmm6, xmm6);
            *(uint64_u *)(v18 + 16) = 0;
            *(uint32_u *)(v18 + 24) = 0;
            sub_140596900(v2, v17, v18);
            v16 = v16 + 48;
            v17 = (void *)v17 + 32;
        } while (v15 != v16);
        v7 = v10;
        a2 = *(ptr_u *)&local_268[8];
        v8 = 0;
    }
L_b9:
    v19 = (void *)v2 + 152;
    *(uint32_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    sub_145490090(v19, local_258);
    v20 = *(ptr_u *)local_268;
    v21 = (void *)v3->f0x238_64;
    if (v20->f0x20_32 == 0) {
        v22 = 0;
    } else {
        v22 = v20->f0x0_64;
    }
    VCALL(v21, 1)(v21, v3, v22, v6, v7);
    sub_145490090(a2, v19);
    if (v8 == 0) {
        v23 = v6;
        v24 = v7;
        do {
            v25 = v23 + 24;
            if ((*(uint8_t *)v25 & 0x40) != 0) {
                sub_140eaec00(v23, *(uint64_u *)(v23 + 32));
                *(uint64_u *)(v23 + 16) = 0;
            }
            *(uint32_u *)v25 = 0;
            v23 = v23 + 48;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if (v9 != 0) {
        v26 = *(ptr_u *)&g_14abcc310;
        v26->vt->vf12__purecall(v26, v6);
    }
L_b18:
    v27 = *(ptr_u *)local_268;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v27, __noarg);
    }
    return;
}
