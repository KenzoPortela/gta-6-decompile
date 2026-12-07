#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2b90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411a44d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445c2b90(struct s_1445c2b90_0 *a1, struct class_14663fa58 *a2, void *a3)
{
    uint64_t v1, v2, v9, v10, v11, v12, v14, v15, v16, v18, v20, v22, v24, v27, v29, v30, v31, v33;
    struct s_1445c2b90_32 *v3;
    void *v4, *v13, *v21, *v23, *v34;
    struct class_14663fa58 *v5;
    bool v6;
    struct s_1445c2b90_33 *v7;
    uint32_t v8;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v19;
    struct s_14503e5c0_0 *v25;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v32;
    uint8_t local_70[24];

    v1 = a1->f0xe0_64;
    *(ptr_u *)&local_70[16] = a3;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_70[8] = (void *)a2 + 24;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0xd8_64 + (v2 << 4));
        v4 = *(ptr_u *)&local_70[16];
        v5 = (struct class_14663fa58 *)VCALL(v4, 10)(v4, 48, 0);
        v6 = v5 == NULL;
        if (!v6) {
            *(v256_u *)&v5->f0x8_32 = v256(0, 0, 0, 0);
            v5->f0x28_64 = 0;
            v5->f0x8_32 = 1;
            v5->vt = (void *)&g_14663fa58;
            sub_140eb6650((void *)v5 + 16);
            *(uint128_u *)((void *)v5 + 24) = 0;
            v5->f0x28_64 = 0;
        }
        if (((v3 == NULL) | ((v3->f0x6b_8 & 1) == 0)) == 0) {
            sub_140ea99f0(v3, local_70);
            v7 = *(ptr_u *)local_70;
            sub_140ebba60((void *)v5 + 16, v7->f0x0_64);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
        } else {
            sub_140ebba60((void *)v5 + 16, "Unnamed");
        }
        v9 = a2->f0x20_64;
        v10 = v9 + 1;
        if (v9 != -1) {
            v11 = a2->f0x28_64;
            if (v11 >= v10) goto L_b29;
            v12 = (v10 >> 2) + v10;
            if (v11 == v12) goto L_b29;
            if (v12 != 0) {
                v13 = *(ptr_u *)&local_70[8];
                v14 = (v12 + 3) & 0xfffffffffffffffc;
                v15 = v14 << 3;
                v16 = *(uint64_u *)v13;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_14abcc310;
                    v18 = v17->vt->vf11__purecall(v17, v16, v15);
                    *(uint64_u *)v13 = v18;
                    goto L_b28;
                }
                v19 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_70 = 2;
                v20 = v19->vt->vf14__purecall(v19, v13, v15, local_70);
                *(uint64_u *)v13 = v20;
                a2->f0x28_64 = v14;
                goto L_b29;
            }
            v21 = *(ptr_u *)&local_70[8];
            v22 = *(uint64_u *)v21;
        } else {
            v23 = *(ptr_u *)*(uint64_u *)&local_70[8];
            v24 = 0;
            do {
                v25 = *(ptr_u *)(v23 + (v24 << 3) - 16);
                if (v25 != NULL) {
                    sub_14503e5c0(v25);
                }
                v24 = v24 - 1;
            } while (v24 != 1);
            if (a2->f0x28_64 >> 1 <= v10) goto L_b29;
            v21 = *(ptr_u *)&local_70[8];
            v22 = *(uint64_u *)v21;
            if (v9 != -1) {
                if (v22 == 0) {
                    v26 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_70 = 2;
                    v27 = v26->vt->vf14__purecall(v26, v21, 0, local_70);
                    v14 = 0;
                    *(uint64_u *)v21 = v27;
                    goto L_b28;
                }
                v28 = *(ptr_u *)&g_14abcc310;
                v29 = v28->vt->vf11__purecall(v28, v22, 0);
                v30 = 0;
                *(uint64_u *)v21 = v29;
                a2->f0x28_64 = v30;
                goto L_b29;
            }
        }
        if (v22 == 0) {
            v31 = 0;
            a2->f0x28_64 = v31;
            goto L_b29;
        }
        v32 = *(ptr_u *)&g_14abcc310;
        v32->vt->vf12__purecall(v32, v22);
        v33 = 0;
        v14 = 0;
        *(uint64_u *)v21 = v33;
    L_b28:
        a2->f0x28_64 = v14;
    L_b29:
        a2->f0x20_64 = v10;
        v34 = (void *)a2->f0x18_64;
        if (v6) {
            *(uint64_u *)(v34 + (v10 << 3) - 8) = 0;
        } else {
            sub_14503e5b0(v5);
            *(ptr_u *)(v34 + (v10 << 3) - 8) = v5;
            sub_14503e5c0(v5);
        }
        if ((v3->f0x6b_8 & 2) != 0) {
            sub_1445c2b90(v3, v5, *(uint64_u *)&local_70[16]);
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0xe0_64);
    return;
}
