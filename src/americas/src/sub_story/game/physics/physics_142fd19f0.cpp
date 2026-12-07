#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fd19f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/audio/audio_141347af0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b2a6d0.h"
#include "americas/src/sub_story/game/network/network_141b2a710.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/audio/audio_142fd1970.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_1463b0b40 *class_1463b09b0::vf5()
{
    struct class_1463b0b40 *v1;

    v1 = (struct class_1463b0b40 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1463b0b40 *)(v1))->ctor(this);
    }
    return v1;
}

void *class_1463b67a0::vf6(void *a2, void *a3, struct class_1463b5c60 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4;
    uint64_t v5;
    struct s_142fd1a20_32 *v6;
    struct s_142fd1a20_33 *v7;
    uint8_t local_e8[8];
    uint8_t local_e0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = a6;
    v3 = a5;
    if (a4 == NULL) {
        v4 = *(uint128_t *)v1;
        local_e0 = v2;
        *(uint32_u *)local_e8 = v3;
        v5 = (uint64_t)local_c8;
        a4 = NULL;
    } else {
        v6 = (struct s_142fd1a20_32 *)a4->f0x28_64;
        v7 = (struct s_142fd1a20_33 *)sub_14134d000(a4);
        if (v6 != NULL && v7 != NULL && v6->f0x30_8 == 3 && v7->f0x30_8 == 4) {
            if (v2 == 0) {
                *(uint128_t *)a2 = *(uint128_t *)v1;
                return a2;
            }
            local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_b8, &local_58);
            sub_142f5ecd0(v6, v7, ((uint64_t)(local_88)), ((uint64_t)(local_98)), ((uint64_t)(local_a8)));
            *(uint128_t *)a2 = local_58;
            return a2;
        }
        v4 = *(uint128_t *)v1;
        local_e0 = v2;
        *(uint32_u *)local_e8 = v3;
        v5 = (uint64_t)local_c8;
    }
    *(uint128_t *)v5 = v4;
    ((struct class_1463b09b0 *)((struct class_1463b09b0 *)this))->vf6(a2, a3, a4, *(uint64_u *)local_e8, local_e0, v5);
    return a2;
}

void *class_1463b09b0::vf6(void *a2, void *a3, struct class_1463b5c60 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3;
    struct s_142fd1b50_32 *v4;
    uint64_t v5;
    uint32_t v6;
    int32_t v7;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = this->f0x30_32;
    v2 = this->f0x34_32;
    v3 = this->f0x38_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48))));
    if (a4 == NULL) {
        return a2;
    }
    if ((uint8_t)sub_141b2a6d0(a4) == 0) {
        if ((a4->f0x10_8 & 1) != 0) {
            v4 = (struct s_142fd1b50_32 *)sub_14134d000(a4);
            v5 = a4->f0x28_64;
        } else {
            v4 = (struct s_142fd1b50_32 *)a4->f0x28_64;
            v5 = sub_14134d000(a4);
        }
        if ((uint8_t)sub_141b2a710(v4, ((void *)(v5))) == 0) {
            if (__builtin_expect(!!(a6 == 0 && (this->f0x54_8 & 1) != 0), 0)) {
                *(uint128_t *)a2 = *(uint128_t *)a7;
            }
        } else {
            v6 = a5;
            sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
            if ((a4->f0x10_8 & 1) != 0) {
                sub_140dec010(a4, ((struct s_1401013c0_1 *)(local_a8)));
            } else {
                sub_141bb2920(((struct s_1400016d0_33 *)(a4->f0x28_64)), ((struct s_1400ff690_0 *)(local_a8)));
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_a8)), a2);
            if (v6 == 0) {
                return a2;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 81))(v4)   == 0) {
                return a2;
            }
            sub_14006e840(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), ((struct s_14002cac0_1 *)(local_68)), v6);
            if (*(uint8_t *)local_68 != 0) {
                v7 = *(uint32_u *)&local_68[4];
                if (v7 >= 0) {
                    if (VCALL(v4, 21)(v4)   != 0) {
                        sub_145026220(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), (uint32_t)v7, local_68);
                        *(uint128_t *)a2 = *(uint128_t *)&local_68[48];
                    }
                }
            }
        }
    } else {
        sub_142fd1cf0(a4, a2);
    }
    return a2;
}

void sub_142fd1cf0(void *a1, void *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = ((char *)(a1)) + 48;
    if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(v1))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_28);
        *(uint128_t *)a2 = local_28;
    }
    return;
}

struct class_1463b0b40 *class_1463b0b40::ctor(struct class_1463b09b0 *a2)
{
    this->f0x8_8 = a2->f0x9_8;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463b0b40_vtbl *)((void *)&g_1463b0b40));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->vf4();
    this->f0x20_64 = (uint64_t)a2;
    return this;
}

uint128_t class_1463b0b40::vf4()
{
    this->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return 0;
}
