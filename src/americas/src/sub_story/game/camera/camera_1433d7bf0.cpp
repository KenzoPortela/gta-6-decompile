#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d7bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff220 *sub_1433d7bf0(void)
{
    struct class_1463ff220 *v1;

    v1 = (struct class_1463ff220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463ff220 *)(v1))->ctor();
    }
    return v1;
}

void sub_1433d7c20(uint64_t a1, struct class_1463ff220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff220 *)(a2))->ctor(); return;
}

struct class_1463ff220 *class_1463ff220::ctor()
{
    this->vt = ((struct class_1463ff220_vtbl *)((void *)&g_1463ff220));
    return this;
}

int8_t class_1463ff220__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xef3dcbf0) | (a2 == 0x48c5e895);
}

void *class_1463ff220__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x48c5e895;
    return a2;
}

void *sub_1433d7c70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xef3dcbf0;
    return a2;
}

int32_t class_1463ff220::vf4(struct s_14007cb10_16 *a2)
{
    struct s_1433d7c80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v17, v22;
    bool v6, v19, v24;
    uint32_t v7, v13, v14, v15, v18, v23;
    void *v9, *v10;
    uint8_t v11;
    struct s_1433d7c80_33 *v12;
    int32_t v20, v21;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x10_8;
            local_28 = this->f0x8_64;
            sub_1433d7f50(((struct s_140004550_1 *)(v10)), &local_28, v11);
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e390));
            v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
            v14 = a2->f0x54_32;
            v15 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v13 & 0x7fff) << 2)) << 7) & 0xffc00000) | v13 | 0x118000;
            if (v14 != 0) {
                v16 = 0;
                do {
                    v17 = (uint64_t)a2 + (v16 << 2) + 64;
                    v18 = atomic_cas32(v17, 0xffffffff, v15);
                    v19 = v18 == -1;
                    if (v19) {
                        return v19 ? 0xffffffff : (uint64_t)v18;
                    }
                    v16 = v16 + 1;
                } while (v14 != v16);
            }
            for (;;) {
                v20 = atomic_add32((uint64_t)&a2->f0x54_32, 1);
                v21 = v20 + 1;
                if (v21 >= 6) break;
                v22 = (uint64_t)a2 + ((int64_t)v20 << 2) + 64;
                v23 = atomic_cas32(v22, 0xffffffff, v15);
                v24 = v23 == -1;
                if (v24) {
                    return v24 ? 0xffffffff : (uint64_t)v23;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463ff220::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1433d7da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v17, v22;
    bool v6, v19, v24;
    uint32_t v7, v13, v14, v15, v18, v23;
    void *v9, *v10;
    uint8_t v11;
    struct s_1433d7da0_33 *v12;
    int32_t v20, v21;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x10_8;
            local_28 = this->f0x8_64;
            sub_1433d7f50(((struct s_140004550_1 *)(v10)), &local_28, v11);
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e390));
            v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
            v14 = a2->f0x48_32;
            v15 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v13 & 0x7fff) << 2)) << 7) & 0xffc00000) | v13 | 0x118000;
            if (v14 != 0) {
                v16 = 0;
                do {
                    v17 = (uint64_t)a2 + (v16 << 2) + 40;
                    v18 = atomic_cas32(v17, 0xffffffff, v15);
                    v19 = v18 == -1;
                    if (v19) {
                        return v19 ? 0xffffffff : (uint64_t)v18;
                    }
                    v16 = v16 + 1;
                } while (v14 != v16);
            }
            for (;;) {
                v20 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v21 = v20 + 1;
                if (v21 >= 9) break;
                v22 = (uint64_t)a2 + ((int64_t)v20 << 2) + 40;
                v23 = atomic_cas32(v22, 0xffffffff, v15);
                v24 = v23 == -1;
                if (v24) {
                    return v24 ? 0xffffffff : (uint64_t)v23;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ff220 *class_1463ff220::vf6()
{
    struct class_1463ff220 *v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = (struct class_1463ff220 *)sub_144f97130(24);
    if (v1 != NULL) {
        v2 = this->f0x10_8;
        local_18 = this->f0x8_64;
        ((struct class_1463ff220 *)(v1))->ctor_2(&local_18, v2);
    }
    return v1;
}

int32_t class_1463ff220__vf7(void)
{
    struct s_1433d7f00_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875e390));
    return v1->f0xc_32 != v1->f0x10_32 ? (uint32_t)0 : 36;
}

struct class_14659e650 *class_1463ff220__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b213b8));
}

struct class_1463ff220 *class_1463ff220::ctor_2(void *a2, uint8_t a3)
{
    this->vt = ((struct class_1463ff220_vtbl *)((void *)&g_1463ff220));
    this->f0x8_64 = *(uint64_u *)a2;
    this->f0x10_8 = a3;
    return this;
}

struct s_1433d7f50_0 *sub_1433d7f50(struct s_1433d7f50_0 *a1, void *a2, uint8_t a3)
{
    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_8 = a3;
    return a1;
}
