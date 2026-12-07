#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044ab90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_14044ab90(struct s_14044ab90_0 *a1, uint32_t a2, struct s_14044acf0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14044ab90_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 45) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 144);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14044acf0(a3);
    v5 = *(ptr_u *)&g_1499ab178;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_14044acf0(struct s_14044acf0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v25, v26;
    uint32_t v15, v19, v23;
    void *v16, *v20, *v24;

    VCALL(&a1->f0x10_64, 0)((void *)a1 + 16, 0);
    VCALL(&a1->f0x160_64, 0)((void *)a1 + 352, 0);
    VCALL(&a1->f0x2b0_64, 0)((void *)a1 + 688, 0);
    VCALL(&a1->f0x400_64, 0)((void *)a1 + 1024, 0);
    VCALL(&a1->f0x550_64, 0)((void *)a1 + 1360, 0);
    VCALL(&a1->f0x6a0_64, 0)((void *)a1 + 1696, 0);
    VCALL(&a1->f0x7f0_64, 0)((void *)a1 + 2032, 0);
    VCALL(&a1->f0x940_64, 0)((void *)a1 + 2368, 0);
    VCALL(&a1->f0xa90_64, 0)((void *)a1 + 2704, 0);
    VCALL(&a1->f0xbe0_64, 0)((void *)a1 + 3040, 0);
    VCALL(&a1->f0xd30_64, 0)((void *)a1 + 3376, 0);
    VCALL(&a1->f0xe80_64, 0)((void *)a1 + 3712, 0);
    VCALL(&a1->f0xfd0_64, 0)((void *)a1 + 4048, 0);
    VCALL(&a1->f0x1120_64, 0)((void *)a1 + 4384, 0);
    v1 = a1->f0x12d0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 36);
    }
    a1->f0x12d0_64 = 0;
    v2 = a1->f0x12d8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 36);
    }
    a1->f0x12d8_64 = 0;
    v3 = a1->f0x12e0_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 36);
    }
    a1->f0x12e0_64 = 0;
    v4 = a1->f0x12e8_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 36);
    }
    a1->f0x12e8_64 = 0;
    v5 = a1->f0x12f0_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 36);
    }
    a1->f0x12f0_64 = 0;
    v6 = a1->f0x12f8_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 36);
    }
    a1->f0x12f8_64 = 0;
    v7 = a1->f0x1300_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 36);
    }
    a1->f0x1300_64 = 0;
    v8 = a1->f0x1308_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 36);
    }
    a1->f0x1308_64 = 0;
    v9 = a1->f0x1310_64;
    if (v9 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 36);
    }
    a1->f0x1310_64 = 0;
    v10 = a1->f0x1318_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 36);
    }
    a1->f0x1318_64 = 0;
    v11 = a1->f0x1320_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 36);
    }
    a1->f0x1320_64 = 0;
    v12 = a1->f0x1328_64;
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 36);
    }
    a1->f0x1328_64 = 0;
    v13 = a1->f0x1330_64;
    if (v13 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 36);
    }
    a1->f0x1330_64 = 0;
    v14 = a1->f0x1338_64;
    if (v14 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 36);
    }
    a1->f0x1338_64 = 0;
    a1->f0x16b8_64 = (uint64_t)&g_14653f5a8;
    a1->f0x16e8_64 = (uint64_t)&g_14653f5d0;
    v15 = a1->f0x171c_32;
    if (v15 != 0) {
        v16 = (void *)a1 + 5920;
        v17 = (uint64_t)v15 * 104;
        for (;;) {
            VCALL(v16, 0)(v16, 0);
            v16 = v16 + 104;
            v18 = v17 - 104;
            if (v17 == 104) break;
            v17 = v18;
        }
    }
    a1->f0x1718_64 = 3;
    a1->f0x1500_64 = (uint64_t)&g_14653f5a8;
    a1->f0x1530_64 = (uint64_t)&g_14653f5d0;
    v19 = a1->f0x1564_32;
    if (v19 != 0) {
        v20 = (void *)a1 + 5480;
        v21 = (uint64_t)v19 * 104;
        for (;;) {
            VCALL(v20, 0)(v20, 0);
            v20 = v20 + 104;
            v22 = v21 - 104;
            if (v21 == 104) break;
            v21 = v22;
        }
    }
    a1->f0x1560_64 = 3;
    a1->f0x1348_64 = (uint64_t)&g_14653f5a8;
    a1->f0x1378_64 = (uint64_t)&g_14653f5d0;
    v23 = a1->f0x13ac_32;
    if (v23 != 0) {
        v24 = (void *)a1 + 5040;
        v25 = (uint64_t)v23 * 104;
        for (;;) {
            VCALL(v24, 0)(v24, 0);
            v24 = v24 + 104;
            v26 = v25 - 104;
            if (v25 == 104) break;
            v25 = v26;
        }
    }
    a1->f0x13a8_64 = 3;
    return;
}
