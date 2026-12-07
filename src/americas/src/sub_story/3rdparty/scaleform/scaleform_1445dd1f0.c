#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dd1f0(struct s_1445dd1f0_0 *a1, uint32_t a2)
{
    struct s_1445dd1f0_32 *v1;
    uint32_t v2, v7, v9, v10, v18, v19, v23, v24, v25;
    uint64_t v3, v5, v11, v13, v14, v15, v20, v22;
    struct s_1445dd1f0_36 *v4;
    struct s_1445dd1f0_37 *v6;
    struct s_1445dd1f0_33 *v8;
    struct s_1445dd1f0_34 *v12;
    void *v16;
    struct s_1445dd1f0_35 *v17;
    struct class_14663bde0 *v21;
    uint8_t local_168[32];
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[296];

    sub_14082b120(&local_148, a1, a2);
    v1 = *(ptr_u *)local_148;
    *(ptr_u *)&local_138[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b33;
        }
        v4 = (struct s_1445dd1f0_36 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b33:
        sub_1417f52e0(local_168, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_168);
        v6 = *(ptr_u *)&local_168[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = *(ptr_u *)&local_138[288];
        v9 = v8->f0x0_32;
        v10 = (v9 & 0x1f) - 7;
        if (v10 > 7) {
            v11 = (uint64_t)local_168;
            v12 = (struct s_1445dd1f0_34 *)a1->f0x10_64;
            v13 = 1115;
        } else {
            switch ((uint64_t)v10) {
            case 0: case 7:
                v11 = (uint64_t)local_168;
                v12 = (struct s_1445dd1f0_34 *)a1->f0x10_64;
                v13 = 1064;
                break;
            case 1:
                v11 = (uint64_t)local_168;
                v12 = (struct s_1445dd1f0_34 *)a1->f0x10_64;
                v13 = 1115;
                break;
            case 2:
                v11 = (uint64_t)local_168;
                v12 = (struct s_1445dd1f0_34 *)a1->f0x10_64;
                v13 = 1115;
                break;
            case 3:
                v11 = (uint64_t)local_168;
                v12 = (struct s_1445dd1f0_34 *)a1->f0x10_64;
                v13 = 1115;
                break;
            case 4:
                v11 = (uint64_t)local_168;
                v12 = (struct s_1445dd1f0_34 *)a1->f0x10_64;
                v13 = 1115;
                break;
            case 5:
                v14 = v8->f0x8_64;
                *(uint64_u *)&local_168[8] = v14;
                *(uint128_u *)&local_168[16] = *(uint128_u *)((void *)v8 + 16);
                v8->f0x0_32 = 0;
                if (local_140 < 9) {
                    v15 = (uint64_t)local_138;
                } else {
                    v15 = *(uint64_u *)&local_138[256];
                }
                v16 = *(ptr_u *)&local_168[16];
                VCALL(v16, 12)(v16, v8, &local_140, v15, 0, 0, v9, v14);
                if ((v9 & 0x1e) < 10) goto L_b17;
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(local_168);
                    goto L_b17;
                }
                sub_145282af0(local_168);
                goto L_b17;
            case 6:
                sub_1417f52e0(local_168, 1065, *(uint64_u *)(a1->f0x10_64 + 536));
                sub_145b86540(a1, local_168);
                v11 = (uint64_t)local_168;
                goto L_b10;
            default:
                __unreachable();
            }
        }
        sub_1417f52e0(v11, v13, v12->f0x218_64);
        sub_1445df7b0(a1, v11);
    L_b10:
        v17 = *(ptr_u *)(v11 + 8);
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_140d0a190(v17, __noarg);
        }
    }
L_b17:
    v19 = local_140;
    v20 = *(uint64_u *)&local_138[256];
    if (v19 == 0) {
        v21 = *(ptr_u *)&g_14abcc310;
        v21->vt->vf12__purecall(v21, v20);
        return;
    }
    v22 = v19 < 9 ? (uint64_t)local_138 : v20;
    v23 = 0;
    do {
        v24 = *(uint32_u *)v22;
        if ((v24 & 0x1e) <= 9) goto continue_b24;
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(v22);
        } else {
            sub_145282af0(v22);
        }
    continue_b24:
        *(uint8_t *)v22 = *(uint8_t *)v22 & 0xe0;
        v25 = v23 + 1;
        v22 = v22 + 32;
        v23 = v25;
    } while (v23 < local_140);
    v20 = *(uint64_u *)&local_138[256];
    v21 = *(ptr_u *)&g_14abcc310;
    v21->vt->vf12__purecall(v21, v20);
    return;
}
