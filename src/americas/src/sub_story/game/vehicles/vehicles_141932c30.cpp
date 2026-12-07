#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932c30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

int32_t class_1466808f8::vf1(struct s_1400525e0_35 *a2)
{
    struct s_141932f30_3 *v1;
    struct s_140092760_0 *v2;
    uint64_t v3, v7, v11, v14, v18, v20, v24, v29;
    uint32_t v4, v5, v6, v9, v10, v13, v16, v17, v19, v22, v23, v26, v27, v28;
    void *v8, *v12, *v15, *v21, *v25, *v30;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_34[12];
    uint64_t local_28;

    v1 = (struct s_141932f30_3 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141932f30(((struct s_140008a30_3 *)(local_34)), ((struct s_140008a30_3 *)(local_40)), a2, v1, this->f0x60_32, this->f0x58_64, this->f0x64_32, this->f0x68_32) == 0) {
        return 0;
    }
    sub_140092750(&local_28, sub_144d9e2f0(a2, 0xe6e17f14));
    v2 = (struct s_140092760_0 *)local_28;
    local_44 = 0;
    v3 = sub_140092760(v2, &local_44);
    v4 = v3;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = local_44;
    if (v5 != 0x49f11bde) {
        if (v5 != 0x9d11e132) {
            return v4;
        }
        v6 = this->f0x34_32;
        if (v6 != this->f0x30_32) {
            v7 = v6;
            v8 = (void *)this->f0x38_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
            v10 = this->f0x34_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(this->f0x38_64)), ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
            }
            v11 = this->f0x38_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            this->f0x38_64 = (uint64_t)v8;
            this->f0x30_32 = v9;
            v7 = this->f0x34_32;
        }
        this->f0x34_32 = v7 + 1;
        v12 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 12;
        *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)&local_34[8];
        *(uint64_u *)v12 = *(uint64_u *)local_34;
        v13 = this->f0x44_32;
        if (v13 != this->f0x40_32) {
            v14 = v13;
            v15 = (void *)this->f0x48_64;
        } else {
            v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
            v15 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
            v17 = this->f0x44_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(this->f0x48_64)), ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
            }
            v18 = this->f0x48_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            this->f0x48_64 = (uint64_t)v15;
            this->f0x40_32 = v16;
            v14 = this->f0x44_32;
        }
        this->f0x44_32 = v14 + 1;
    } else {
        v19 = this->f0x14_32;
        if (v19 != this->f0x10_32) {
            v20 = v19;
            v21 = (void *)this->f0x18_64;
        } else {
            v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            v21 = (void *)sub_144d9c140(4, ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3));
            v23 = this->f0x14_32;
            if (v23 != 0) {
                memcpy(v21, ((void *)(this->f0x18_64)), ((uint64_t)v23 << 2) + ((uint64_t)v23 << 3));
            }
            v24 = this->f0x18_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            this->f0x18_64 = (uint64_t)v21;
            this->f0x10_32 = v22;
            v20 = this->f0x14_32;
        }
        this->f0x14_32 = v20 + 1;
        v25 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 12;
        *(uint32_u *)(((char *)(v25)) + 8) = *(uint32_u *)&local_34[8];
        *(uint64_u *)v25 = *(uint64_u *)local_34;
        v26 = this->f0x24_32;
        if (v26 != this->f0x20_32) {
            v14 = v26;
            v15 = (void *)this->f0x28_64;
        } else {
            v27 = (v26 > 1 ? v26 >> 1 : 1) + v26;
            v15 = (void *)sub_144d9c140(4, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
            v28 = this->f0x24_32;
            if (v28 != 0) {
                memcpy(v15, ((void *)(this->f0x28_64)), ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3));
            }
            v29 = this->f0x28_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            this->f0x28_64 = (uint64_t)v15;
            this->f0x20_32 = v27;
            v14 = this->f0x24_32;
        }
        this->f0x24_32 = v14 + 1;
    }
    v30 = ((char *)(v15)) + (uint64_t)(uint32_t)v14 * 12;
    *(uint32_u *)(((char *)(v30)) + 8) = *(uint32_u *)&local_40[8];
    *(uint64_u *)v30 = *(uint64_u *)local_40;
    return v4;
}

int32_t sub_141932f30(struct s_141932f30_0 *a1, struct s_141932f30_1 *a2, struct s_141932fe0_2 *a3, struct s_141932f30_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint128_t v7, v8;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = (void *)a4->f0x18_64;
    v5 = a5;
    v6 = sub_141932fe0(a1, a2, a3, ((void *)(VCALL(v4, 37)(v4, v5))), v3, v2, v1);
    if ((uint8_t)v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_140817020)(a4, v5, a1->f0x4_32,   &v7);
        a1->f0x4_32 = v7;
        ((void (*)(FD_ANYARGS))sub_140817020)(a4, v5, a2->f0x4_32,   &v8);
        a2->f0x4_32 = v8;
    }
    return v6;
}

int32_t sub_141932fe0(struct s_141932fe0_0 *a1, struct s_141932fe0_1 *a2, struct s_141932fe0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v13;
    void *v2, *v6, *v11;
    uint64_t v3, v8, v12;
    float v4, v9;
    uint128_t v5, v10;
    struct s_140092760_0 *v7;
    struct s_140092760_0 *v14;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a4 == NULL) {
        return 0;
    }
    v1 = a6;
    v2 = (void *)a5;
    sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(a3, 0x91c4566))));
    v3 = sub_144d9e2f0(a3, 0x25580f79);
    sub_144debac0(&local_70, ((void *)(v3)));
    v4 = a3->f0x48_f32;
    a1->f0x4_f32 = v4;
    VCALL(a4, 4)(a4, v3,   &v5);
    v6 = ((char *)((void *)a1)) + 8;
    a1->f0x0_f32 = as_f32((uint32_t)v5) * v4;
    if ((uint8_t)sub_144debee0(((struct s_140014c20_0 *)(local_60)), v6) == 0) {
        sub_140092750(&local_68, sub_144d9e2f0(a3, 0xe6e17f14));
        v7 = (struct s_140092760_0 *)local_68;
        local_74 = 0;
        if ((uint8_t)sub_140092760(v7, &local_74) == 0) {
            return 0;
        }
        VCALL(v2, 5)(v2, v6, local_74 == 0x9d11e132 ? a7 : v1, a1->f0x4_32);
        v8 = (uint64_t)&local_68;
    } else {
        v8 = (uint64_t)&local_60;
    }
    v9 = a3->f0x4c_f32;
    a2->f0x4_f32 = v9;
    VCALL(a4, 4)(a4,   &v10);
    v11 = ((char *)((void *)a2)) + 8;
    a2->f0x0_f32 = as_f32((uint32_t)v10) * v9;
    v12 = sub_144debee0(((struct s_140014c20_0 *)(local_70)), v11);
    v13 = (v8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v12 != 0) {
        return v13;
    }
    sub_140092750(&local_68, sub_144d9e2f0(a3, 0xe6e17f14));
    v14 = (struct s_140092760_0 *)local_68;
    local_74 = 0;
    if ((uint8_t)sub_140092760(v14, &local_74) != 0) {
        VCALL(v2, 5)(v2, v11, local_74 == 0x9d11e132 ? a7 : v1, a2->f0x4_32);
        return v13;
    }
    return 0;
}
