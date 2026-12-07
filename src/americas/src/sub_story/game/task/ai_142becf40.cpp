#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142becf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"

void sub_142becf40(struct s_142becf40_0 *a1, struct s_142becf40_1 *a2)
{
    struct s_142becf40_32 *v1;
    uint32_t v2, v3, v5, v7;
    uint64_t v4;
    struct s_142becf40_33 *v6;
    struct s_1452dfd90_0 *v8;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    sub_142397c00(local_2c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c)   != 0 && a2->f0x20_32 == 0x984750e7) {
        a1->f0x934_32 = a2->f0x28_32 - 2;
    }
    sub_142390ca0(local_28);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_28)   == 0) {
        return;
    }
    v1 = (struct s_142becf40_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14237a0b0(local_24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_24)   == 0) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0xbeb18edd) {
        v3 = a2->f0x28_32 - 2;
        a1->f0x934_32 = v3;
        if (v3 < a1->f0x12c_32) {
            a1->f0x960_64 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 5) + 304);
            v4 = *(uint64_u *)&g_14ab56e38;
            if (v4 == 0) {
                v5 = 0x1ffff;
            } else {
                v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            }
            a1->f0x968_32 = v5;
            a1->f0x96c_32 = *(uint32_u *)&g_14abbef40 + 2000;
            sub_142bed430(a1);
        }
    } else if (v2 != 0x5d2957bc) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x120_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1452dfd90_0 *)a1->f0x120_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1452dfd90(v8, ((char *)((void *)a1)) + 288);
        }
        a1->f0x120_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return;
}

void *sub_142bed0c0(uint64_t a1)
{
    uint32_t v1, v2, v10, v13, v14;
    uint64_t v3, v4, v5, v8, v9, v11;
    uint8_t v6;
    void *v7;
    struct s_142bed0c0_32 *v12;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149eddd48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149eddd50;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint64_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v6 != 0) {
        v10 = *(uint32_u *)(v3 + (v4 << 4) + 8);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                return (void *)((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_142bed1b0(void *a1)
{
    struct s_142bed1b0_32 *v1;
    struct s_142bed1b0_33 *v2;
    uint16_t v3;
    void *v4, *v10;
    uint64_t v5, v6, v9;
    uint32_t v7, v8;

    v1 = ((struct s_142bed1b0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_142bed1b0_33 *)v1->f0x40_64;
    v3 = v2->f0x28_16;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v2 = (struct s_142bed1b0_33 *)sub_142bed0c0(*(uint64_u *)(((char *)(v4)) + v6));
        if (v2 == NULL) goto continue_b5;
        VCALL(v2, 60)(v2, 0, 0, 0);
        VCALL(v2, 41)(v2, 1, 1, 6);
        v7 = *(uint32_u *)(((char *)((void *)v2)) + 156);
        v8 = v1->f0x64_32;
        if (__builtin_expect(!!(v8 == v1->f0x60_32), 0)) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)v1)) + 96)), (v8 < 2 ? 1 : v8 >> 1) + v8);
            v9 = v1->f0x64_32;
        } else {
            v9 = v8;
        }
        v10 = (void *)v1->f0x68_64;
        v2 = (struct s_142bed1b0_33 *)(uint64_t)(uint32_t)v9;
        v1->f0x64_32 = v9 + 1;
        *(uint32_u *)(((char *)(v10)) + ((uint64_t)v2 << 2)) = v7;
    continue_b5:
        v6 = v6 + 8;
    } while (v5 != v6);
    return (uint64_t)v2;
}

void sub_142bed270(void *a1, uint32_t a2)
{
    sub_142bed410(((struct s_140183fc0_32 *)(*(uint64_u *)a1)), a2); return;
}

void sub_142bed280(void *a1, uint32_t a2, struct s_1415315b0_1 *a3)
{
    sub_142bed290(((struct s_140183fc0_32 *)(*(uint64_u *)a1)), a2, a3); return;
}

void sub_142bed290(struct s_142bed290_0 *a1, uint32_t a2, struct s_1415315b0_1 *a3)
{
    if (a1->f0x98_32 != a2) {
        return;
    }
    a1->f0x98_32 = 0xffffffff;
    sub_1415315b0(((struct s_1401af5d0_0 *)(a1)), a3, ((uint64_t)a3 & 0xffffffffffffff00) | 1); return;
}

void sub_142bed2b0(struct s_142bed2b0_0 *a1)
{
    struct s_140ac0a80_0 *v1;

    v1 = (struct s_140ac0a80_0 *)sub_1454bc500(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140ac0a80(v1, a1->f0x0_32);
    sub_140ac0b10(v1, 0, 0, 0); return;
}

uint64_t sub_142bed300(struct s_142bed300_0 *a1)
{
    struct s_141a09da0_0 *v1;
    uint8_t local_f0[96];

    v1 = (struct s_141a09da0_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        ((struct class_146529478 *)((struct class_146529478 *)local_f0))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v1)) + 3496)));
        *(uint32_u *)&local_f0[92] = 0x461c4000;
        v1 = (struct s_141a09da0_0 *)sub_141a09da0(v1, ((struct s_140d0f180_1 *)(local_f0)));
    }
    return (uint64_t)v1;
}

int32_t sub_142bed360(struct s_142bed360_0 *a1)
{
    uint32_t v1, v2;
    struct s_142bed360_32 *v3;
    struct s_142bed360_33 *v4;

    v1 = a1->f0xbc_32;
    if (((v1 == -1) | (a1->f0x30_8 == 9)) != 1) {
        v2 = v1;
    } else {
        v3 = (struct s_142bed360_32 *)sub_144f57870(a1->f0xa0_32);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = (struct s_142bed360_33 *)v3->f0xc8_64;
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                v2 = v4->f0xbc_32;
            }
        }
    }
    return v2;
}

int8_t sub_142bed3b0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)a2 << 5) - 32;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 32;
        } else {
            break;
        }
    }
    return v3;
}

void sub_142bed3e0(void *a1)
{
    struct s_142bed3e0_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if ((uint8_t)sub_14501d380(v1->f0x9c_32) == 0) {
        sub_1401de7d0(v1); return;
    }
    return;
}

void sub_142bed410(struct s_142bed410_0 *a1, uint32_t a2)
{
    if (a1->f0x98_32 == a2) {
        a1->f0x98_32 = 0xffffffff;
    }
    return;
}

void sub_142bed430(struct s_142bed430_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v22;
    struct s_142bed430_32 *v2;
    void *v5, *v14, *v24, *v25;
    struct s_141029040_1 *v7;
    struct s_142bed430_33 *v8;
    uint64_t v11, v13, v17, v18, v19, v20, v23, v27;
    struct s_142bed430_35 *v12;
    struct s_14194ab90_0 *v15;
    struct s_142bed430_36 *v16;
    bool v21;
    uint128_t v26;
    uint8_t local_158[49];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[32];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a1->f0x968_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x90_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141029040_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = v3 * v2->f0x8_32;
    local_108 = 0;
    sub_1400ff690(((struct s_1400ff690_0 *)(local_88)), v7, *(uint32_u *)(a1->f0x48_64 + 164), &local_108);
    sub_1436d4a50(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x74c3e53, ((struct s_1401013c0_1 *)(local_88)));
    v12 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v13 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0xb8_64)), v12->f0xc0_16, 0xb5031593)));
    if (v13 == 0) {
        sub_142ff25e0(v7, 0, 2, 1);
        return;
    }
    v14 = ((char *)(v5)) + v11;
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    local_118 = 0;
    sub_1410ea530(((struct s_1400ff690_0 *)(local_c8)), v7, *(uint32_u *)(a1->f0x48_64 + 164), &local_118);
    v15 = (struct s_14194ab90_0 *)sub_1419cdaa0(0, ((struct s_1400016d0_33 *)(v14)), ((struct s_1401013c0_1 *)(local_c8)), 1);
    if (v15 == NULL) {
        sub_142ff25e0(v7, 0, 2, 1);
        return;
    }
    sub_14194ab90(v15, v13);
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v25))->ctor(8200, v15);
            *(ptr_u *)local_f8 = (void *)sub_142bed770;
            *(uint32_u *)&local_f8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), a1, 0, local_f8, 16);
            *(ptr_u *)&local_e8[24] = (void *)sub_142bed800;
            v26 = *(uint128_u *)local_e8;
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_e8[16];
            v27 = *(uint64_u *)&local_e8[24];
            *(uint128_u *)local_158 = v26;
            *(uint64_u *)&local_158[24] = v27;
            *(uint32_u *)&local_158[32] = 0x1ffff;
            *(uint64_u *)&local_158[40] = 0;
            *(uint8_t *)&local_158[48] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_e8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if ((uint8_t)sub_145227dc0(*(uint64_u *)local_158, *(uint64_u *)&local_158[16], *(uint64_u *)local_e8, *(uint64_u *)&local_e8[16]) == 0) {
                sub_1457698a0(v25, local_158);
            }
            sub_141980f20(((struct s_1400016d0_33 *)(v14)), ((struct s_14036a5e0_0 *)(v25)), 0, 405, 3, 0);
            sub_142ff25e0(v7, 0, 2, 1);
            return;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}
