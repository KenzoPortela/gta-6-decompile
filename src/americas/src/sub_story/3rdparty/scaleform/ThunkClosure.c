#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/ThunkClosure.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/text/text_140b5c9d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "americas/src/sub_story/game/text/text_1421019b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e577e0.h"

void *sub_1445edaa0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 5), 0)) {
        return (void *)"Invalid Namespace type";
    }
    return *(ptr_u *)(g_14663fce8 + ((uint64_t)a1 << 3));
}

void sub_1445edac0(void *a1, struct s_1445edac0_1 *a2, struct s_1445edac0_2 *a3)
{
    uint32_t v1, v25, v27, v28, v39, v43;
    struct s_1445edac0_32 *v2, *v3, *v15, *v18, *v29, *v32, *v45;
    void *v4, *v8, *v10, *v16, *v19, *v30, *v33, *v37, *v38, *v41, *v42;
    uint64_t v5, v7, v17, v20, v31, v34, v35;
    struct s_1445edac0_33 *v6, *v9, *v11, *v13, *v36;
    struct s_1445edac0_35 *v12;
    struct s_1445edac0_34 *v14, *v22;
    struct s_1445edac0_36 *v21;
    struct s_1445edac0_37 *v23;
    struct s_1445edac0_38 *v24;
    struct s_1445edac0_39 *v26;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v44;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_1c;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 <= 14) {
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 3: case 4:
            v2 = (struct s_1445edac0_32 *)a3->f0x218_64;
            *(ptr_u *)a1 = (void *)v2 + 72;
            v2->f0x60_32 = v2->f0x60_32 + 1;
            sub_141126550(a2, &local_28, a1);
            return;
        case 5:
            v3 = (struct s_1445edac0_32 *)a3->f0x218_64;
            v4 = (void *)"thunk";
            v5 = 5;
            v6 = (struct s_1445edac0_33 *)sub_140d3da50(v3, v4, v5, 0);
            goto L_b10;
        case 6:
            local_1c = a2->f0x10_32;
            sub_140b5c9d0(&local_30, &local_1c);
            v7 = local_30;
            v8 = (void *)"Method ind: ";
            break;
        case 7:
            local_1c = a2->f0x10_32;
            sub_1421019b0(&local_30, &local_1c);
            v7 = local_30;
            v8 = (void *)"VTable ind: ";
            break;
        case 8: case 9:
            goto L_1445edb9b;
        case 10:
            v6 = (struct s_1445edac0_33 *)a2->f0x10_64;
            if (v6->f0x8_64 + 128 != (uint64_t)v6) goto L_b10;
            v6 = (struct s_1445edac0_33 *)a3->f0x10_64;
            goto L_b10;
        case 11:
            v9 = (struct s_1445edac0_33 *)a2->f0x10_64;
            v10 = (void *)sub_1445edaa0((uint32_t)((int32_t)(v9->f0x28_32 << 28) >> 28));
            v11 = (struct s_1445edac0_33 *)sub_140ea9360(a3->f0x218_64, v10);
            *(ptr_u *)a1 = v11;
            v11->f0x18_32 = v11->f0x18_32 + 1;
            if (*(uint32_u *)(v9->f0x38_64 + 32) == 0) {
                return;
            }
            sub_145e577e0(a1, &g_14678a350, 1);
            v12 = (struct s_1445edac0_35 *)v9->f0x38_64;
            sub_1445c1b20(a1, v12->f0x0_64, v12->f0x20_32); return;
        case 12:
            v13 = (struct s_1445edac0_33 *)a2->f0x10_64;
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v6 = (struct s_1445edac0_33 *)a3->f0x10_64;
                goto L_b10;
            }
            v14 = (struct s_1445edac0_34 *)v13->f0x28_64;
            if (v14->f0x90_32 == 10) {
                v15 = (struct s_1445edac0_32 *)a3->f0x218_64;
                v16 = (void *)"function Function() {}";
                v17 = 22;
                v6 = (struct s_1445edac0_33 *)sub_140d3da50(v15, v16, v17, 0);
                goto L_b10;
            }
            if ((v14->f0x88_8 & 0x20) != 0) {
                v18 = (struct s_1445edac0_32 *)a3->f0x218_64;
                v19 = (void *)"[class ";
                v20 = 7;
            } else {
                v18 = (struct s_1445edac0_32 *)a3->f0x218_64;
                v19 = (void *)"[object ";
                v20 = 8;
            }
            v21 = (struct s_1445edac0_36 *)sub_140d3da50(v18, v19, v20, 0);
            v21->f0x18_32 = v21->f0x18_32 + 1;
            v22 = *(ptr_u *)(a2->f0x10_64 + 40);
            VCALL(v22, 4)(v22, &local_30);
            v23 = (struct s_1445edac0_37 *)local_30;
            sub_141a324b0(v21, &local_28, v23->f0x0_64, v23->f0x20_32);
            v24 = (struct s_1445edac0_38 *)local_28;
            sub_140d42d30(v24, a1, &g_146786217);
            v25 = v24->f0x18_32;
            v24->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_140d0a190(v24, __noarg);
            }
            v26 = (struct s_1445edac0_39 *)local_30;
            v27 = v26->f0x18_32;
            v26->f0x18_32 = v27 - 1;
            if (v27 == 1) {
                sub_140d0a190(v26, __noarg);
            }
            v28 = v21->f0x18_32;
            v21->f0x18_32 = v28 - 1;
            if (v28 != 1) {
                return;
            }
            sub_140d0a190(v21, __noarg);
            return;
        case 13:
            v29 = (struct s_1445edac0_32 *)a3->f0x218_64;
            v30 = (void *)"ThunkClosure";
            v31 = 12;
            v6 = (struct s_1445edac0_33 *)sub_140d3da50(v29, v30, v31, 0);
            goto L_b10;
        case 14:
            v32 = (struct s_1445edac0_32 *)a3->f0x218_64;
            v33 = (void *)"VTableIndClosure";
            v34 = 16;
            v6 = (struct s_1445edac0_33 *)sub_140d3da50(v32, v33, v34, 0);
            goto L_b10;
        default:
            __unreachable();
        }
        sub_141723500(&local_28, v8, (v7 & 0xfffffffffffffffc) + 12, 0);
        v35 = local_28 & 0xfffffffffffffffc;
        v36 = (struct s_1445edac0_33 *)sub_140ea9560(a3->f0x218_64, v35 + 12, *(uint64_u *)v35 & 0x7fffffffffffffff);
        *(ptr_u *)a1 = v36;
        v36->f0x18_32 = v36->f0x18_32 + 1;
        v37 = (void *)(local_28 & 0xfffffffffffffffc);
        v38 = v37 + 8;
        v39 = atomic_add32((uint64_t)v38, 0xffffffff);
        if (v39 == 1) {
            v40 = *(ptr_u *)&g_14abcc310;
            v40->vt->vf12__purecall(v40, v37);
        }
        v41 = (void *)(local_30 & 0xfffffffffffffffc);
        v42 = v41 + 8;
        v43 = atomic_add32((uint64_t)v42, 0xffffffff);
        if (v43 != 1) {
            return;
        }
        v44 = *(ptr_u *)&g_14abcc310;
        v44->vt->vf12__purecall(v44, v41);
        return;
    }
L_1445edb9b:
    v45 = (struct s_1445edac0_32 *)a3->f0x218_64;
    *(ptr_u *)a1 = (void *)v45 + 72;
    v45->f0x60_32 = v45->f0x60_32 + 1;
    return;
L_b10:
    *(ptr_u *)a1 = v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    return;
}
