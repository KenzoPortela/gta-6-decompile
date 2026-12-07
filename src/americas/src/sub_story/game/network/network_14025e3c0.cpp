#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6920.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/text/text_145f1abc0.h"

void sub_14025e3c0(struct s_14025e3c0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct class_1466383e0 *v2, *v5, *v32, *v36, *v37;
    struct s_14025e3c0_32 *v7;
    uint64_t v8, v9, v11, v12, v13, v14, v16, v17, v29, v30, v34, v38, v40, v42, v43;
    void *v10, *v19, *v22, *v31, *v33, *v35;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v18;
    struct class_1466321a0 *v20, *v26;
    struct s_14025e3c0_33 *v21;
    struct class_14663fb60 *v23;
    struct s_14025e3c0_34 *v24;
    struct s_14025e3c0_35 *v25;
    struct s_140d466f0_0 *v27;
    struct s_14025e3c0_36 *v28;
    struct s_14503e5b0_0 *v39;
    struct s_14503e5b0_0 *v41;
    uint32_t local_5c;
    uint8_t local_58[12];

    a1->f0xd0_8 = a1->f0xd0_8 & 0x7f;
    v1 = a1->f0x84_32;
    if (v1 != 0) {
        sub_140d466f0(((struct s_14025e3c0_34 *)(a1->f0x20_64)), 0, v1);
        a1->f0x84_32 = 0;
    }
    v2 = (struct class_1466383e0 *)a1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf1)(v2)   != 0) {
        return;
    }
    v3 = a1->f0x78_32;
    v4 = a1->f0x7c_32;
    sub_140eab550(a1, 1);
    v5 = (struct class_1466383e0 *)a1->f0x38_64;
    v6 = v5->f0x2c_32;
    sub_140092750(local_58, v5->f0x10_64);
    *(uint32_u *)&local_58[8] = v6;
    v7 = ((struct s_14025e3c0_32 *)(*(ptr_u *)local_58));
    v8 = v7->f0x8_64;
    v9 = v7->f0x10_64;
    v10 = (void *)v7->f0x18_64;
    v11 = v8 + 1;
    if (v8 == -1) {
        if (v9 >> 1 > v11) {
            sub_145f1abc0(v7, v10, v11);
        }
    } else if (v9 < v11) {
        v12 = (v11 >> 2) + v11;
        if (v9 != v12) {
            if (v12 == 0) {
                v13 = v7->f0x0_64;
                if (v13 == 0) {
                    v14 = 0;
                    goto L_b24;
                }
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15->vt->vf12__purecall(v15, v13);
                v16 = 0;
                v14 = 0;
            } else {
                v17 = v7->f0x0_64;
                v14 = (v12 + 3) & 0xfffffffffffffffc;
                if (v17 == 0) {
                    local_5c = 2;
                    v16 = VCALL(v10, 10)(v10, v14, &local_5c);
                } else {
                    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16 = v18->vt->vf11__purecall(v18, v17, v14);
                }
            }
            v7->f0x0_64 = v16;
        L_b24:
            v7->f0x10_64 = v14;
        }
    }
    v7->f0x8_64 = v11;
    *(uint8_t *)(v7->f0x0_64 + v11 - 1) = 0;
    v19 = *(ptr_u *)(a1->f0x28_64 + 40);
    v20 = (struct class_1466321a0 *)VCALL(v19, 10)(v19, 144, 0);
    ((struct class_1466321a0 *)(v20))->ctor(((struct class_146568df0 *)(a1->f0x38_64)), 0);
    v21 = (struct s_14025e3c0_33 *)a1->f0x28_64;
    v22 = (void *)v21->f0x28_64;
    v23 = (struct class_14663fb60 *)VCALL(v22, 10)(v22, 160, 0);
    if (v23 != NULL) {
        v23->f0x8_32 = 0x10003;
        *(v256_u *)&v23->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v23)) + 32) = v256(0, 0, 0, 0);
        v23->f0x10_32 = 0x3f800000;
        v23->f0x24_32 = 0x3f800000;
        v23->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v23)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v23)) + 80);
        *(v256_u *)(((char *)((void *)v23)) + 112) = v256(0, 0, 0, 0);
        v23->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
        v23->f0x90_64 = 0;
        v23->f0x98_32 = 0;
    }
    v24 = (struct s_14025e3c0_34 *)sub_140284bd0(((struct s_140180f00_0 *)(v21)), ((struct class_14663fbb0 *)(v23)));
    v25 = (struct s_14025e3c0_35 *)sub_14515ba70(v24, 1024);
    VCALL(&v20->f0x10_64, 1)(((char *)((void *)v20)) + 16);
    v26 = (struct class_1466321a0 *)v25->f0x90_64;
    if (v26 != NULL) {
        VCALL(&v26->f0x10_64, 2)(((char *)((void *)v26)) + 16);
    }
    v25->f0x90_64 = (uint64_t)v20;
    if (v24->f0x38_64 == 0) {
        sub_1451598a0(v24);
    }
    v27 = (struct s_140d466f0_0 *)a1->f0x20_64;
    v28 = (struct s_14025e3c0_36 *)sub_145159620(v27);
    v29 = v28->f0x90_64;
    if (v29 != 0) {
        if (((uint8_t)v29 & 1) != 0) {
            v30 = *(uint64_u *)((v29 & 0xfffffffffffffffe) + 8);
        } else {
            v30 = 2 - (uint64_t)(v28->f0x98_64 == 0);
        }
    } else {
        v30 = 0;
    }
    sub_140de9360(v27, v30, v24);
    v31 = *(ptr_u *)(a1->f0x28_64 + 40);
    v32 = (struct class_1466383e0 *)VCALL(v31, 10)(v31, 128, 0);
    v33 = ((char *)((void *)v32)) + 96;
    v34 = *(uint64_u *)(a1->f0x28_64 + 40);
    v32->f0x8_32 = 1;
    v32->f0x10_64 = (uint64_t)v33;
    sub_140092750(((char *)((void *)v32)) + 24, ((uint64_t)(v33)));
    v32->f0x20_32 = 0x3f800000;
    v32->f0x28_64 = 0x3f80000000000000;
    v35 = ((char *)((void *)v32)) + 48;
    *(v256_u *)v35 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v32)) + 64) = v256(0, 0, 0, 0);
    v32->vt = ((struct class_1466383e0_vtbl *)((void *)&g_1466383e0));
    v32->f0x70_64 = 0;
    *(uint128_u *)v33 = 0;
    v32->f0x78_64 = v34;
    v36 = (struct class_1466383e0 *)a1->f0x38_64;
    if (v36 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v36)));
    }
    a1->f0x38_64 = (uint64_t)v32;
    if (v4 != 0) {
        sub_14025ea20(((struct s_1401ca7b0_38 *)(v35)), ((struct s_14025ea20_1 *)(((char *)((void *)a1)) + 64)));
        a1->f0x7c_32 = v32->f0x38_32;
        sub_140eab1f0(a1);
    }
    if (v3 != 0) {
        v37 = (struct class_1466383e0 *)a1->f0x38_64;
        sub_1416d6920(((struct s_1401ca7b0_38 *)(((char *)((void *)v37)) + 72)), ((uint64_t)(((char *)((void *)v37)) + 72)), v37->f0x50_64 + 1);
        v38 = v37->f0x48_64 + v37->f0x50_64 * 40;
        *(uint32_u *)(v38 - 24) = a1->f0x60_32;
        *(uint128_u *)(v38 - 40) = *(uint128_u *)(((char *)((void *)a1)) + 80);
        v39 = (struct s_14503e5b0_0 *)a1->f0x68_64;
        if (v39 != NULL) {
            sub_14503e5b0(v39);
            v40 = a1->f0x68_64;
        } else {
            v40 = 0;
        }
        *(uint64_u *)(v38 - 16) = v40;
        v41 = (struct s_14503e5b0_0 *)a1->f0x70_64;
        if (v41 != NULL) {
            sub_14503e5b0(v41);
            v42 = a1->f0x70_64;
        } else {
            v42 = 0;
        }
        *(uint64_u *)(v38 - 8) = v42;
        a1->f0x78_32 = v37->f0x50_32;
        a1->f0xd0_8 = a1->f0xd0_8 | 2;
    }
    v43 = v24->f0x18_64;
    v24->f0x18_64 = v43 - 1;
    if (v43 == 1) {
        sub_1402bd1e0(v24);
    }
    VCALL(&v20->f0x10_64, 2)(((char *)((void *)v20)) + 16);
    return;
}
