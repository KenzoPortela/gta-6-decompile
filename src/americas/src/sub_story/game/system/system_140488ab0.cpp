#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140488ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/audio/audio_140488840.h"
#include "americas/src/sub_story/game/audio/audio_1404888d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145316d80.h"

void class_14652c020::vf7(struct s_140488ab0_1 *a2)
{
    struct s_140488ab0_33 *v1;
    void *v2, *v6, *v13, *v16;
    struct s_140488840_2 *v3;
    uint128_t v4;
    uint64_t v5, v8;
    uint32_t v7, v11, v12, v15;
    struct s_140488ab0_32 *v9;
    struct s_140488300_1 *v10;
    struct s_1452a1f40_0 *v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(this->f0x48_8 == 0), 0)) {
        this->f0x48_8 = 1;
        v1 = ((struct s_140487e50_32 *)(*(ptr_u *)this->f0x8_64));
        v2 = (void *)v1->f0x10_64;
        v3 = (struct s_140488840_2 *)v1->f0x18_64;
        v4 = *(uint128_t *)(((char *)(v2)) + 32);
        local_48 = *(uint128_t *)(((char *)(v2)) + 48);
        local_38 = v4;
        v5 = sub_140488840(&local_38, &local_48, v3);
        if (this->f0x28_32 < (uint32_t)v5) {
            v6 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v5 << 3);
            v7 = this->f0x2c_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v6, ((void *)(this->f0x30_64)), (uint64_t)v7 << 3);
            }
            v8 = this->f0x30_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            this->f0x30_64 = (uint64_t)v6;
            this->f0x28_32 = v5;
        }
        if (this->f0x38_32 * 1392 / 100 < (uint32_t)v5) {
            sub_1404888d0(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 56)), (uint32_t)v5);
        }
        sub_14006aff0(this);
    }
    v9 = (struct s_140488ab0_32 *)this->f0x60_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_140488300_1 *)sub_1452a1bf0(this->f0x38_32, ((void *)(this->f0x40_64)), a2->f0x40_32, (uint16_t)a2->f0x44_32);
    if (v10 != NULL) {
        sub_140488300(((struct s_140488300_0 *)(a2)), v10); return;
    }
    v11 = this->f0x2c_32;
    if (v11 == this->f0x28_32) {
        return;
    }
    v12 = v9->f0x4_32;
    local_58 = a2->f0x40_64;
    sub_145317020(&local_58, &local_78, v12);
    v13 = (void *)this->f0x30_64;
    local_68 = local_78;
    if (__builtin_expect(!!(sub_140488c50(v11, v13, &local_68) != 0), 0)) {
        return;
    }
    v14 = (struct s_1452a1f40_0 *)sub_140488420(((struct class_14652bd10 *)(this)), &local_78);
    if (v14 == NULL) {
        return;
    }
    v16 = (void *)this->f0x30_64;
    v15 = this->f0x2c_32;
    this->f0x2c_32 = v15 + 1;
    *(ptr_u *)(((char *)(v16)) + ((uint64_t)v15 << 3)) = v14;
    v10 = (struct s_140488300_1 *)sub_1452a1f30(v14, a2->f0x40_32, a2->f0x44_32);
    if (v10 == NULL) {
        return;
    }
    sub_140488300(((struct s_140488300_0 *)(a2)), v10); return;
}

uint64_t sub_140488c50(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 != 0) {
        v1 = *(uint128_t *)a3;
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(a2)) + v3);
            if ((v_fcmp_une32x4(v1, *(uint128_u *)(((char *)(v4)) + 32)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return (uint64_t)v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return 0;
}
