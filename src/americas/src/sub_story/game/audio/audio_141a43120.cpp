#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146630e30 *sub_141a43120(void *a1, struct s_141a43260_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_146630e30 *v3;
    void *v4;
    uint64_t local_f8;
    uint32_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[48];
    uint8_t local_88[64];

    local_e8 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    *(uint32_u *)&local_88[60] = 0x3f800000;
    sub_141a43260(a2, local_b8, local_88);
    v1 = sub_145184d90(a2, ((struct s_140007b80_0 *)(&local_e8)), ((struct s_1445615f0_2 *)(local_d8)), local_b8, ((uint64_t)(local_88)));
    sub_1402b8ff0(((struct class_146631d80 *)(VCALL(a1, 32)(a1))), &local_f8, ((struct s_14012ea30_0 *)(local_d8)));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_ec = 71;
    v3 = (struct class_146630e30 *)v2->vt->vf14__purecall(v2, a2, 240, &local_ec);
    if (v3 != NULL) {
        ((struct class_146630e30 *)(v3))->ctor(a2, (uint32_t)v1, &local_f8, a4);
    }
    v4 = (void *)local_f8;
    if ((void *)v4 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v4)));
    }
    return v3;
}

void sub_141a43260(struct s_141a43260_0 *a1, void *a2, void *a3)
{
    struct s_141a43260_32 *v1;
    uint16_t v2;
    struct s_141a43260_33 *v3;
    struct s_141a43260_34 *v4;
    v256_t v5, v9, v10, v14, v16, v17;
    void *v6, *v13, *v15;
    struct s_141a43260_35 *v7;
    uint64_t v8;
    uint128_t v11, v12;
    uint8_t local_e8[64];
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = (struct s_141a43260_32 *)sub_14503e0d0(((void *)(a1->f0x28_64)));
    v2 = v1->f0xa_16;
    if (__builtin_expect(!!((v2 >> 11) & 1), 0)) {
        v3 = (struct s_141a43260_33 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), 5);
    } else {
        v3 = NULL;
    }
    if (__builtin_expect(!!((v2 >> 12) & 1), 0)) {
        v4 = (struct s_141a43260_34 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), 6);
    } else {
        v4 = NULL;
    }
    v5 = *(v256_u *)(((char *)((void *)v1)) + 16);
    v6 = ((char *)(a2)) + 16;
    *(v256_u *)v6 = *(v256_u *)(((char *)((void *)v1)) + 32);
    *(v256_u *)a2 = v5;
    v7 = (struct s_141a43260_35 *)a1->f0x30_64;
    while (v7 != NULL) {
        v8 = ((uint64_t)(sub_14503e0d0(((void *)(v7->f0x28_64)))));
        v9 = *(v256_u *)a2;
        *(v256_u *)&local_e8[16] = *(v256_u *)v6;
        *(v256_u *)local_e8 = v9;
        sub_140624470(a2, ((void *)(v8 + 16)), local_e8);
        if (v3 == NULL) {
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_14503e0d0(((void *)(v7->f0x28_64))))) + 11) & 8) != 0), 0)) {
                v3 = (struct s_141a43260_33 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)(sub_14503e0d0(((void *)(v7->f0x28_64))))) + 64)), 5);
            } else {
                v3 = NULL;
            }
        }
        if (v4 != NULL) goto continue_b12;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_14503e0d0(((void *)(v7->f0x28_64))))) + 11) & 0x10) != 0), 0)) {
            v4 = (struct s_141a43260_34 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)(sub_14503e0d0(((void *)(v7->f0x28_64))))) + 64)), 6);
        } else {
            v4 = NULL;
        }
    continue_b12:
        v7 = (struct s_141a43260_35 *)v7->f0x30_64;
    }
    if (v3 == NULL || v4 == NULL) {
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&g_149e2ffd0;
        v10 = *(v256_u *)&g_149e2ffb0;
        v11 = trunc128_256(v10);
        v12 = extract128_256(v10, 128);
    } else {
        v13 = (void *)v3->f0x8_64;
        v14 = *(v256_u *)(((char *)(v13)) + 16);
        *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)(v13)) + 32);
        *(v256_u *)local_a8 = v14;
        v15 = (void *)v4->f0x8_64;
        v16 = *(v256_u *)(((char *)(v15)) + 16);
        *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(v15)) + 48);
        *(v256_u *)local_78 = v16;
        sub_145183cc0(local_e8, ((struct s_14029a420_1 *)(local_78)), local_a8);
        v17 = *(v256_u *)local_e8;
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_e8[32];
        v11 = trunc128_256(v17);
        v12 = extract128_256(v17, 128);
    }
    *(v256_u *)a3 = concat256_128(v12, v11);
    return;
}

struct class_146630e30 *class_146630e30::ctor(struct class_146634390 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11;
    uint64_t v3, v6, v9, v12;
    uint8_t local_58[16];

    this->f0x8_64 = a5;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146630e30_vtbl *)((void *)&g_146630e30));
    v1 = *(uint16_u *)(((char *)(sub_14503e0d0(((void *)(a2->f0x28_64))))) + 10);
    this->f0x18_8 = (uint8_t)(v1 >> 15);
    sub_141a435d0(((struct s_140045f20_0 *)(local_58)), 0, (uint8_t)(v1 >> 15));
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    v2 = *(ptr_u *)local_58;
    this->f0x38_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&local_58[8];
    this->f0x40_64 = v3;
    VCALL(v2, 1)(v2, v3);
    this->f0x48_64 = 0;
    this->f0x58_64 = (uint64_t)a2;
    this->f0x50_8 = 0;
    v4 = *(ptr_u *)local_58;
    VCALL(v4, 2)(v4, *(uint64_u *)&local_58[8]);
    sub_141a435d0(((struct s_140045f20_0 *)(local_58)), 1, 0);
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    v5 = *(ptr_u *)local_58;
    this->f0x78_64 = (uint64_t)v5;
    v6 = *(uint64_u *)&local_58[8];
    this->f0x80_64 = v6;
    VCALL(v5, 1)(v5, v6);
    this->f0x88_64 = 0;
    this->f0x98_64 = (uint64_t)a2;
    this->f0x90_8 = 0;
    v7 = *(ptr_u *)local_58;
    VCALL(v7, 2)(v7, *(uint64_u *)&local_58[8]);
    sub_141a435d0(((struct s_140045f20_0 *)(local_58)), 2, 0);
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_32 = 0;
    v8 = *(ptr_u *)local_58;
    this->f0xb8_64 = (uint64_t)v8;
    v9 = *(uint64_u *)&local_58[8];
    this->f0xc0_64 = v9;
    VCALL(v8, 1)(v8, v9);
    this->f0xc8_64 = 0;
    this->f0xd8_64 = (uint64_t)a2;
    this->f0xd0_8 = 0;
    v10 = *(ptr_u *)local_58;
    VCALL(v10, 2)(v10, *(uint64_u *)&local_58[8]);
    this->f0xe0_32 = a3;
    v11 = *(ptr_u *)a4;
    this->f0xe8_64 = (uint64_t)v11;
    if ((void *)v11 != &g_146d328f8) {
        v12 = *(uint64_u *)v11 + 8;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    }
    return this;
}

struct s_141a435d0_0 *sub_141a435d0(struct s_141a435d0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(g_1466320e0 + ((uint64_t)a2 << 3));
    v2 = ((uint32_t)a3 << 7) | a2;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = v2;
    VCALL(v1, 1)(v1, v2);
    return a1;
}
