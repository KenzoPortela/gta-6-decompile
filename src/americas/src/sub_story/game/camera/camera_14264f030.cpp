#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264f030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1408ab680.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/camera/camera_141b37040.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/system/system_141d001a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd670.h"
#include "americas/src/sub_story/game/camera/camera_1422ddcd0.h"
#include "americas/src/sub_story/game/camera/camera_1422ddce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/camera/camera_14275ff90.h"
#include "americas/src/sub_story/game/camera/camera_14275ffc0.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761720.h"
#include "americas/src/sub_story/game/camera/camera_142761750.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/camera/camera_143ddc200.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/camera/camera_145885500.h"

void sub_14264f030(struct s_14264f030_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_14264f210(a1->f0x94_32);
    sub_14264f230(((struct s_14264f230_0 *)(((char *)((void *)a1)) + 96)), ((struct s_1400f9050_37 *)(((char *)((void *)a1)) + 64)), ((char *)((void *)a1)) + 112, a1->f0x90_32);
    if (__builtin_expect(!!(a1->f0x94_32 != 3), 0)) {
        if ((a1->f0x64_8 & 1) != 0) {
            sub_14264f330(a1, (uint32_t)v1); return;
        }
        return;
    }
    v2 = a1->f0x48_32;
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(&local_48);
    } else {
        local_48 = *(uint128_t *)&g_14ab56f50;
    }
    local_38 = v_shuffle32x4(local_48, v2, 0, 1, 2, 4);
    sub_140117350(((struct s_140006c10_32 *)(&local_38)), 2, 0);
    *(uint8_t *)&g_147f563b0 = 0;
    if ((a1->f0x64_8 & 1) != 0) {
        sub_14264f330(a1, (uint32_t)v1); return;
    }
    return;
}

void sub_14264f0f0(struct s_14264f0f0_0 *a1)
{
    sub_14264f150(5, 1);
    sub_14264f1b0();
    sub_143232560(((struct s_143232560_0 *)(sub_143ddc200())));
    sub_14264f1e0(((char *)((void *)a1)) + 112);
    *(uint8_t *)&g_149df735c = 0;
    sub_145885500();
    sub_14275ffc0(3);
    ((void (*)(FD_ANYARGS))sub_141b37040)(3);
    a1->f0x99_8 = 0;
    return;
}

void sub_14264f150(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = *(uint32_u *)&g_1476d4e1c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1476d4e20;
        v3 = (uint64_t)v1 * 112;
        v4 = ((char *)(v2)) + 23;
        v5 = 0;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + v5 + 88))(((uint64_t)v4 + v5) & 0xfffffffffffffff0, a1, a2);
            v5 = v5 + 112;
        } while (v3 != v5);
    }
    return;
}

void sub_14264f1b0(void)
{
    sub_144ec8b40();
    sub_1422ddce0(sub_14178a960());
    sub_144ec8b40();
    sub_140440170(((struct s_140440170_0 *)(sub_1451cc7d0()))); return;
}

void sub_14264f1e0(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint128_t *)(((char *)(a1)) + 16) = 0;
    sub_142761170(2);
    sub_141b0d9d0(0); return;
}

int32_t sub_14264f210(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 5;
    } else {
        v1 = *(uint32_u *)(g_146208130 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_14264f230(struct s_14264f230_0 *a1, struct s_14264f230_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v2, v3, v5, v6, v8, v9, v10;
    uint32_t v4, v12, v13;
    uint64_t v7, v14;
    uint128_t v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_8;
    v2 = v1;
    if ((v1 & 1) == 0) {
        if ((uint8_t)sub_14322fca0() != 0) {
            v3 = v1 | 1;
            a1->f0x4_8 = v3;
            v2 = v3;
        }
    }
    v4 = *(uint32_u *)&g_14a943768;
    if ((v2 & 2) == 0) {
        v5 = *(uint8_t *)a3;
        if (v5 != 1) {
            v6 = v2 | 2;
            a1->f0x4_8 = v6;
            v2 = v6;
        } else {
            v7 = sub_14264f7d0(v5);
            v2 = a1->f0x4_8;
            if ((uint8_t)v7 != 0) {
                v8 = v2 | 2;
                a1->f0x4_8 = v8;
                v2 = v8;
            }
        }
    }
    if (((v2 & 4) | *(uint8_t *)&g_14a9ec598) == 0) {
        v9 = v2 | 4;
        a1->f0x4_8 = v9;
        v2 = v9;
    }
    if ((v2 & 8) == 0 && *(uint32_u *)&g_14a4b9c20 == 0) {
        v10 = v2 | 8;
        a1->f0x4_8 = v10;
        v2 = v10;
    }
    if ((v2 & 0x10) != 0) {
        return;
    }
    v12 = v4 - a4;
    v11 = a2->f0x8_32;
    v13 = a2->f0x4_32;
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(&local_68);
    } else {
        local_68 = *(uint128_t *)&g_14ab56f50;
    }
    local_58 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v14 = sub_1433d1b80(&local_68, &local_58);
    if (v12 >= v13 || (uint8_t)v14 == 0) {
        a1->f0x4_8 = a1->f0x4_8 | 0x10;
    }
    return;
}

void sub_14264f330(struct s_14264f330_0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v13, v14, v16, v17, v20, v21, v22, v25, v26;
    void *v3, *v15;
    struct s_143230c90_2 *v6;
    struct s_14264f330_33 *v7;
    struct s_143230c90_2 *v11;
    struct s_14264f330_35 *v12;
    struct s_143230c90_2 *v18;
    struct s_14264f330_32 *v19;
    struct s_143230c90_2 *v23;
    struct s_14264f330_34 *v24;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[172];

    a1->f0x90_32 = *(uint32_u *)&g_14a943768;
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_c8[16] = 523;
    *(ptr_u *)local_c8 = (void *)&g_146206ba0;
    *(uint32_u *)&local_c8[168] = a2;
    v1->vt->vf1(v1, local_c8, 0);
    a1->f0x94_32 = a2;
    sub_14264f630(((struct s_14264f230_0 *)(((char *)((void *)a1)) + 96)), a2);
    v2 = a1->f0x94_32;
    if (v2 > 5) {
        ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_14264f650(((struct s_14264f650_0 *)(a1)));
        break;
    case 1:
        v3 = ((char *)((void *)a1)) + 32;
        local_d8 = *(uint128_t *)v3;
        sub_14264f730(&local_d8);
        local_108 = *(uint128_t *)v3;
        v4 = a1->f0x5c_32;
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v5 = a1->f0xa0_32;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_143230c90_2 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        v10 = a1->f0x9c_32;
        if (v10 == 0x1ffff) {
            v11 = NULL;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v10 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v11 = NULL;
            } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = NULL;
            } else {
                v11 = (struct s_143230c90_2 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
        sub_143230c90(3, 1, v11, v6, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), v4, 0x3f800000);
        break;
    case 2: case 4:
        break;
    case 3:
        v15 = ((char *)((void *)a1)) + 32;
        local_128 = *(uint128_t *)v15;
        v16 = a1->f0x5c_32;
        local_138 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v17 = a1->f0xa0_32;
        if (v17 == 0x1ffff) {
            v18 = NULL;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v17 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v18 = NULL;
            } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v18 = NULL;
            } else {
                v18 = (struct s_143230c90_2 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
            }
        }
        v22 = a1->f0x9c_32;
        if (v22 == 0x1ffff) {
            v23 = NULL;
        } else {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = v22 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v23 = NULL;
            } else if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                v23 = NULL;
            } else {
                v23 = (struct s_143230c90_2 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
            }
        }
        sub_143230c90(3, 0, v23, v18, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), v16, 0x3f800000);
        local_f8 = *(uint128_t *)v15;
        local_e8 = 0;
        sub_14275ff60(&local_f8, &local_e8);
        sub_14275ffc0(3);
        sub_14264f1e0(((char *)((void *)a1)) + 112);
        break;
    case 5:
        sub_14264f760(((struct s_14239b070_1 *)(a1)), 0);
        break;
    default:
        __unreachable();
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

void sub_14264f630(struct s_14264f630_0 *a1, uint32_t a2)
{
    a1->f0x4_8 = 0;
    a1->f0x0_32 = a2;
    if (__builtin_expect(!!((a2 | 2) != 3), 0)) {
        a1->f0x4_8 = 1;
        return;
    }
    return;
}

void sub_14264f650(struct s_14264f650_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint8_t v5;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        sub_140b2c820(v1, 5);
    }
    v2 = a1->f0xb0_32;
    if (v2 != 0) {
        sub_140b2c820(v2, 5);
    }
    v3 = a1->f0xa4_64;
    a1->f0xac_64 = v3;
    v4 = a1->f0x40_32;
    if (((uint8_t)v4 & 4) != 0) {
        v5 = v4;
    } else {
        sub_140b2cb00((uint32_t)v3, 5, 0, 1.0f, 0);
        sub_1443de250(((void *)("In")), 3, 3);
        sub_1443de250(((void *)("close_range")), 3, 3);
        v5 = a1->f0x40_32;
    }
    if ((v5 & 8) != 0) {
        return;
    }
    sub_140b2cb00(a1->f0xb0_32, 5, 0, 1.0f, 0);
    sub_1443de250(((void *)("Out")), 3, 3); return;
}

void sub_14264f730(void *a1)
{
    void *v1;
    uint128_t local_18;

    sub_144ec8b40();
    v1 = (void *)sub_14178a960();
    local_18 = *(uint128_t *)a1;
    sub_1422ddcd0(v1, &local_18);
    return;
}

uint64_t sub_14264f760(struct s_14264f760_0 *a1, uint64_t a2)
{
    a1->f0x38_8 = 0;
    return VCALL(a1, 3)(a1, a2);
}

struct class_146206ba0 *class_146206ba0::vf1()
{
    struct class_146206ba0 *v1;
    uint32_t v2;

    v1 = (struct class_146206ba0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa8_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 523;
        v1->vt = ((struct class_146206ba0_vtbl *)((void *)&g_146206ba0));
        v1->f0xa8_32 = v2;
    }
    return v1;
}

int32_t sub_14264f7d0(uint8_t a1)
{
    uint64_t rax;

    if ((a1 & 1) == 0 || *(uint8_t *)&g_149dd7d4d != 1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_14002c860();
}

void sub_14264f7f0(struct s_14264f7f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xac_32;
    v2 = sub_14264f970((uint8_t)a1->f0x40_32, v1);
    sub_14264f9c0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 84)), v1, (uint32_t)v2, ((struct s_14010ff10_33 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(((char *)((void *)a1)) + 96)), a1->f0xa0_32, a1->f0xa4_32);
    if (__builtin_expect(!!((a1->f0xac_32 & 0xfffffffe) != 4), 0)) {
        if ((~a1->f0x58_8 & 0x7f) != 0) {
            return;
        }
        sub_14264fb70(a1, (uint32_t)v2); return;
    }
    v3 = a1->f0x50_32;
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(&local_58);
    } else {
        local_58 = *(uint128_t *)&g_14ab56f50;
    }
    local_48 = v_shuffle32x4(local_58, v3, 0, 1, 2, 4);
    sub_140117350(((struct s_140006c10_32 *)(&local_48)), 2, 0);
    *(uint8_t *)&g_147f563b0 = 0;
    if ((~a1->f0x58_8 & 0x7f) != 0) {
        return;
    }
    sub_14264fb70(a1, (uint32_t)v2); return;
}

double sub_14264f8e0(struct s_14264f8e0_0 *a1)
{
    sub_14264f150(4, 1);
    sub_14264f1b0();
    sub_143232560(((struct s_143232560_0 *)(sub_143ddc200())));
    sub_14264f950(((char *)((void *)a1)) + 96);
    *(uint8_t *)&g_149df735c = 0;
    sub_145885500();
    sub_14275ffc0(3);
    ((void (*)(FD_ANYARGS))sub_141b37040)(3);
    a1->f0xc4_64 = 0x3fc90fdb40c90fdb;
    return 0.19579640067433854;
}

void sub_14264f950(void *a1)
{
    *(uint16_u *)a1 = 0;
    sub_142761170(2);
    sub_141b0d9d0(0); return;
}

int32_t sub_14264f970(int8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return 7;
    }
    switch ((uint64_t)a2) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return (uint32_t)(a1 < 0) + 5;
    case 5:
        return 6;
    case 6: case 7:
        break;
    default:
        __unreachable();
    }
    return 7;
}

void sub_14264f9c0(struct s_14264f9c0_0 *a1, uint32_t a2, uint32_t a3, struct s_14264f9c0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t r15;
    uint32_t v1, v6, v16;
    uint8_t v2, v4, v7, v8, v9, v10, v11, v13, v14, v18, v19, v20, v21;
    uint64_t v3, v12, v17;
    struct s_14264f9c0_32 *v5;
    uint128_t v15;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a6;
    v2 = a1->f0x4_8;
    v3 = (r15 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        if ((uint8_t)sub_14322fca0() != 0) {
            v4 = v2 | 1;
            a1->f0x4_8 = v4;
            v3 = (r15 & 0xffffffffffffff00) | v4;
        }
    }
    v5 = (struct s_14264f9c0_32 *)a5;
    v6 = *(uint32_u *)&g_14a943768 - v1;
    if ((int8_t)v3 >= 0 && v5->f0x1_8 == 1 && v6 >= v5->f0x20_32) {
        v7 = (uint8_t)v3 | 0x80;
        a1->f0x4_8 = v7;
        v3 = (v3 & 0xffffffffffffff00) | v7;
    }
    v8 = v3;
    if (((uint8_t)v3 & 2) == 0) {
        if ((int8_t)v3 < 0) {
            v9 = v8 | 2;
            a1->f0x4_8 = v9;
            v8 = v9;
        } else {
            v10 = v5->f0x0_8;
            if (v10 != 1) {
                v11 = v8 | 2;
                a1->f0x4_8 = v11;
                v8 = v11;
            } else {
                v12 = sub_142650150(v10, v5->f0x24_32);
                v8 = a1->f0x4_8;
                if ((uint8_t)v12 != 0) {
                    v13 = v8 | 2;
                    a1->f0x4_8 = v13;
                    v8 = v13;
                }
            }
        }
    }
    if ((v8 & 4) == 0 && ((int8_t)v3 < 0 || *(uint8_t *)&g_14a9ec598 == 0)) {
        a1->f0x4_8 = v8 | 4;
        sub_143b6c830();
        v8 = a1->f0x4_8;
    }
    if ((v8 & 8) == 0 && ((int8_t)v3 < 0 || *(uint32_u *)&g_14a4b9c20 == 0)) {
        v14 = v8 | 8;
        a1->f0x4_8 = v14;
        v8 = v14;
    }
    if ((v8 & 0x10) == 0) {
        v15 = a4->f0x10_32;
        v16 = a4->f0xc_32;
        if (*(uint32_u *)&g_14ab56f70 == 0) {
            sub_144f8c5c0(&local_78);
        } else {
            local_78 = *(uint128_t *)&g_14ab56f50;
        }
        local_68 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = sub_1433d1b80(&local_78, &local_68);
        v18 = a1->f0x4_8;
        v19 = v18;
        if ((int8_t)v3 < 0 || v6 >= v16 || (uint8_t)v17 == 0) {
            v20 = v18 | 0x10;
            a1->f0x4_8 = v20;
            v8 = v20;
        } else {
            v8 = v19;
        }
    }
    if ((v8 & 0x20) == 0) {
        if ((uint8_t)sub_142650170(a3, (uint8_t)a4->f0x0_32) != 0) {
            v21 = v8 | 0x20;
            a1->f0x4_8 = v21;
            v8 = v21;
        }
    }
    if ((v8 & 0x40) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 4), 0)) {
        if (v6 < a4->f0x8_32) {
            return;
        }
    } else {
        if (a2 != 3) {
            __trap("bp");
        }
        if (*(uint32_u *)&g_14a94376c - a7 < a4->f0x4_32) {
            return;
        }
    }
    a1->f0x4_8 = v8 | 0x40;
    return;
}

void sub_14264fb70(struct s_14264fb70_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v11;
    struct class_1462b03e0 *v2;
    uint32_t v3, v6, v8, v14;
    void *v4, *v13;
    struct s_143230c90_2 *v5;
    struct s_1432325d0_0 *v7;
    uint8_t v9;
    struct s_143230c90_2 *v12;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[172];

    a1->f0xa0_64 = *(uint64_u *)&g_14a943768;
    v1 = sub_14264f970((uint8_t)a1->f0x40_32, a2);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_e8[16] = 522;
    *(ptr_u *)local_e8 = (void *)&g_146207010;
    *(uint32_u *)&local_e8[168] = a2;
    v2->vt->vf1(v2, local_e8, 0);
    a1->f0xac_32 = a2;
    sub_14264fe40(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 84)), a2);
    v3 = a1->f0xac_32;
    if (v3 > 7) {
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        sub_14264fe70(((struct s_14264f230_0 *)(((char *)((void *)a1)) + 96)), (uint32_t)v1);
        break;
    case 1:
        v4 = ((char *)((void *)a1)) + 32;
        local_f8 = *(uint128_t *)v4;
        sub_14264f730(&local_f8);
        sub_14264ff10(a1);
        v5 = (struct s_143230c90_2 *)sub_14520d610();
        v6 = a1->f0xb0_32;
        local_108 = *(uint128_t *)v4;
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_143230c90(3, 1, v5, v5, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), v6, 0x3f800000);
        if ((a1->f0x40_8 & 0x20) == 0) {
            sub_14264fe70(((struct s_14264f230_0 *)(((char *)((void *)a1)) + 96)), (uint32_t)v1);
        }
        break;
    case 2:
        v7 = (struct s_1432325d0_0 *)((void * (*)(FD_ANYARGS))sub_14520d610)(132);
        v8 = a1->f0xb0_32;
        v9 = a1->f0x40_8 & 0x40;
        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_138 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_1432325d0(v7, v7, &local_138, &local_128, v8, v9 == 0);
        sub_14264fe70(((struct s_14264f230_0 *)(((char *)((void *)a1)) + 96)), (uint32_t)v1);
        break;
    case 3:
        local_148 = 0;
        v10 = (uint64_t)local_158;
        v11 = (uint64_t)&local_148;
        goto L_b9;
    case 4:
        local_168 = 0;
        local_178 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_14275ff60(&local_178, &local_168);
        local_188 = 0;
        v10 = (uint64_t)local_198;
        v11 = (uint64_t)&local_188;
        goto L_b9;
    case 5:
        sub_14264ffc0(a1);
        v12 = (struct s_143230c90_2 *)sub_14520d610();
        v13 = ((char *)((void *)a1)) + 32;
        local_1a8 = *(uint128_t *)v13;
        v14 = a1->f0xb0_32;
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_143230c90(3, 0, v12, v12, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), v14, 0x3f800000);
        local_1d8 = *(uint128_t *)v13;
        local_1c8 = 0;
        sub_14275ff60(&local_1d8, &local_1c8);
        local_1f8 = *(uint128_t *)v13;
        local_1e8 = 0;
        sub_14275ff90(&local_1f8, &local_1e8, 3);
        sub_14264f950(((char *)((void *)a1)) + 96);
        break;
    case 6:
        break;
    case 7:
        sub_14264f760(((struct s_14239b070_1 *)(a1)), 0);
        break;
    default:
        __unreachable();
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
L_b9:
    *(uint128_t *)v10 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    sub_14275ff90(((void *)(v10)), ((void *)(v11)), 3);
    sub_14264fe70(((struct s_14264f230_0 *)(((char *)((void *)a1)) + 96)), (uint32_t)v1);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}

void sub_14264fe40(struct s_14264fe40_0 *a1, uint64_t a2)
{
    uint8_t v1;

    a1->f0x0_32 = a2;
    if ((uint32_t)a2 == 4) {
        v1 = 1;
        a1->f0x4_8 = v1;
        return;
    }
    if ((uint32_t)(a2 - 3) < 2) {
        v1 = 31;
        a1->f0x4_8 = v1;
        return;
    }
    if ((uint32_t)a2 == 2) {
        v1 = 93;
    } else {
        a1->f0x4_8 = 94;
        if (((uint32_t)a2 | 4) == 5) {
            return;
        }
        v1 = 95;
    }
    a1->f0x4_8 = v1;
    return;
}

void sub_14264fe70(struct s_14264fe70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    bool v5;

    sub_14264f950(a1);
    if (__builtin_expect(!!(a2 - 1 < 3), 0)) {
        v1 = 92;
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_142650020(a1, v1, v2);
    } else if (a2 - 5 > 1) {
        if (a2 == 4) {
            sub_142650020(a1, 126, 1);
            sub_141c9daf0(0);
            sub_141d001a0();
            a1->f0x24_32 = 4;
            a1->f0x1_8 = 0;
            return;
        }
    } else {
        v3 = 127;
        v4 = 0;
        sub_142650020(a1, v3, v4);
    }
    a1->f0x24_32 = a2;
    v5 = a2 == 5;
    a1->f0x1_8 = v5 | (a2 == 3);
    if (v5 || a2 == 3) {
        a1->f0x20_32 = 7000;
    }
    return;
}

void sub_14264ff10(struct s_14264ff10_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0xbc_32;
    if (v1 != 0) {
        sub_140b2c820(v1, 5);
    }
    v2 = a1->f0xc0_32;
    if (v2 != 0) {
        sub_140b2c820(v2, 5);
    }
    v3 = a1->f0xb4_64;
    a1->f0xbc_64 = v3;
    if ((a1->f0x40_8 & 8) != 0) {
        return;
    }
    sub_140b2cb00((uint32_t)v3, 5, 0, 1.0f, 0);
    sub_1443de250(((void *)("In")), 2, 4);
    sub_1443de250(((void *)("close_range")), 2, 4); return;
}

void sub_14264ffc0(struct s_14264ffc0_0 *a1)
{
    if (a1->f0xb0_32 == 4) {
        if ((a1->f0x40_8 & 0x10) == 0) {
            sub_140b2cb00(a1->f0xc0_32, 5, 0, 1.0f, 0);
            sub_1443de250(((void *)("Out")), 2, 4); return;
        }
    }
    return;
}

void sub_142650020(void *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint8_t *)a1 = 1;
    v1 = ((char *)(a1)) + 16;
    v2 = ((uint8_t)a2 & 0x21) == 0 ? (uint32_t)96 : 120;
    local_48 = v_shuffle32x4(*(uint128_t *)v1, 0x42700000, 0, 1, 2, 4);
    sub_141b8dc70(&local_48, v2, 0, 0, 0, 0);
    local_68 = *(uint128_t *)v1;
    local_58 = 0;
    sub_142761060(&local_68, &local_58, 60.0f, 0, 1, 2);
    sub_142761750((uint16_t)v2, a2);
    if (a3 == 0) {
        return;
    }
    sub_142761720(); return;
}

struct class_146207010 *class_146207010::vf1()
{
    struct class_146207010 *v1;
    uint32_t v2;

    v1 = (struct class_146207010 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa8_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 522;
        v1->vt = ((struct class_146207010_vtbl *)((void *)&g_146207010));
        v1->f0xa8_32 = v2;
    }
    return v1;
}

int32_t sub_142650150(uint8_t a1, uint32_t a2)
{
    uint64_t rax;

    if ((a1 & 1) == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((a2 == 5 || a2 == 3) && *(uint8_t *)&g_149dd7d4d == 1), 0)) {
        return sub_14002c860();
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_142650170(uint32_t a1, uint8_t a2)
{
    int32_t v1;
    bool v2;

    v1 = a1 - 2;
    if (v1 > 3) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (a2 & 0x20) == 0;
        break;
    case 1:
        v2 = (a2 & 1) == 0;
        break;
    case 2:
        v2 = (a2 & 2) == 0;
        break;
    case 3:
        v2 = (a2 & 4) == 0;
        break;
    default:
        __unreachable();
    }
    return v2;
}
