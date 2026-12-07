#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

uint64_t sub_14100bc90(struct s_14100bc90_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14100bc90_32 *v1;
    uint8_t v2, v6;
    uint64_t v3, v4, v13;
    struct s_14100bc90_33 *v5;
    uint16_t v7, v12;
    uint32_t v8;
    int32_t v9, v10, v11;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_14100bc90_32 *)a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (struct s_14100bc90_33 *)a5;
    if ((uint8_t)a4 != 11) {
        v6 = v2;
    } else {
        v7 = v1->f0x4_16;
        v8 = v1->f0x0_32;
        *(uint32_u *)local_50 = 0;
        *(uint16_u *)&local_50[4] = 0xff00;
        *(uint32_u *)local_48 = v8;
        *(uint16_u *)&local_48[4] = v7;
        sub_140592930(&local_64, 4, (v4 & 0xffffffffffffff00) | 5, local_50, v4, v3, v2, local_48);
        v9 = local_64;
        v10 = a1->f0x2c_32;
        v11 = a1->f0x28_32;
        v12 = v5->f0x4_16;
        *(uint32_u *)local_48 = v5->f0x0_32;
        *(uint16_u *)&local_48[4] = v12;
        v13 = VCALL(a1, 6)(a1, (uint32_t)(v9 < v11 ? v11 : (v9 < v10 ? v9 : v10)), a2, a3, 11, local_48);
        if ((uint32_t)v13 != 0) {
            return v13;
        }
        v4 = a6;
        v6 = a8;
        v3 = a7;
    }
    *(uint32_u *)local_58 = v1->f0x0_32;
    *(uint8_t *)&local_58[4] = v1->f0x4_8;
    *(uint8_t *)&local_58[5] = v1->f0x5_8;
    *(uint32_u *)local_60 = v5->f0x0_32;
    *(uint8_t *)&local_60[4] = v5->f0x4_8;
    *(uint8_t *)&local_60[5] = v5->f0x5_8;
    v13 = sub_14100bff0(a1, a2, a3, a4, local_60, v4, v3, v6, local_58);
    return v13;
}

uint64_t class_146546f30__vf6(uint64_t a1, int32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint64_t v1, v4;
    struct s_14100be00_32 *v2;
    uint32_t v3;
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14100be00_32 *)a6;
        v3 = (rbx & 0xffffffffffffff00) | a5;
        local_70 = 0;
        sub_14100bed0(&local_70, (uint32_t)a2);
        *(uint32_u *)local_78 = 0;
        *(uint16_u *)&local_78[4] = 0xff01;
        v4 = (uint32_t)sub_14100beb0(&local_70);
        *(uint32_u *)local_80 = v2->f0x0_32;
        *(uint8_t *)&local_80[4] = v2->f0x4_8;
        *(uint8_t *)&local_80[5] = v2->f0x5_8;
        v1 = sub_140592930(a3, a4, v3, local_80, &local_70, v4, 11, local_78);
    }
    return v1;
}

uint64_t sub_14100beb0(void *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = v1 + 1;
            if (*(uint8_t *)(a1 + v1 + 1) == 0) {
                return v2;
            }
            v1 = v2;
        }
    }
    return 0;
}

void sub_14100bed0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14100bf00();
    sub_14100bf10(a1, (uint32_t)v1, a2); return;
}

int32_t sub_14100bf00(void)
{
    return *(uint32_u *)&g_146ba7ff0;
}

void sub_14100bf10(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v8;
    uint64_t v3, v5;
    void *v4, *v9;
    bool v6;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a2 > 2) {
        return;
    }
    v1 = a3 / 60;
    v2 = a3 % 60;
    if (a2 == 2) {
        local_48 = v2;
        v3 = 64;
        v4 = (void *)"%02d:%02d";
        v5 = v1;
    } else {
        v6 = (int32_t)a3 < 720;
        v7 = v6 ? v1 : v1 - 12;
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        v8 = v7 != 0 ? v7 : 12;
        if (v6) {
            v9 = *(ptr_u *)&g_148fdc838;
        } else {
            v9 = *(ptr_u *)&g_148fdc848;
        }
        if (v9 != NULL) {
            VCALL(v9, 5)(v9, local_38, 32, 1);
        }
        local_48 = v2;
        local_40 = (uint64_t)local_38;
        v3 = 64;
        v4 = (void *)"%d:%02d %s";
        v5 = v8;
    }
    sub_144fcb2d0(a1, v3, v4, v5);
    return;
}

uint64_t sub_14100bff0(struct s_14100bff0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14100bff0_32 *v1;
    uint128_t v2;
    uint8_t v3;
    struct s_14100bff0_33 *v4;
    uint32_t v5;
    uint16_t v6, v12;
    int32_t v7, v8, v9, v10;
    uint64_t v11;
    uint8_t local_98[16];
    uint8_t local_64[6];
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_14100bff0_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    v4 = (struct s_14100bff0_33 *)a5;
    v5 = v1->f0x0_32;
    v6 = v1->f0x4_16;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    *(uint32_u *)local_64 = v5;
    *(uint16_u *)&local_64[4] = v6;
    *(uint128_u *)local_98 = v2;
    sub_140592930(&local_5c, 4, (a3 & 0xffffffffffffff00) | 5, local_48, *(uint64_u *)local_98, *(uint64_u *)&local_98[8], v3, local_64);
    v7 = local_5c;
    v8 = a1->f0x2c_32;
    v9 = a1->f0x28_32;
    v10 = v7 < v9 ? v9 : (v7 < v8 ? v7 : v8);
    *(uint32_u *)local_48 = v10;
    if (__builtin_expect(!!((uint8_t)a4 != 11), 0)) {
        *(uint32_u *)local_50 = 0;
        *(uint16_u *)&local_50[4] = 0xff00;
        *(uint32_u *)local_58 = v4->f0x0_32;
        *(uint8_t *)&local_58[4] = v4->f0x4_8;
        *(uint8_t *)&local_58[5] = v4->f0x5_8;
        v11 = sub_140592c40(a2, a3, a4, local_58, local_48, 4, 5, local_50, (void *)a1 + 16);
    } else {
        v12 = v4->f0x4_16;
        *(uint32_u *)local_64 = v4->f0x0_32;
        *(uint16_u *)&local_64[4] = v12;
        v11 = VCALL(a1, 6)(a1, (uint32_t)v10, a2, a3, 11, local_64);
    }
    return v11;
}
