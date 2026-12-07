#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/audio/audio_14032cbe0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466a1ec0::vf4(struct s_1411aca00_1 *a2)
{
    struct s_1411aca00_32 *v1, *v4;
    uint32_t v2, v5, v13, v14, v16, v17, v19, v27, v34;
    struct s_1411aca00_34 *v3;
    struct s_1411aca00_35 *v6;
    uint64_t v7, v12, v20, v23, v29;
    struct s_1411aca00_36 *v8;
    float v9;
    struct s_1411aca00_37 *v10;
    struct s_1411aca00_38 *v11;
    void *v15, *v18, *v21;
    uint16_t v22;
    struct s_1411aca00_42 *v24;
    uint8_t v25;
    struct s_1411aca00_43 *v26;
    uint128_t v28, v30, v31, v32, v33;
    uint32_t local_3bf4;
    uint8_t local_3bf0[24];
    uint128_t local_3bd8;
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[12];
    uint8_t local_3b98[15144];

    __chkstk();
    v1 = (struct s_1411aca00_32 *)a2->f0x0_64;
    v2 = a2->f0x20_32;
    if (v2 != 6) {
        if (v2 == 3) {
            v3 = ((struct s_1411aca00_34 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v4 = v1;
                v5 = this->f0x10_32;
                v1 = v4;
                sub_141372fb0(v1, (v5 << 16) | 2, 0); return;
            }
            v6 = (struct s_1411aca00_35 *)v3->f0x3b30_64;
            if ((uint8_t)sub_14069e270(((void *)(v6->f0x10_64))) == 0) {
                v4 = v1;
                v5 = this->f0x10_32;
                v1 = v4;
                sub_141372fb0(v1, (v5 << 16) | 2, 0); return;
            }
            v7 = sub_144f62bc0(v6);
            v4 = (struct s_1411aca00_32 *)a2->f0x0_64;
            if ((uint8_t)v7 == 0) {
                v5 = this->f0x10_32;
                v1 = v4;
                sub_141372fb0(v1, (v5 << 16) | 2, 0); return;
            }
            if ((v4->f0x62_8 & 1) != 0) {
                v5 = this->f0x10_32;
                v1 = v4;
                sub_141372fb0(v1, (v5 << 16) | 2, 0); return;
            }
            v8 = (struct s_1411aca00_36 *)sub_1411ace30();
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                return;
            }
            if (sub_1411ace00(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64))) != 0) {
                return;
            }
            v9 = v1->f0x48_f32 - this->f0x24_f32;
            if (!(this->f0x1c_f32 > v9)) {
                return;
            }
            v10 = (struct s_1411aca00_37 *)this->f0x8_64;
            v11 = (struct s_1411aca00_38 *)sub_1411ace80(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64)));
            v11->f0x456_8 = 1;
            v11->f0x28_32 = this->f0x18_32;
            v11->f0x30_32 = (uint32_t)sub_1407f4f10(v11);
            v11->f0x24_f32 = this->f0x1c_f32 - v9;
            v11->f0x2c_32 = this->f0x20_32;
            v11->f0x30_32 = (uint32_t)sub_1407f4f10(v11);
            v12 = sub_14536c1f0(((void *)(*(uint64_u *)(v3->f0x3b30_64 + 16))));
            if ((int16_t)v12 < 2) {
                return;
            }
            *(ptr_u *)&local_3bf0[16] = v11;
            v13 = ((uint64_t)this & 0xffffffffffff0000) | 1;
            v14 = v12;
            do {
                VCALL(v3, 6)(v3, local_3ba8, v13);
                sub_1401a1510(((void *)(*(uint64_u *)local_3ba8)), *(uint32_u *)&local_3ba8[8], ((uint64_t)(&local_3bf4)));
                v15 = (void *)v8->f0x20_64;
                v16 = (uint32_t)sub_1411ace50(local_3bf4, v8->f0x1c_32, v15);
                if (v16 == -1 || v15 == NULL) goto continue_b15;
                v17 = v10->f0x18_32;
                v18 = ((char *)(v15)) + (uint64_t)v16 * 144;
                if (*(uint8_t *)(((char *)(v18)) + 124) == 0) {
                    sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_3ba8)), *(uint32_u *)&local_3ba8[8], local_3bb8);
                    v11 = ((struct class_1465e3520 *)(*(ptr_u *)&local_3bf0[16]));
                    sub_14032cbe0(v11, ((struct s_14001cf40_32 *)(local_3ba8)), *(uint32_u *)(((char *)(v18)) + 16), *(uint32_u *)(((char *)(v18)) + 20), ((uint64_t)(local_3bb8)), 0x3f800000, v17);
                    v14 = v14;
                } else {
                    sub_14032c8a0(v11, ((struct s_14001cf40_32 *)(local_3ba8)), ((struct s_14032c8a0_2 *)(v18)), v17);
                }
            continue_b15:
                v19 = v13 + 1;
                v13 = v19;
            } while ((uint16_t)v14 != (uint16_t)v13);
            return;
        }
        if (v2 != 1) {
            return;
        }
        v5 = this->f0x10_32;
        sub_141372fb0(v1, (v5 << 16) | 2, 0); return;
    }
    v20 = sub_1411ace00(this->f0x10_16, v1);
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152);
    ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x18_64)));
    v22 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 16))));
    if (__builtin_expect(!!(v22 >= 2), 1)) {
        v23 = 1;
        do {
            sub_14540f110(((struct class_146696f80 *)(local_3ba8)), ((struct s_14001cf40_32 *)(local_3bf0)), (uint16_t)v23);
            v24 = (struct s_1411aca00_42 *)sub_1451e9270(((void *)(v20)), (uint32_t)(v23 - 1));
            v25 = v24->f0x21_8;
            if (v25 == 1 || v25 == 0) {
                v26 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3bf0));
                v27 = *(uint32_u *)&local_3bf0[8];
                if (__builtin_expect(!!(v27 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v26->f0x8_64)))), 0)) {
                    v28 = u128(0x3f80000000000000, 0x0);
                } else {
                    v29 = VCALL(v26, 30)(v26, v27);
                    VCALL(v26, 34)(v26, (uint32_t)v29, &local_3bd8);
                    v28 = local_3bd8;
                }
                __unknown("unlifted vcvtps2ph",   v28,   &v30);
                v24->f0x4_16 = v30;
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v28, v28, 1, 1, 3, 3),   &v31);
                v24->f0x6_16 = v31;
                __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v28, v28, 1, 2),   &v32);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v28, v28, 3, 3, 7, 7),   &v33);
                v24->f0x8_16 = v32;
                v24->f0xa_16 = v33;
            }
            v34 = (uint32_t)v23 + 1;
            v23 = v34;
        } while (v34 != (uint16_t)v22);
    }
    *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b98);
    return;
}

uint64_t sub_1411ace00(uint32_t a1, struct s_1415fd070_0 *a2)
{
    return sub_1411ace20(a2, (a1 << 16) + 2);
}

uint64_t sub_1411ace20(struct s_1415fd070_0 *a1, uint32_t a2)
{
    return sub_1415fd070(a1, a2, 0);
}

uint64_t sub_1411ace30(void)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf13(v1, 0xe5cd310a, 0xc9b954ea);
}

int32_t sub_1411ace50(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = ((char *)(a3)) + 128;
    v2 = 0;
    while (*(uint32_u *)v1 != a1) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 144;
    }
    return v2;
}

uint64_t sub_1411ace80(uint32_t a1, struct s_140b98260_0 *a2)
{
    return ((uint64_t)(sub_1411acea0(a2, (a1 << 16) + 2)));
}

struct class_1465e29a0 *sub_1411acea0(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e29a0 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e29a0 *)sub_1407f2880(1112);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e29a0 *)(v1))->ctor(((struct s_140014c20_0 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}
