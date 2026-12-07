#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144963540.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/renderer/renderer_1443651b0.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"

void sub_144963540(void *a1, struct s_144963540_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint64_t rbp;
    void *v1, *v2, *v3, *v4, *v8, *v12, *v13, *v18, *v19;
    uint32_t v5, v6, v7;
    struct s_144963540_35 *v9;
    uint64_t v10, v14, v20;
    struct s_1443651b0_1 *v11;
    uint8_t v15, v17, v21;
    struct s_144963540_39 *v16;
    struct s_144963540_34 *v22;
    uint8_t local_160[17];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[112];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a12;
    v6 = a11;
    v7 = a10;
    local_d8 = *(uint128_t *)a9;
    local_e8 = *(uint128_t *)v1;
    local_f8 = *(uint128_t *)v2;
    local_108 = *(uint128_t *)v3;
    local_118 = *(uint128_t *)v4;
    local_128 = *(uint128_t *)a4;
    sub_140a7ff00(local_c8, &local_128, &local_118, &local_108, &local_f8, &local_e8, &local_d8, v7, v6, v5);
    if (a3 == -1) {
        v8 = (void *)a2->f0x10_64;
        v9 = *(ptr_u *)VCALL(v8, 26)(v8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8)   == 0) {
            return;
        }
        v10 = 0;
        do {
            v11 = (struct s_1443651b0_1 *)(uint64_t)(uint32_t)v10;
            VCALL(v8, 9)(v8, local_160, v11);
            v12 = *(ptr_u *)&local_160[8];
            if (v12 != NULL) {
                VCALL(v12, 51)(v12, *(uint8_t *)&local_160[16]);
            }
            if (*(uint8_t *)(sub_145269d20(v9->f0x58_64, (uint8_t)v10) + 8) != 1) goto continue_b11;
            v13 = *(ptr_u *)&local_160[8];
            v14 = VCALL(v13, 26)(v13, v11);
            v15 = *(uint8_t *)&local_160[16];
            rbp = (rbp & 0xffffffffffffff00) | v15;
            if (*(uint8_t *)(sub_145269d20(*(uint64_u *)(*(uint64_u *)v14 + 88), v15) + 8) != 1) {
                v11 = (struct s_1443651b0_1 *)(uint64_t)(uint32_t)rbp;
            } else {
                v16 = (struct s_144963540_39 *)VCALL(a1, 21)(a1, v15);
                v11 = (void *)v16 + 32;
                local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1443651b0(&local_148, v11, local_c8);
                v16->f0x90_32 = 0x3f800000;
            }
        continue_b11:
            v17 = (uint8_t)v10 + 1;
            v10 = (v10 & 0xffffffffffffff00) | v17;
        } while (v17 < ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, v11));
    } else {
        v18 = (void *)a2->f0x10_64;
        VCALL(v18, 9)(v18, local_160, a3);
        v19 = *(ptr_u *)&local_160[8];
        v20 = VCALL(v19, 26)(v19);
        v21 = *(uint8_t *)&local_160[16];
        if (*(uint8_t *)(sub_145269d20(*(uint64_u *)(*(uint64_u *)v20 + 88), v21) + 8) == 1) {
            v22 = (struct s_144963540_34 *)VCALL(a1, 21)(a1, v21);
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1443651b0(&local_138, (void *)v22 + 32, local_c8);
            v22->f0x90_32 = 0x3f800000;
        }
    }
    return;
}

void sub_1449637e0(void *a1)
{
    struct s_1449637e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449637e0_33 *v3;
    uint32_t v6, v7, v8;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449637e0_33 *)v1->f0x0_64;
    local_80 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449637e0_33 *)local_80;
        }
    }
    v6 = v1->f0x88_32;
    v7 = v1->f0x80_32;
    v8 = v1->f0x78_32;
    local_28 = *(uint128_u *)((void *)v1 + 104);
    local_38 = *(uint128_u *)((void *)v1 + 88);
    local_48 = *(uint128_u *)((void *)v1 + 72);
    local_58 = *(uint128_u *)((void *)v1 + 56);
    local_68 = *(uint128_u *)((void *)v1 + 40);
    local_78 = *(uint128_u *)((void *)v1 + 24);
    sub_144963540(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, &local_78, &local_68, &local_58, &local_48, &local_38, &local_28, v8, v7, v6);
    return;
}
