#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int32_t sub_14100c980(void *a1)
{
    void *v1;
    struct s_14100c980_32 *v2;
    uint32_t v3;
    uint8_t local_20[8];

    v1 = ((char *)(a1)) - 232;
    v2 = (struct s_14100c980_32 *)sub_14100b6d0(((struct class_1461ab580 *)(v1)));
    if (v2 == NULL) {
        v3 = 0;
    } else if (*(uint32_u *)(v2->f0x0_64 + 28) == 0x80000014) {
        v3 = v2->f0x8_32;
    } else if (sub_14100ca20(((char *)(a1)) + 36, v1) != 0) {
        v3 = 1;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_20)), 2);
        sub_140644ef0();
        v3 = (uint32_t)sub_14100cdb0(*(uint32_u *)(*(uint64_u *)(((char *)(a1)) - 224) + 1196), v2);
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_20)));
    }
    return v3;
}

void *sub_14100ca20(void *a1, void *a2)
{
    void *v1;
    uint32_t local_c;

    local_c = 0xd96faea9;
    v1 = (void *)VCALL(a2, 1)(a2, &local_c);
    return (void *)sub_14100ca60(*(uint64_u *)a1, v1);
}

uint64_t sub_14100ca60(uint64_t a1, void *a2)
{
    return VCALL(a2, 3)(a2, (~a1 & 0x300000000) == 0 ? (uint32_t)a1 : 0);
}

uint64_t sub_14100ca90(struct s_14100ca90_0 *a1, uint32_t a2, struct s_14100ca90_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v5, v6, v7, v9, v12, v13, v14;
    struct s_14100ca90_32 *v4;
    int32_t v8, v11;
    uint32_t v10;
    struct class_146318d70 *v15;
    uint8_t local_168[44];
    uint32_t local_13c;
    uint8_t local_138[41];
    uint8_t local_108[212];

    v1 = ((char *)((void *)a1)) - 40;
    v2 = a2;
    v3 = (void *)VCALL(v1, 15)(v1);
    if ((uint32_t)(uint64_t)v3 <= a2) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)(((char *)((void *)a1)) - 8);
    v4 = ((struct s_14100ca90_32 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3))));
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    if (v4->f0x18_64 != 0) {
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return ((fn_t)v6)(v4);
        }
        return ((fn_t)v6)(v5, v4);
    }
    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 40 == (uint64_t)local_108) {
        v7 = 0;
    } else {
        v8 = a1->f0xf8_32;
        *(uint32_u *)&local_108[208] = v8;
        if (v8 == 0) {
            v7 = 0;
        } else {
            memcpy(&local_108[16], ((char *)((void *)a1)) + 56, (int64_t)v8 << 2);
            v7 = *(uint32_u *)&local_108[208];
        }
    }
    *(uint32_u *)&local_108[208] = v7 + 1;
    *(uint32_u *)(local_168 + ((int64_t)(int32_t)v7 << 2) + 112) = 0x2b2c0552;
    v9 = *(int32_u *)&local_108[208];
    *(ptr_u *)local_108 = &local_108[16];
    *(uint64_u *)&local_108[8] = v9;
    sub_141b19d80(&local_13c, a2);
    v10 = local_13c;
    if (v10 != 0) {
        v11 = *(uint32_u *)&local_108[208];
        *(uint32_u *)&local_108[208] = v11 + 1;
        *(uint32_u *)(local_168 + ((int64_t)v11 << 2) + 112) = v10;
        v12 = *(int32_u *)&local_108[208];
        *(ptr_u *)local_108 = &local_108[16];
        *(uint64_u *)&local_108[8] = v12;
    }
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_138))->ctor_14();
    *(uint64_u *)&local_138[24] = 0;
    *(ptr_u *)local_138 = (void *)&g_146625940;
    *(ptr_u *)&local_138[16] = (void *)&g_1461af828;
    *(uint8_t *)&local_138[40] = v4->f0x28_8;
    *(uint32_u *)&local_138[32] = v4->f0x20_32;
    sub_14100ccd0(((struct s_14100ccd0_0 *)(local_138)), ((struct s_1403873b0_32 *)(local_108)));
    v13 = a3->f0x0_64;
    v14 = a3->f0x8_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        ((fn_t)v14)(local_138);
    } else {
        ((fn_t)v14)(v13, local_138);
    }
    *(ptr_u *)local_138 = (void *)&g_1466259a0;
    *(ptr_u *)&local_138[16] = (void *)&g_1466259f8;
    v15 = ((struct class_146318d70 *)(*(ptr_u *)&local_138[24]));
    if (v15 != NULL) {
        v15->vt->vf0(v15, 1);
    }
    *(ptr_u *)local_138 = (void *)&g_146209118;
    v3 = (void *)sub_144faf870(((struct class_146209118 *)(local_138)));
    return (uint64_t)v3;
}

uint64_t sub_14100cca0(struct s_14100cca0_0 *a1, uint64_t a2)
{
    struct s_14100cca0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14100cca0_32 *)a1->f0x8_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(a2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    *(uint32_u *)a1->f0x0_64 = v4;
    return v4;
}

void sub_14100ccd0(struct s_14100ccd0_0 *a1, struct s_14100ccd0_1 *a2)
{
    struct class_146318d70 *v1, *v2;
    int32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct class_146318d70 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1);
    }
    v2 = (struct class_146318d70 *)sub_144f97130(232);
    if (v2 == NULL) {
        a1->f0x18_64 = (uint64_t)v2;
        return;
    }
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_146318d70_vtbl *)((void *)&g_146318d70));
    *(v256_u *)(((char *)((void *)v2)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 196) = v256(0, 0, 0, 0);
    if ((void *)&v2->f0x10_64 == a2) {
        a1->f0x18_64 = (uint64_t)v2;
        return;
    }
    v3 = a2->f0xd0_32;
    v4 = ((char *)((void *)v2)) + 32;
    v2->f0xe0_32 = v3;
    if (v3 == 0) {
        v5 = 0;
    } else {
        memcpy(v4, ((char *)((void *)a2)) + 16, (int64_t)v3 << 2);
        v5 = (int32_t)v2->f0xe0_32;
    }
    v2->f0x10_64 = (uint64_t)v4;
    a1->f0x18_64 = (uint64_t)v2;
    v2->f0x18_64 = v5;
    return;
}

int32_t sub_14100cdb0(uint32_t a1, void *a2)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v5, v9, v10, v11, v13, v14, v15;
    uint32_t v3, v7, v17;
    struct s_14100cdb0_32 *v4;
    void *v6;
    struct s_140051860_0 *v8;
    uint8_t v12, v16;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[97];

    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)a2));
    *(uint128_t *)local_a8 = 0;
    v2 = sub_14082fec0(96, 0);
    if ((uint8_t)sub_14082fee0(v1, 0x8000005f, (uint32_t)v2, local_a8) == 0) {
        return 0;
    }
    sub_1454bfed0(&local_bc, a1);
    v3 = local_bc;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14100cdb0_32 *)sub_144f61f30(v3);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x344_8 == 7) {
        return 0;
    }
    v5 = ((uint64_t)(((char *)(sub_144f61f30(local_bc))) + 836));
    if (*(uint8_t *)v5 == 4 || *(uint8_t *)v5 == 5 || *(uint8_t *)v5 == 6) {
        return 0;
    }
    v6 = (void *)sub_144f61f30(local_bc);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v6, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
    v7 = *(uint32_u *)&local_a8[4];
    v8 = ((struct class_14654fd20 *)(*(ptr_u *)&local_98[24]));
    local_b0 = (uint64_t)a2;
    if ((v7 >> 29) & 1) {
        v9 = *(uint64_u *)&g_14abce178;
        v10 = *(uint64_u *)&local_a8[8];
        *(ptr_u *)local_b8 = a2;
        v11 = v9 + 0x1fffff;
        v12 = (v11 >= (uint64_t)a2) & (v9 <= (uint64_t)a2);
        if (v12 != 1) {
            v13 = (v11 & 0xffffffffffffff00) | v12;
        } else {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)local_b8 - v14;
            v16 = (uint64_t)local_b8 < v14;
            if (!(((v15 > 0xffffff) | v16) != 0)) {
                v13 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v13 + (v15 >> 9)) = 1;
            } else {
                v13 = (v11 & 0xffffffffffffff00) | v16;
            }
        }
        v17 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v10))(local_b8, v13);
    } else {
        if ((v7 >> 30) & 1) {
            local_b0 = (uint64_t)a2 + 8;
        }
        sub_140051860(v8, local_a8, 1, &local_b0, ((uint64_t)(local_b8)), 1);
        v17 = *(uint32_u *)local_b8;
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
    }
    return v17;
}
