#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/frontend/frontend_141996250.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"
#include "americas/src/sub_story/game/scene/scene_141fdc8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142de6190.h"
#include "americas/src/sub_story/game/frontend/frontend_142de6220.h"
#include "americas/src/sub_story/game/task/ai_142de6330.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80810.h"

void class_14637ca10::vf40(uint64_t a2)
{
    struct s_145b80260_32 *v1;
    void *v2, *v5, *v6, *v7, *v25, *v26, *v33, *v43, *v48;
    struct class_146535f50 *v3;
    struct s_145b80260_39 *v4;
    struct s_145b80260_33 *v8;
    bool v9;
    int32_t v10, v28, v29;
    uint64_t v11, v12, v13, v16, v20, v22, v23, v27, v30, v32, v34, v36, v37, v38, v39, v47;
    struct s_145b80260_34 *v14;
    struct s_145b80260_35 *v15;
    uint32_t v17, v18, v24, v41, v45;
    struct s_145b80260_37 *v19;
    struct s_145b80260_36 *v21;
    struct s_145b80260_38 *v31;
    float v35;
    uint8_t v40, v42;
    v256_t v44;
    struct s_145b80260_40 *v46;
    uint8_t local_218[64];
    uint8_t local_1d8[16];
    uint8_t local_1c8;
    uint8_t local_144[260];

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    sub_145b807b0(this, 0);
    v1 = (struct s_145b80260_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 15)   == 0) {
        return;
    }
    *(uint64_u *)&local_218[56] = a2;
    v2 = (void *)sub_144e3bfa0(((void *)(a2)));
    v3 = (struct class_146535f50 *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    if (v3 == NULL) {
        v4 = ((struct s_140026960_0 *)(*(ptr_u *)&local_218[56]));
        v5 = (void *)v4->f0x20_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (void *)sub_144e8f430(((char *)(v5)) + 16, *(uint32_u *)&g_14999ebbc);
        if (v6 == NULL) {
            return;
        }
        v7 = (void *)sub_144e3bfa0(v4);
        v3 = (struct class_146535f50 *)sub_142de6190();
        if (v3 != NULL) {
            v3->vt = ((struct class_146535f50_vtbl *)((void *)&g_146535f50));
            *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
        }
        sub_141996250(v3, v6);
        sub_145290d80(v7, v3);
    }
    sub_14550f720(&local_1c8, ((void *)(&g_14678d1bb)));
    this->vt->vf73(this, local_144);
    v8 = (struct s_145b80260_33 *)sub_141d40120(*(uint32_u *)local_144);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = v8->f0x70_32;
        if (v10 != 0) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(((char *)((void *)v8)) + v12 + 80);
                if (local_1c8 == 0) {
                    sub_14550f720(&local_1c8, ((void *)("%d")), v13);
                } else {
                    sub_145b80770(&local_1c8, ((void *)("%d")), v13);
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_218[56]));
    v15 = (struct s_145b80260_35 *)v14->f0x20_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x60_64;
    }
    v17 = v3->f0xc_32;
    *(uint32_u *)&local_144[256] = 0;
    v18 = v1->f0x84_32;
    if (v18 == 0) {
        v19 = NULL;
    } else {
        v20 = *(uint64_u *)&g_146df5b88;
        v21 = (struct s_145b80260_36 *)v1->f0x88_64;
        v22 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        for (;;) {
            v23 = v21->f0x0_64;
            if (v23 == 0 || v23 == v16) break;
            if (v22 == 24) {
                v19 = NULL;
                goto L_b25;
            }
            v21 = ((struct s_141b21600_3 *)(((char *)((void *)v21)) + 24));
            v22 = v22 - 24;
        }
        v24 = v21->f0xc_32;
        if (v24 == 0) {
            v19 = NULL;
        } else {
            v25 = (void *)v21->f0x10_64;
            v26 = v25;
            v27 = 0;
            do {
                if (*(uint32_u *)v26 >= v17) goto continue_b22;
                v28 = *(uint32_u *)&local_144[256];
                if (v28 != 64) {
                    *(uint32_u *)&local_144[256] = v28 + 1;
                    *(uint32_u *)(local_218 + ((int64_t)v28 << 2) + 212) = v27;
                }
            continue_b22:
                v27 = v27 + 1;
                v26 = ((char *)(v26)) + 64;
            } while (v24 != v27);
            v29 = *(uint32_u *)&local_144[256];
            if (v29 == 0) {
                v19 = NULL;
            } else {
                v30 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                *(uint64_u *)&g_146df5b88 = v30;
                v19 = ((struct s_145b80260_37 *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)(local_218 + ((uint64_t)f32_to_i32_trunc((float)v29 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff)) << 2) + 212) << 6)));
            }
        }
    }
L_b25:
    if (v17 != 0) {
        v31 = (struct s_145b80260_38 *)v3->f0x10_64;
        v32 = ((uint64_t)v17 << 6) + (uint64_t)v31;
        do {
            sub_1403c9020(v31);
            v31->f0x3d_8 = v31->f0x3d_8 | 2;
            v31 = ((struct s_140008d40_0 *)(((char *)((void *)v31)) + 64));
        } while ((uint64_t)v31 != v32);
    }
    if (v19 == NULL) {
        return;
    }
    v33 = (void *)(((uint64_t)v19->f0x0_32 << 6) + v3->f0x10_64);
    if (this->f0xc4_32 == 0 || local_1c8 == 0) {
        v34 = (uint64_t)&local_1c8;
    } else {
        sub_1407e09f0(((struct s_14001b020_1 *)(local_1d8)), sub_1413e5fa0(&local_1c8));
        v34 = ((uint64_t)(sub_14059ee90(this->f0xc4_32, 1, local_1d8)));
    }
    sub_14079e350(((struct s_140008d40_0 *)(v33)), ((void *)(v34)));
    v35 = v19->f0x4_f32;
    v36 = *(uint64_u *)&g_146df5b88;
    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
    v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
    v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
    *(float_u *)(((char *)(v33)) + 24) = f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fff), (v19->f0x8_f32 - v35) * 3.051851e-5f, v35);
    v40 = v19->f0xc_8;
    *(uint8_t *)(((char *)(v33)) + 56) = (uint8_t)f32_to_i32_trunc((float)(int32_t)(v19->f0xd_8 - (uint32_t)v40 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v38 & 0x7fff)) + v40;
    v41 = v19->f0xf_8;
    v42 = v19->f0xe_8;
    *(uint64_u *)&g_146df5b88 = v39;
    v43 = ((char *)(v33)) + 61;
    *(uint8_t *)v43 = *(uint8_t *)v43 | 2;
    *(uint8_t *)(((char *)(v33)) + 57) = (uint8_t)f32_to_i32_trunc((float)(int32_t)(v41 - v42 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v39 & 0x7fff)) + v42;
    if (v9) {
        return;
    }
    sub_145b807b0(this, 1);
    v44 = *(v256_u *)v19;
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_u *)(((char *)((void *)v19)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 288) = v44;
    if (v1->f0xa0_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14509ce30(v14, 1, 0, 0) == 0) {
        return;
    }
    v45 = v14->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v45) == 0) {
        v46 = (struct s_145b80260_40 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_218[56])), 34, 0, 1, 5);
        if (v46 == NULL) {
            return;
        }
        v47 = v46->f0x70_64;
        v48 = (void *)(((uint64_t)v46 + 31) & 0xfffffffffffffff0);
        if (v47 != 0) {
            ((fn_t)v47)(v48);
        }
        if (v48 != NULL) {
            *(uint64_u *)(((char *)(v48)) + 8) = *(uint64_u *)&local_218[56];
        }
        v46->f0x60_64 = (uint64_t)sub_142de6330;
        v46->f0x68_64 = (uint64_t)sub_1408d04c0;
        v46->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_142de6220(((struct s_140007210_32 *)(sub_140a0aa60(v45))));
    }
    return;
}

int8_t class_1463803a0__vf1(uint64_t a1, uint32_t a2)
{
    return ((a2 + 1) & 0xffffffef) == 0;
}

void *sub_145b80770(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_14520fdf0(a1, 128, a2, shadow_2);
    return a1;
}

void sub_145b807b0(struct class_14637ca10 *a1, uint32_t a2)
{
    if (a1->f0x110_32 == a2) {
        return;
    }
    a1->f0x110_32 = a2;
    if (a2 == 1) {
        sub_145b80810(a1->f0x38_32);
    }
    a1->vt->vf55(a1);
    sub_141a90f20(((struct class_14637e0e0 *)(a1)), 0, 0);
    sub_141857b00(((struct class_14637e0e0 *)(a1)));
    sub_1412482a0(((struct class_14637e0e0 *)(a1))); return;
}
