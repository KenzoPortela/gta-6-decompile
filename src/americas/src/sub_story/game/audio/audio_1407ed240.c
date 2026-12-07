#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407ed240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406749c0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb65e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/physics/physics_1453e4520.h"

uint64_t sub_1407ed240(void *a1, struct class_1463dec00 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1453e4520(a1, &local_18, a2);
    sub_1407ed280(a1);
    return sub_1407ed4e0(a1);
}

void sub_1407ed280(void *a1)
{
    uint64_t rdi;
    uint8_t v1, v15;
    int32_t v2;
    uint32_t v3, v5, v17;
    struct s_1407ed280_33 *v4;
    void *v6, *v7, *v14, *v16;
    struct s_1407ed280_34 *v8;
    uint128_t v9;
    uint16_t v10, v11, v12;
    uint64_t v13;
    uint8_t local_c2[10];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint8_t *)&g_1492e1a40;
    *(uint16_u *)&g_1476b4c00 = 0;
    if (v1 != 1) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    if (v2 < 1) {
        return;
    }
    *(ptr_u *)&local_c2[2] = a1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b12;
        v7 = v6 + v5 * v4->f0x8_32;
        if (*(uint8_t *)(v7 + 250) != 9) {
            if ((uint8_t)sub_144dd09f0(*(uint32_u *)(v7 + 156)) == 0) goto continue_b12;
        }
        if ((*(uint8_t *)(v7 + 53) & 0x10) != 0) goto continue_b12;
        v8 = *(ptr_u *)(v7 + 40);
        if ((uint8_t)sub_1407eecc0(v8) == 0) goto continue_b12;
        *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v7, local_b8);
        v9 = *(uint128_t *)local_b8;
        local_98 = *(uint128_t *)&local_b8[16];
        local_88 = v9;
        if ((uint32_t)sub_144f87e50(&local_88, &local_98, a1) == 0) goto continue_b12;
        *(uint16_u *)local_c2 = 1;
        VCALL(v8, 12)(v8, v7, *(uint64_u *)&g_14a02cf00, local_c2);
        v10 = *(uint16_u *)local_c2;
        v11 = *(uint16_u *)&g_1476b4c00;
        v12 = (v10 >> 13) & 1 ? ((uint32_t)v10 >> 5) & 0xff : 0xffff;
        if (v11 != *(uint16_u *)&g_1476b4c02) {
            v13 = v11;
        } else {
            sub_141fb65e0(&g_1476b4bf8, (uint64_t)v11 + 16, v11);
            v13 = *(uint16_u *)&g_1476b4c00;
        }
        v14 = *(ptr_u *)&g_1476b4bf8;
        v15 = ((uint8_t)v10 & 0x1f) | ((uint8_t)rdi & 0xc0);
        *(uint16_u *)&g_1476b4c00 = v13 + 1;
        v16 = v14 + (uint64_t)(uint16_t)v13 * 56;
        *(ptr_u *)v16 = v8;
        *(uint64_u *)(v16 + 8) = 0xffffffff;
        *(uint8_t *)(v16 + 16) = 255;
        *(uint8_t *)(v16 + 17) = v15;
        *(uint16_u *)(v16 + 18) = v12;
        a1 = *(ptr_u *)&local_c2[2];
        *(uint64_u *)(v16 + 20) = 0xffffffff00000000;
        *(uint64_u *)(v16 + 28) = 0xffffffff000000ff;
        *(uint64_u *)(v16 + 36) = 0xffffffff00000000;
        *(uint32_u *)(v16 + 44) = 0xffffffff;
        *(uint16_u *)(v16 + 48) = 256;
        *(uint8_t *)(v16 + 50) = 1;
        *(uint32_u *)(v16 + 51) = 0;
        rdi = ((uint64_t)v10 & 0xffffffffffffff00) | v15;
    continue_b12:
        v17 = v3 + 1;
        v3 = v17;
    } while ((uint32_t)v2 != v3);
    return;
}

uint64_t sub_1407ed4e0(void *a1)
{
    uint64_t rdi;
    struct s_1407ed4e0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v18;
    struct s_1407ed4e0_33 *v4;
    void *v6, *v7, *v9, *v15, *v17;
    struct s_1407ed4e0_34 *v8;
    uint128_t v10;
    uint16_t v11, v12, v13;
    uint64_t v14;
    uint8_t v16;
    uint16_t local_ba;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_14abbe8c8;
    *(uint16_u *)&g_1476b4c10 = 0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
            v1 = (struct s_1407ed4e0_32 *)(uint64_t)v5;
            goto continue_b18;
        }
        v7 = v6 + v5 * v4->f0x8_32;
        v8 = *(ptr_u *)(v7 + 40);
        v1 = (struct s_1407ed4e0_32 *)sub_1407eecc0(v8);
        if ((uint8_t)(uint64_t)v1 == 0 || *(uint8_t *)(v7 + 250) != 0) goto continue_b18;
        if ((*(uint8_t *)(v7 + 53) & 0x10) != 0) goto continue_b18;
        v9 = v7 + 32;
        if ((uint8_t)sub_144e68450(*(uint64_u *)v9) == 0) {
            v1 = *(ptr_u *)v9;
            if ((*(uint8_t *)((void *)v1 + 1029) & 0x10) != 0) {
                v1 = (struct s_1407ed4e0_32 *)sub_144e68080(v7);
                if ((uint8_t)(uint64_t)v1 != 0) goto continue_b18;
            } else if (*(uint64_u *)((void *)v1 + 96) != 0x3643adde93bee9d4) goto continue_b18;
        } else {
            v1 = (struct s_1407ed4e0_32 *)sub_144ebf770(*(uint32_u *)(v7 + 156), 1);
            if ((uint32_t)(uint64_t)v1 > 6) goto continue_b18;
            if (!(((uint32_t)70 >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b18;
        }
        *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v7, local_b8);
        v10 = *(uint128_t *)local_b8;
        local_98 = *(uint128_t *)&local_b8[16];
        local_88 = v10;
        v1 = (struct s_1407ed4e0_32 *)sub_144f87e50(&local_88, &local_98, a1);
        if ((uint32_t)(uint64_t)v1 == 0) goto continue_b18;
        local_ba = 1;
        VCALL(v8, 12)(v8, v7, *(uint64_u *)&g_14a02cf00, &local_ba);
        v11 = local_ba;
        v12 = *(uint16_u *)&g_1476b4c10;
        v13 = (v11 >> 13) & 1 ? ((uint32_t)v11 >> 5) & 0xff : 0xffff;
        if (v12 != *(uint16_u *)&g_1476b4c12) {
            v14 = v12;
        } else {
            sub_141fb65e0(&g_1476b4c08, (uint64_t)v12 + 16, v12);
            v14 = *(uint16_u *)&g_1476b4c10;
        }
        v15 = *(ptr_u *)&g_1476b4c08;
        v1 = (struct s_1407ed4e0_32 *)((uint64_t)(uint16_t)v14 * 56);
        v16 = ((uint8_t)v11 & 0x1f) | ((uint8_t)rdi & 0xc0);
        *(uint16_u *)&g_1476b4c10 = v14 + 1;
        v17 = v15 + (uint64_t)v1;
        *(ptr_u *)v17 = v8;
        *(uint64_u *)(v17 + 8) = 0xffffffff;
        *(uint8_t *)(v17 + 16) = 255;
        *(uint8_t *)(v17 + 17) = v16;
        *(uint16_u *)(v17 + 18) = v13;
        *(uint64_u *)(v17 + 20) = 0xffffffff00000000;
        *(uint64_u *)(v17 + 28) = 0xffffffff000000ff;
        *(uint64_u *)(v17 + 36) = 0xffffffff00000000;
        *(uint32_u *)(v17 + 44) = 0xffffffff;
        *(uint16_u *)(v17 + 48) = 256;
        *(uint8_t *)(v17 + 50) = 1;
        *(uint32_u *)(v17 + 51) = 0;
        rdi = ((uint64_t)v11 & 0xffffffffffffff00) | v16;
    continue_b18:
        v18 = v3 + 1;
        v3 = v18;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v1;
}
