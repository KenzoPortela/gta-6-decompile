#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/faderPreservationRoot.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/stats/stats_1417ca210.h"
#include "americas/src/sub_story/game/stats/stats_141d737e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdc90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a491d0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145b5a5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a690.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a740.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf2d50.h"

int32_t class_146319ae0::vf14(struct s_142a49c70_1 *a2)
{
    struct s_142a49c70_32 *v1;
    uint32_t v2, v22, v23, v24, v28, v29, v34, v37;
    struct s_142a49c70_34 *v3;
    struct s_142a49c70_35 *v4;
    float v5, v13, v14, v15, v16, v17, v18, v19, v20, v21, v30, v31;
    void *v6;
    struct s_142a49c70_36 *v7;
    uint64_t v8, v25, v26, v27, v32, v35;
    uint128_t v9, v10, v11, v12;
    uint16_t v33, v36;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[40];

    v1 = (struct s_142a49c70_32 *)a2->f0x18_64;
    if ((uint8_t)(v1->f0x8_8 - 3) > 1) {
        return 0;
    }
    if (*(uint32_u *)(a2->f0x8_64 + 288) != this->f0x8_32) {
        return 0;
    }
    sub_142a4a220(local_e8);
    v2 = this->f0xc_32 + *(uint32_u *)local_e8;
    v3 = (struct s_142a49c70_34 *)a2->f0x0_64;
    v4 = (struct s_142a49c70_35 *)sub_142a4a230(((struct s_142a4a230_0 *)(v3)), v1->f0xc_32);
    if (v4 == NULL) {
        v5 = 255.0f;
    } else {
        v5 = f32_round_trunc(v4->f0x5c_f32 * 255.0f);
    }
    v6 = (void *)v3->f0xb0_64;
    VCALL(v6, 5)(v6, local_e8);
    v7 = (struct s_142a49c70_36 *)a2->f0x10_64;
    v8 = sub_141fbdc90(a2->f0x8_64);
    v9 = *(uint128_t *)local_e8;
    *(ptr_u *)&local_b0[24] = v3;
    v10 = v_fsub32x4(v9, *(uint128_u *)v8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
    v16 = this->f0x18_f32;
    v17 = this->f0x14_f32 - v16;
    if (v17 != 0.0f) {
        v18 = v15 - v16;
        if (v18 != 0.0f) {
            v19 = v18 / v17;
            v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
        } else {
            v20 = 0.0f;
        }
    } else {
        v20 = 0.0f;
    }
    v21 = 1.0f - v20;
    __chkstk();
    v22 = 0;
    v23 = 0;
    do {
        if ((uint8_t)sub_142a4a260((uint16_t)v22) == 0) goto continue_b15;
        sub_14052fbe0(v7->f0x0_32, ((void *)(v7->f0x8_64)), ((struct class_14658ff50 *)(local_d0)), (uint16_t)v22);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_d0))) != 0) {
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_d0[8])), 0);
            *(uint16_u *)(local_108 + ((uint64_t)v23 << 1)) = v22;
            v23 = v23 + 1;
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_d0))->dtor();
    continue_b15:
        v24 = v22 + 1;
        v22 = v24;
    } while ((uint16_t)v22 != 15);
    v25 = (__clobbered_r9 & 0xffffffffffff0000) | 6;
    sub_14052fbe0(v7->f0x0_32, ((void *)(v7->f0x8_64)), ((struct class_14658ff50 *)(local_d0)), 6);
    if (__builtin_expect(!!((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_d0))) == 0), 0)) {
        *(uint32_u *)&local_b0[32] = v2;
        sub_145b5a5d0(v7, ((struct s_14052fd40_0 *)(local_d0)), ((uint64_t)("faderPreservationRoot")));
        sub_1405305f0(v7, 6, ((struct s_140007210_32 *)(local_d0)), 0, 0, (uint32_t)f32_to_i64_trunc(v15));
        v26 = *(uint64_u *)&local_b0[24];
        if ((int32_t)v23 >= 1) {
            v27 = 0;
            do {
                sub_142a4a280(v7, *(uint16_u *)(local_108 + (v27 << 1)), v26);
                v27 = v27 + 1;
            } while (v23 != v27);
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_c0))->ctor();
        *(ptr_u *)local_c0 = (void *)&g_14658ff50;
        v28 = *(uint32_u *)&local_b0[32];
        sub_141d737e0(v7, this->f0xc_32, ((uint64_t)("instanceSpecificLinkage")), v25, ((uint64_t)(local_c0)), v28, 0, 0);
        sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), local_b0, this->f0x10_32);
        sub_1406c5220(((struct s_14052fd40_0 *)(local_c0)), *(uint32_u *)local_b0);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_c0))->dtor();
        v29 = v28;
    } else {
        v29 = v2;
    }
    sub_142a4a310(v7->f0x0_32, ((void *)(v7->f0x8_64)), ((struct class_14658ff50 *)(local_c0)), 6, v29);
    v30 = this->f0x18_f32;
    if (!(this->f0x14_f32 >= v15) || !(v15 >= v30)) {
        if ((int32_t)v23 < 1) {
            v31 = v30;
        } else {
            *(uint64_u *)&local_b0[32] = v23;
            v32 = 0;
            do {
                v33 = *(uint16_u *)(local_108 + (v32 << 1));
                sub_142a4a220(local_b0);
                v34 = *(uint32_u *)local_b0 + v33;
                if ((uint8_t)sub_145b5a620(v7->f0x0_32, ((void *)(v7->f0x8_64)), 6, v34) == 0) {
                    sub_142a4a280(v7, v33, *(uint64_u *)&local_b0[24]);
                }
                sub_142a4a310(v7->f0x0_32, ((void *)(v7->f0x8_64)), ((struct class_14658ff50 *)(local_b0)), 6, v34);
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_b0[8])), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v15 >= this->f0x14_f32));
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b0))->dtor();
                v32 = v32 + 1;
            } while (*(uint64_u *)&local_b0[32] != v32);
            v31 = this->f0x18_f32;
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_c0[8])), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v31 >= v15));
    } else {
        *(uint32_u *)&local_b0[20] = f32_to_i32_trunc(v21 * v5);
        if (__builtin_expect(!!((int32_t)v23 >= 1), 1)) {
            *(uint32_u *)&local_b0[32] = f32_to_i32_trunc(v20 * v5);
            v35 = 0;
            do {
                v36 = *(uint16_u *)(local_108 + (v35 << 1));
                sub_142a4a220(local_b0);
                v37 = *(uint32_u *)local_b0 + v36;
                if ((uint8_t)sub_145b5a620(v7->f0x0_32, ((void *)(v7->f0x8_64)), 6, v37) == 0) {
                    sub_142a4a280(v7, v36, *(uint64_u *)&local_b0[24]);
                }
                sub_142a4a310(v7->f0x0_32, ((void *)(v7->f0x8_64)), ((struct class_14658ff50 *)(local_b0)), 6, v37);
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_b0[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_141208cd0(((struct s_14052fd40_0 *)(local_b0)), (uint8_t)*(uint32_u *)&local_b0[32], 0);
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_b0))->dtor();
                v35 = v35 + 1;
            } while (v23 != v35);
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_c0[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_141208cd0(((struct s_14052fd40_0 *)(local_c0)), (uint8_t)*(uint32_u *)&local_b0[20], 0);
    }
    sub_1417ca210(v7->f0x0_32, ((void *)(v7->f0x8_64)), 6, f32_to_i64_trunc(v15));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_c0))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_d0))->dtor();
    return 0;
}

void sub_142a4a220(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970238;
    return;
}

void *sub_142a4a230(struct s_142a4a230_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 4) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return (void *)a1->f0x58_64;
    case 1:
        return (void *)a1->f0x60_64;
    case 2:
        v1 = NULL;
        break;
    case 3:
        return (void *)a1->f0x68_64;
    case 4:
        v1 = (void *)a1->f0x70_64;
        break;
    default:
        __unreachable();
    }
    return v1;
}

uint64_t sub_142a4a260(uint16_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1080 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}

void sub_142a4a280(struct s_142a4a3d0_0 *a1, uint16_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_38[8];

    sub_142a4a220(local_38);
    v1 = *(uint32_u *)local_38 + a2;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->ctor();
    *(ptr_u *)local_38 = (void *)&g_14658ff50;
    sub_142a4a3d0(a1, a2, ((struct class_14658ff50 *)(local_38)), v1);
    if (a2 == 4) {
        v2 = 52;
    } else {
        if (a2 != 5) {
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->dtor();
            return;
        }
        v2 = 48;
    }
    v3 = *(uint32_u *)(((char *)(sub_140420340(((void *)(a3))))) + v2);
    sub_1406c5220(((struct s_14052fd40_0 *)(local_38)), v3);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->dtor();
    return;
}

void sub_142a4a310(uint32_t a1, void *a2, struct class_14658ff50 *a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    void *v4;
    bool v6;

    v1 = a5;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a3))->ctor();
    a3->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    v2 = (uint32_t)sub_145b5a690(a1, a2, a4);
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = (v2 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v2 >> 4) * 784);
        v4 = *(ptr_u *)(v3 + 48);
        v5 = (uint32_t)sub_145b5a740(*(uint32_u *)(v3 + 40), v4, v1);
        v6 = v5 == -1;
        sub_14052fcd0(((struct s_14052fd40_0 *)(a3)), ((struct s_14052fd10_1 *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 5) + ((uint64_t)(v5 >> 4) * 528 + (uint64_t)v4) + 16) + 8))); return;
    }
    return;
}

void sub_142a4a3d0(struct s_142a4a3d0_0 *a1, uint16_t a2, struct class_14658ff50 *a3, uint32_t a4)
{
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_14052fbe0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct class_14658ff50 *)(local_38)), 6);
    sub_14052fbe0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct class_14658ff50 *)(local_48)), a2);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_48))) != 0) {
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_38))) != 0) {
            sub_14052fcd0(((struct s_14052fd40_0 *)(a3)), ((struct s_14052fd10_1 *)(local_48)));
            sub_145bf2d50(a1->f0x0_32, ((void *)(a1->f0x8_64)), 6, ((struct s_14052fd40_0 *)(a3)), a4, 0, 0);
            sub_1417ca210(a1->f0x0_32, ((void *)(a1->f0x8_64)), 6, (uint32_t)a2 + 6);
        }
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_48))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->dtor();
    return;
}
