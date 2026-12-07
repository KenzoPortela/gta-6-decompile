#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a30.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/scene/scene_1404a5760.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9b8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fd90.h"
#include "americas/src/sub_story/game/frontend/frontend_145aead00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf770.h"
#include "americas/src/sub_story/game/text/text_145de07f0.h"
#include "americas/src/sub_story/game/text/text_145de0890.h"
#include "americas/src/sub_story/game/text/text_145de08c0.h"
#include "americas/src/sub_story/game/network/network_145f00af0.h"

struct class_14658de18 *class_14658de18::ctor(void *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_14658de18_vtbl *)((void *)&g_14658de18));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = *(uint32_u *)a2;
    this->f0x3c_8 = 0;
    return this;
}

struct class_14658de18 *class_14658de18::deleting_dtor(uint32_t a2)
{
    ((struct class_146625370 *)((struct class_146625370 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146625370::dtor_2()
{
    uint64_t v1, v2;

    sub_144042ba0(((struct s_14088b410_0 *)(this)));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_146625370_vtbl *)((void *)&g_146625370));
    return;
}

void sub_144042ba0(struct s_144042bb0_0 *a1)
{
    sub_144042bb0(a1); return;
}

void sub_144042bb0(struct s_144042bb0_0 *a1)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v7;
    struct s_144042bb0_32 *v5;
    struct s_14402db30_0 *v8;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x28_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            v6 = v5->f0x10_64;
            if (v6 == 0) goto continue_b7;
            v7 = v5->f0x8_64;
            if (v7 == 0) {
                ((fn_t)v6)(v7);
            } else {
                ((fn_t)v6)(v7);
            }
            *(uint128_u *)&v5->f0x8_64 = 0;
        continue_b7:
            VCALL(v5, 0)(v5, 1);
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x20_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    while (a1->f0x18_16 != 0) {
        sub_14402dba0(a1);
    }
    v8 = (struct s_14402db30_0 *)a1->f0x30_64;
    if (v8 != NULL) {
        sub_14402dbe0(v8);
        a1->f0x30_64 = 0;
    }
    sub_144042c90(a1->f0x38_32);
    a1->f0x3c_8 = 0;
    return;
}

void sub_144042c90(uint32_t a1)
{
    struct s_144042c90_32 *v1;
    uint32_t local_c;

    v1 = ((struct s_141859f30_0 *)(*(ptr_u *)&g_14999aba0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_c = a1;
        if ((uint8_t)sub_145cdf770(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1) != 0) {
            sub_141859f30(v1, &local_c);
        }
    }
    return;
}

int8_t sub_144042cd0(struct s_144042cd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v6;
    struct s_14402f1c0_1 *v3;
    struct s_141c9b8e0_1 *v4;
    void *v5;

    v1 = sub_140299090(((void *)(a1->f0x108_64)));
    v2 = sub_14045e630(a1->f0xfc_32, ((void *)(a1->f0x100_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 0;
    }
    if ((((uint8_t)v2 ^ 1) | a3) == 0) {
        a1->f0x110_32 = a2;
        a1->f0x114_32 = 1;
    } else {
        v3 = (struct s_14402f1c0_1 *)sub_14402f1c0(a1->f0x3c_32, ((struct s_14000e2a0_40 *)(a1->f0x40_64)), a2);
        v4 = (struct s_141c9b8e0_1 *)sub_1404a5760(((void *)(a1->f0xd8_64)), a1->f0xe0_16);
        if (((v3 == NULL) | (v4 == NULL)) != 0) {
            return 0;
        }
        v5 = ((char *)((void *)a1)) + 232;
        if ((uint8_t)v2 != 0) {
            sub_14402d320(((struct s_1419cd540_0 *)(v5)));
        }
        v6 = sub_144042dc0(((struct s_1419cd540_0 *)(v5)), v4, ((struct s_140040120_33 *)(((char *)((void *)a1)) + 216)), v3);
        if ((uint8_t)v6 != 0) {
            sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 296)), a2);
            return 1;
        }
    }
    return 0;
}

int8_t sub_144042dc0(struct s_144042dc0_0 *a1, struct s_141c9b8e0_1 *a2, struct s_144042dc0_2 *a3, void *a4)
{
    uint64_t r10;
    struct s_144042dc0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v13, v15, v16, v19, v22, v23, v24;
    uint32_t v4, v18, v21;
    void *v8;
    uint8_t v11;
    uint32_t v12, v14, v17, v20;
    uint8_t local_2b8[180];
    uint8_t local_1f8[176];
    uint8_t local_148[132];
    uint8_t local_c0[16];
    uint8_t local_b0[132];

    if ((uint8_t)sub_14045e640(a1->f0x14_32, ((void *)(a1->f0x18_64))) != 0) {
        sub_14402d320(a1);
        r10 = __clobbered_r10;
    }
    v1 = (struct s_144042dc0_32 *)sub_145840bb0(a4);
    *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[116] = v256(0, 0, 0, 0);
    if ((void *)v1 == local_1f8) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x90_32;
        *(uint32_u *)&local_1f8[144] = v4;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = (int64_t)v4 << 2;
            v6 = 0;
            do {
                *(uint32_u *)(local_2b8 + v6 + 208) = *(uint32_u *)(((char *)((void *)v1)) + v6 + 16);
                v6 = v6 + 4;
            } while (v5 != v6);
            v2 = *(int32_u *)&local_1f8[144];
        }
        *(ptr_u *)local_1f8 = &local_1f8[16];
        *(uint64_u *)&local_1f8[8] = v2;
        v3 = (uint64_t)&local_1f8[16];
    }
    v7 = a3->f0x8_16;
    v8 = (void *)a3->f0x0_64;
    v9 = 0;
    for (;;) {
        v10 = v9 + 1;
        v11 = v2 > v9;
        if (v10 >= v7 || v2 <= v9) break;
        v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + (v9 << 3) + 8) + 40);
        if (v12 != *(uint32_u *)(v3 + (v9 << 2))) {
            v11 = 1;
            break;
        }
        v9 = v10;
        r10 = v12;
    }
    *(v256_u *)&local_2b8[148] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[32] = v256(0, 0, 0, 0);
    if ((int32_t)(v7 - 1) <= (int32_t)v9) {
        v13 = 0;
    } else {
        v13 = 0;
        v14 = ~v9 + v7;
        do {
            *(uint32_u *)&local_2b8[176] = v13 + 1;
            *(uint32_u *)(local_2b8 + ((int64_t)(int32_t)v13 << 2) + 48) = 0xb51a6a1a;
            v13 = *(uint32_u *)&local_2b8[176];
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[128] = 0;
    *(ptr_u *)&local_1f8[160] = local_148;
    *(uint64_u *)&local_1f8[168] = 0;
    if (v11 != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(local_2b8 + ((uint64_t)(uint32_t)v9 << 2) + 208);
            if (v17 != 0) {
                *(uint32_u *)&local_148[128] = v15 + 1;
                *(uint32_u *)(local_2b8 + ((int64_t)(int32_t)v15 << 2) + 368) = v17;
                v18 = *(uint32_u *)&local_148[128];
                *(ptr_u *)&local_1f8[160] = local_148;
                *(uint64_u *)&local_1f8[168] = v18;
                v15 = (uint32_t)v18;
                v16 = v18;
            }
            v9 = v9 + 1;
        } while (v2 != v9);
        if (v16 != 0) {
            v19 = 0;
            do {
                v20 = *(uint32_u *)(local_2b8 + (v19 << 2) + 368);
                if (v20 != 0) {
                    v21 = *(uint32_u *)&local_2b8[176];
                    *(uint32_u *)&local_2b8[176] = v21 + 1;
                    *(uint32_u *)(local_2b8 + ((int64_t)v21 << 2) + 48) = v20;
                }
                v19 = v19 + 1;
            } while (v16 != v19);
            v13 = *(uint32_u *)&local_2b8[176];
        }
    }
    v22 = (int32_t)v13;
    *(ptr_u *)&local_2b8[32] = &local_2b8[48];
    *(uint64_u *)&local_2b8[40] = v22;
    if ((uint32_t)v13 != 0) {
        v23 = v22 << 2;
        if (*(uint32_u *)(local_2b8 + v23 + 44) == *(uint32_u *)(v3 + (v2 << 2) - 4)) {
            *(v256_u *)&local_b0[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b0[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b0[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b0 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_b0[128] = v13;
            memcpy(local_b0, &local_2b8[48], v23);
            v24 = *(int32_u *)&local_b0[128];
            *(ptr_u *)local_c0 = local_b0;
            *(uint64_u *)&local_c0[8] = v24;
            sub_145aead00(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((struct s_1400f9670_36 *)(local_c0)));
            sub_141c9b8e0(a1, a2, a2, 0);
        }
    }
    return sub_14045e640(a1->f0x14_32, ((void *)(a1->f0x18_64)));
}

int8_t sub_144043090(struct s_14088b410_0 *a1)
{
    struct s_144043090_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144043090_32 *)sub_14088b410(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14045e630(v1->f0xfc_32, ((void *)(v1->f0x100_64)));
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int32_t sub_1440430c0(struct s_14088b410_0 *a1, uint32_t a2)
{
    struct s_1440430f0_0 *v1;

    v1 = (struct s_1440430f0_0 *)sub_14088b410(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1440430f0(v1, a2);
}

int8_t sub_1440430f0(struct s_1440430f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1440430f0_32 *v3;
    struct s_14402e8a0_2 *v4;
    uint64_t v5;

    v1 = a1->f0xfc_32;
    v2 = (void *)a1->f0x100_64;
    if ((uint8_t)sub_14045e630(v1, v2) != 0) {
        if ((uint8_t)sub_14402ea00(v1, v2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_145de08c0(v1, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_1440430f0_32 *)sub_1404a5760(((void *)(a1->f0xd8_64)), a1->f0xe0_16);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14402e8a0_2 *)sub_14402ec60(v3->f0x30_32, ((void *)(v3->f0x38_64)), a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_14402e8a0(a1, ((struct s_141c9b8e0_1 *)(v3)), v4);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    sub_143065af0(((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 296)), a2);
    return 1;
}

void sub_1440431a0(struct s_1440431b0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_1440431f0(a1); return;
    }
    sub_1440431b0(a1); return;
}

void sub_1440431b0(struct s_1440431b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 + 1;
        do {
            sub_144043230(((struct s_141d1b8d0_1 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3) - 16))), 1);
            v2 = v2 - 1;
        } while (v2 > 1);
    }
    sub_144043230(((struct s_141d1b8d0_1 *)(a1->f0x30_64)), 1); return;
}

void sub_1440431f0(struct s_1440431f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    sub_144043230(((struct s_141d1b8d0_1 *)(a1->f0x30_64)), 0);
    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_144043230(((struct s_141d1b8d0_1 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))), 0);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_144043230(struct s_144043230_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x11a_8;
    a1->f0x11a_8 = a2;
    if (v1 == a2) {
        return;
    }
    if (a2 != 0) {
        sub_144043250(((struct s_1404a5720_0 *)(a1))); return;
    }
    sub_144043290(((struct s_1404a5720_0 *)(a1))); return;
}

void sub_144043250(struct s_144043250_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0xe0_16;
    if (v1 != 0) {
        v2 = ((uint32_t)v1 << 3) + a1->f0xd8_64;
        do {
            v2 = v2 - 8;
            sub_1440432f0(((void *)(*(uint64_u *)(*(uint64_u *)v2 + 64))));
        } while (v2 != a1->f0xd8_64);
    }
    return;
}

void sub_144043290(struct s_144043290_0 *a1)
{
    void *v1;

    if (a1->f0xe0_16 != 0) {
        v1 = (void *)a1->f0xd8_64;
        do {
            sub_1440432e0(((struct class_14639b400 *)(*(uint64_u *)(*(uint64_u *)v1 + 64))));
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint32_t)a1->f0xe0_16 << 3) + a1->f0xd8_64);
    }
    return;
}

void sub_1440432e0(struct class_14639b400 *a1)
{
    ((struct class_14639b400 *)(a1))->sub_1408e8c50(); return;
}

void sub_1440432f0(void *a1)
{
    sub_1401a1a30(a1); return;
}

void sub_144043300(struct s_144042bb0_0 *a1)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return;
    }
    sub_144042ba0(a1); return;
}

void sub_144043330(struct s_1440431b0_0 *a1, uint8_t a2)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return;
    }
    sub_1440431a0(a1, a2); return;
}

int32_t sub_144043360(struct s_14088b410_0 *a1)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return 0;
    }
    return sub_144043090(a1);
}

int32_t sub_144043390(struct s_14088b410_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return 0;
    }
    return sub_1440430c0(a1, a2);
}

void sub_1440433c0(struct s_1440433c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1440433c0_32 *v4, *v5;

    sub_144043450(a1);
    v1 = a1->f0x350_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1440433c0_32 *)(*(ptr_u *)(a1->f0x348_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1440433c0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x350_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x348_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x348_64 = 0;
    a1->f0x358_32 = 0;
    a1->f0x350_32 = 0;
    return;
}

void sub_144043450(struct s_144043450_0 *a1)
{
    int32_t v1, v8, v9;
    uint32_t v2, v7, v12, v14;
    void *v3, *v10, *v15;
    uint64_t v4, v13, v16;
    struct s_144043450_32 *v5;
    struct s_144043450_33 *v6;
    int64_t v11;
    struct s_144043450_34 *v17, *v18;

    v1 = a1->f0x350_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x348_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_144043450_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (struct s_144043450_33 *)v5->f0x8_64;
            sub_144042ba0(((struct s_14088b410_0 *)(v6)));
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            v8 = a1->f0x350_32;
            v5 = (struct s_144043450_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v9 = v4 + 1;
            if (v9 >= v8) continue;
            v10 = (void *)a1->f0x348_64;
            v11 = (int64_t)v9 + 1;
            for (;;) {
                v5 = ((struct s_144043450_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
                if (v5 != NULL) break;
                if (v11 < v8) {
                    v11 = v11 + 1;
                } else {
                    break;
                }
            }
            v4 = v11 - 1;
        } while (v5 != NULL);
        v2 = v8;
    }
L_b14:
    v12 = a1->f0x358_32;
    if (((v12 != 0) & (v2 != 0)) != 1) {
        a1->f0x358_32 = 0;
        return;
    }
    v13 = 0;
    v14 = v12;
    do {
        v15 = (void *)a1->f0x348_64;
        v16 = v13 << 3;
        v17 = ((struct s_144043450_34 *)(*(ptr_u *)(((char *)(v15)) + v16)));
        if (v17 == NULL) goto continue_b19;
        do {
            v18 = (struct s_144043450_34 *)v17->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
            v14 = v14 - 1;
            v17 = v18;
        } while (v17 != NULL);
        v15 = (void *)a1->f0x348_64;
    continue_b19:
        *(uint64_u *)(((char *)(v15)) + v16) = 0;
        v13 = v13 + 1;
    } while (v13 < v2 && v14 != 0);
    a1->f0x358_32 = 0;
    return;
}

void sub_144043570(struct s_144043570_0 *a1, void *a2, void *a3, struct s_141d1b8d0_1 *a4)
{
    struct s_145a9fd90_0 *v1;
    uint32_t v2, v3, v6, v10, v12, v19, v20;
    struct s_144043570_32 *v4;
    struct class_14658de18 *v5;
    uint8_t v7;
    int32_t v8;
    uint64_t v9, v13, v15, v22;
    void *v11, *v14, *v18, *v21;
    struct s_144043570_33 *v16, *v17;
    struct s_144043570_34 *v23;
    uint64_t local_58;
    uint8_t local_50[12];
    uint32_t local_44;

    sub_14402d580(((void *)(a1->f0x348_64)), a1->f0x350_32, a2, *(uint32_u *)a3);
    v1 = ((struct s_14088b410_0 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = a1->f0x350_32;
        if (v2 != 0) {
            v3 = *(uint32_u *)a3;
            v4 = ((struct s_144043570_32 *)(*(ptr_u *)(a1->f0x348_64 + ((uint64_t)(v3 % v2) << 3))));
            while (v4 != NULL) {
                if (v3 == v4->f0x0_32) {
                    v1 = NULL;
                    goto L_b28;
                }
                v4 = (struct s_144043570_32 *)v4->f0x10_64;
            }
        }
        v5 = (struct class_14658de18 *)sub_144f97130(64);
        if (v5 == NULL) {
        } else {
            local_44 = *(uint32_u *)a3;
            ((struct class_14658de18 *)(v5))->ctor(&local_44);
        }
        if (v2 != 0) {
            v6 = v2;
            v7 = a1->f0x35f_8 == 0;
        } else {
            v8 = (uint32_t)sub_1400f6200(10);
            a1->f0x350_32 = v8;
            a1->f0x348_64 = sub_144f97130(v8 > -1 ? (uint64_t)(uint32_t)v8 << 3 : 0xffffffffffffffff);
            if (v8 != 0) {
                v9 = 0;
                do {
                    *(uint64_u *)(a1->f0x348_64 + (v9 << 3)) = 0;
                    v9 = v9 + 1;
                } while ((uint32_t)v8 != v9);
            }
            a1->f0x35f_8 = 1;
            v6 = v8;
            v7 = 0;
        }
        v10 = a1->f0x358_32 + 1;
        a1->f0x358_32 = v10;
        if (v10 != v6 || v7 != 0) {
            v11 = (void *)a1->f0x348_64;
        } else {
            local_58 = (uint64_t)a4;
            v12 = (uint32_t)sub_1400f6200(v6);
            v13 = (uint64_t)v12 << 3;
            v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
            memset(v11, 0, v13);
            v14 = (void *)a1->f0x348_64;
            if (v6 != 0) {
                v15 = 0;
                do {
                    v16 = ((struct s_144043570_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                    while (v16 != NULL) {
                        v17 = (struct s_144043570_33 *)v16->f0x10_64;
                        v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                        v16->f0x10_64 = *(uint64_u *)v18;
                        *(ptr_u *)v18 = v16;
                        v16 = v17;
                    }
                    v15 = v15 + 1;
                } while (v15 != v6);
            }
            a1->f0x350_32 = v12;
            if (v14 == NULL) {
                v19 = v12;
            } else {
                sub_144d9c130(((uint64_t)(v14)));
                v19 = a1->f0x350_32;
            }
            a4 = (struct s_141d1b8d0_1 *)local_58;
            a1->f0x348_64 = (uint64_t)v11;
            v6 = v19;
        }
        v20 = *(uint32_u *)a3;
        v21 = ((char *)(v11)) + ((uint64_t)(v20 % v6) << 3);
        v22 = *(uint64_u *)v21;
        v23 = (struct s_144043570_34 *)sub_144f97130(24);
        if (v23 != NULL) {
            v23->f0x0_32 = v20;
            v23->f0x8_64 = (uint64_t)v5;
            v23->f0x10_64 = v22;
        }
        *(ptr_u *)v21 = v23;
        sub_145f00af0(local_50, v5);
        sub_145de0890(a2, local_50);
        sub_145879e50(local_50);
        v1 = ((struct s_14088b410_0 *)(*(ptr_u *)a2));
    }
L_b28:
    if ((uint8_t)sub_145de07f0(v1) == 0) {
        if ((uint8_t)sub_145a9fd90(v1, a4) != 0) {
            return;
        }
    }
    sub_1407cc710(local_50);
    sub_145de0890(a2, local_50);
    sub_145879e50(local_50);
    return;
}
