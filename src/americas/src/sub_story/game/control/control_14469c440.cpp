#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a080.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/scene/scene_140ac2030.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/system/system_141c09620.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17b0.h"
#include "americas/src/sub_story/game/scene/scene_1437a3090.h"
#include "americas/src/sub_story/game/scene/scene_1437a3220.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/system/system_1444dfce0.h"
#include "americas/src/sub_story/game/physics/physics_144641510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"
#include "americas/src/sub_story/game/network/network_1455c15e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/text/text_145a828b0.h"

void sub_14469c440(struct s_1437a3260_1 *a1, struct s_1437a3260_2 *a2, struct s_14469c440_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_1437a17b0_0 *v4;
    uint8_t local_850[16];
    uint8_t local_840[2048];

    *(ptr_u *)&local_850[8] = local_840;
    *(uint64_u *)local_850 = 256;
    v1 = a3->f0x3c_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        v4 = ((struct s_1437a17b0_0 *)(*(ptr_u *)&g_14abb6490));
        do {
            v5 = ((uint64_t)(sub_1437a17b0(v4, *(uint32_u *)(((char *)((void *)a3)) + v3))));
            if (v5 != 0) {
                sub_140a2a080(((struct s_140003fc0_0 *)(local_850)), v5);
                v4 = ((struct s_1437a17b0_0 *)(*(ptr_u *)&g_14abb6490));
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    sub_1437a3260(((struct s_1400095e0_32 *)(local_850)), a1, a2);
    *(uint32_u *)&local_850[4] = 0;
    v6 = *(uint64_u *)&local_850[8];
    if (__builtin_expect(!!((uint64_t)local_840 != v6 && v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    return;
}

int8_t sub_14469c500(struct s_14469c500_0 *a1, struct s_14469c500_1 *a2, void *a3)
{
    struct s_14469c500_32 *v1;
    int32_t v2, v14;
    uint16_t v3;
    struct s_14469c500_33 *v4, *v9;
    void *v5, *v6, *v11;
    uint32_t v7, v12, v13;
    uint64_t v8, v10;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (struct s_14469c500_32 *)sub_140ac2030(((struct s_1406d3150_0 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)(((char *)(a3)) + 60);
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14469c500_33 *)v1->f0x8_64;
    v5 = ((char *)(a3)) + ((int64_t)v2 << 2);
    v6 = ((char *)((void *)v4)) + ((uint64_t)v3 << 3);
    do {
        v7 = *(uint32_u *)a3;
        v8 = v3;
        v9 = v4;
        do {
            v10 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + (v10 << 3);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = (struct s_14469c500_33 *)(v12 < v7 ? (uint64_t)v11 + 8 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if (v9 == v6 || v9->f0x0_32 != v7) goto continue_b10;
        v13 = v9->f0x4_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = *(uint32_u *)&local_68[60];
            *(uint32_u *)&local_68[60] = v14 + 1;
            *(uint32_u *)(local_88 + ((int64_t)v14 << 2) + 32) = v13;
        }
    continue_b10:
        a3 = ((char *)(a3)) + 4;
    } while (a3 != v5);
    if (*(uint32_u *)&local_68[60] != 0) {
        sub_14469c440(a1, ((struct s_1437a3260_2 *)(a2)), ((struct s_140036d30_32 *)(local_68)));
        if (a2->f0x0_64 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14469c5f0(struct s_144641510_0 *a1)
{
    sub_144641510(a1, 1); return;
}

void sub_14469c600(struct s_14469c600_0 *a1, struct s_14469c600_1 *a2, uint8_t a3)
{
    struct s_14469c600_32 *v1;
    void *v2;
    v256_t v3, v5;
    uint32_t v4;
    uint64_t v6;

    sub_145a828b0(a1);
    v1 = (struct s_14469c600_32 *)a1->f0x8a0_64;
    v2 = ((char *)((void *)v1)) + 16;
    v1->f0x0_8 = 1;
    if (v2 != a2) {
        sub_140a410b0(v2, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        sub_140872980(((char *)((void *)v1)) + 24, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    }
    v3 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v3;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v1)) + 80)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 64)));
    v4 = a2->f0x58_32;
    v1->f0x6b_32 = a2->f0x5b_32;
    v1->f0x68_32 = v4;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 107);
    *(v256_u *)(((char *)((void *)v1)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)v1)) + 123) = v5;
    v6 = a1->f0x8a0_64 + 176;
    *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xfe) | a3;
    return;
}

struct s_14469c6b0_0 *sub_14469c6b0(struct s_14469c6b0_0 *a1, struct s_14469c6b0_1 *a2)
{
    a1->f0x4_32 = 0;
    a1->f0x0_32 = a2->f0x38_32;
    a1->f0x4_32 = a2->f0x3c_32;
    return a1;
}

void *sub_14469c6d0(struct s_14469c6d0_0 *a1)
{
    struct s_14469c6d0_32 *v1;
    uint32_t v2, v7, v8, v9, v13;
    struct s_14469c6d0_33 *v3;
    uint64_t v4, v12;
    struct s_14469c6d0_34 *v5;
    struct s_1437b5720_1 *v6;
    struct s_14469c6d0_35 *v10;
    uint8_t v11;
    void *v14, *v16;
    struct s_1437a3090_0 *v15;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint8_t local_b8[136];

    v1 = (struct s_14469c6d0_32 *)a1->f0x0_64;
    v2 = v1->f0x6e0_32;
    v3 = (struct s_14469c6d0_33 *)v1->f0x890_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_1437b5720_1 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    if (__builtin_expect(!!((uint32_t)sub_141811db0(v3, v6, 0) != 0), 1)) {
        return NULL;
    }
    v9 = v3->f0x9c_32;
    v10 = (struct s_14469c6d0_35 *)sub_144dd7540(v9);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (v10->f0x898_64 != 0) & (v10->f0x10_8 >> 5);
    }
    v12 = sub_140dcf180(v9);
    if (__builtin_expect(!!(v11 != 0 || (uint8_t)v12 != 0), 0)) {
        v13 = v9;
    } else {
        v14 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v9) + 1640) + 32);
        if (__builtin_expect(!!(v14 == NULL), 1)) {
            return NULL;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 157))(v14)   == 0) {
            return NULL;
        }
        v13 = v3->f0x9c_32;
    }
    sub_141a71740(local_b8, v13);
    v15 = (struct s_1437a3090_0 *)sub_140ac2080(*(uint32_u *)local_b8);
    if (v15 == NULL) {
        v15 = (struct s_1437a3090_0 *)sub_140ac2030(((struct s_1406d3150_0 *)(a1->f0x0_64)));
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_b8[24] = 0x3f80000000000000;
        *(uint128_t *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_b8[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_b8[64] = 0;
        *(uint32_u *)&local_b8[80] = 0x1ffff;
        *(uint64_u *)&local_b8[84] = 0;
        *(uint16_u *)&local_b8[92] = 255;
        *(uint8_t *)&local_b8[94] = 0;
        *(uint64_u *)&local_b8[96] = 0x1ffff00000000;
        *(uint64_u *)&local_b8[104] = 0x1ffff;
        *(uint32_u *)&local_b8[112] = 0;
        *(uint64_u *)&local_b8[120] = 0x1ffff00000000;
        *(uint64_u *)&local_b8[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b8)));
        if (v15 == NULL) {
            v16 = NULL;
            goto L_b20;
        }
    } else {
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_b8[24] = 0x3f80000000000000;
        *(uint128_t *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_b8[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_b8[64] = 0;
        *(uint32_u *)&local_b8[80] = 0x1ffff;
        *(uint64_u *)&local_b8[84] = 0;
        *(uint16_u *)&local_b8[92] = 255;
        *(uint8_t *)&local_b8[94] = 0;
        *(uint64_u *)&local_b8[96] = 0x1ffff00000000;
        *(uint64_u *)&local_b8[104] = 0x1ffff;
        *(uint32_u *)&local_b8[112] = 0;
        *(uint64_u *)&local_b8[120] = 0x1ffff00000000;
        *(uint64_u *)&local_b8[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b8)));
    }
    sub_1437a3090(v15, a1, ((struct s_1437a3260_2 *)(local_b8)), ((void *)(&g_14666f430)));
    if (__builtin_expect(!!(*(uint64_u *)local_b8 != 0), 0)) {
        v16 = (void *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 1664)), ((struct s_143442c10_32 *)(local_b8)), 1);
    } else {
        v16 = NULL;
    }
L_b20:
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b8[8]));
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_b8[8]);
    }
    *(uint64_u *)&local_b8[8] = 0;
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_b8);
    }
    return v16;
}

void sub_14469c990(struct s_14469c990_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v7, v8;
    struct s_14469c990_32 *v2;
    uint64_t v3;
    struct s_14469c990_33 *v4;
    struct s_1437b5720_1 *v5;
    struct s_14469c990_34 *v9;
    struct s_14469c990_35 *v10;
    uint8_t v11;
    void *v12;
    uint8_t local_58[33];

    v1 = a1->f0x70_32;
    v2 = (struct s_14469c990_32 *)a1->f0x0_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_1437b5720_1 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    if ((uint32_t)sub_141811db0(v2, v5, 0) != 0) {
        return;
    }
    v8 = v2->f0x9c_32;
    v9 = (struct s_14469c990_34 *)sub_144da10f0(v8);
    v10 = (struct s_14469c990_35 *)sub_144dd7540(v8);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (v10->f0x898_64 != 0) & (v10->f0x10_8 >> 5);
    }
    if (((uint8_t)sub_140dcf180(v8) | v11) == 0) {
        v12 = *(ptr_u *)(v9->f0x668_64 + 32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 157))(v12)   == 0) {
            return;
        }
    }
    ((struct class_146506700 *)((struct class_146506700 *)local_58))->ctor_2(a3);
    *(uint8_t *)&local_58[32] = 0;
    ((struct class_146506700 *)((struct class_146506700 *)local_58))->vf3(a1, a2);
    ((struct class_146506700 *)((struct class_146506700 *)local_58))->dtor();
    return;
}

void sub_14469cac0(struct s_140082c90_2 *a1, struct s_14469cac0_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_14469cac0_34 *v3;
    struct s_1437b5720_1 *v4;
    struct s_1452e2b10_0 *v8;
    uint32_t local_1a4;
    uint8_t local_1a0[28];
    uint8_t local_178[305];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1a4 = 8;
    v1 = a2->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_1437b5720_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if ((uint32_t)sub_1437b5720(a1, v4, &local_1a4) != 0) {
        return;
    }
    sub_141a71a10(((struct s_141a71a10_0 *)(local_178)), a1, a2);
    *(uint8_t *)&local_178[304] = *(uint8_t *)&local_178[304] | 1;
    ((struct class_146506700 *)((struct class_146506700 *)local_1a0))->ctor_2(a4);
    *(uint32_u *)&local_1a0[24] = 2;
    ((struct class_146506700 *)((struct class_146506700 *)local_1a0))->vf3(local_178, a3);
    ((struct class_146506700 *)((struct class_146506700 *)local_1a0))->dtor();
    *(ptr_u *)&local_178[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_178[268] = 0;
    v7 = *(uint64_u *)&local_178[272];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_178[264] = 0;
    *(uint64_u *)&local_178[272] = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[256]));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)&local_178[248]);
    }
    return;
}

uint64_t sub_14469cc40(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = (int32_t)(a1 << 7) >> 25;
    v2 = (uint32_t)0xc406 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 16));
}

int8_t sub_14469cc60(struct s_14469cc60_0 *a1)
{
    uint8_t v1;

    if (a1->f0x540_32 != 0x933ccbb) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1f80000) == 0x80000) {
        v1 = 1;
    } else {
        v1 = a1->f0x590_f32 > 1.5625f;
    }
    return v1;
}

int8_t sub_14469cca0(struct s_14469cca0_0 *a1, struct s_14469cca0_1 *a2, struct s_14469cca0_2 *a3)
{
    struct s_14469cca0_32 *v1;
    uint8_t v2, v6;
    uint32_t v3, v4, v11, v15, v20, v22, v29, v30, v33, v35, v37, v44, v45;
    bool v5;
    struct s_1437af2d0_0 *v7;
    uint64_t v8, v10, v12, v13, v16, v17, v18, v25, v27, v32, v40, v42, v47, v48;
    struct s_14469cca0_42 *v9;
    struct s_14469cca0_44 *v14;
    void *v19, *v28, *v34, *v43;
    struct s_14469cca0_35 *v21;
    uint16_t v23, v38;
    struct s_14469cca0_36 *v24, *v26;
    struct s_14469cca0_37 *v31;
    struct s_14469cca0_39 *v36;
    struct s_14469cca0_40 *v39, *v41;
    struct s_14469cca0_41 *v46;
    uint8_t local_86c[20];
    uint8_t local_858[64];

    v1 = (struct s_14469cca0_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_8;
    if ((v2 & 8) == 0) {
        return 0;
    }
    v3 = v1->f0x11c_32;
    if (v3 == 0) {
        v4 = v1->f0x13c_32;
        v5 = v4 == 0;
        v6 = (uint8_t)sub_1419c2ab0(v1, a1->f0xa9b_8);
        if ((v5 & (v6 ^ 1)) != 0) {
            v7 = (struct s_1437af2d0_0 *)a1->f0x180_64;
            v8 = sub_141c09620(v7, v1);
            if ((uint8_t)v8 == 0) {
                return a3->f0x0_64 != 0;
            }
            *(v256_u *)&local_858[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_858 = v256(0, 0, 0, 0);
            v9 = ((struct s_140fcb500_34 *)(*(ptr_u *)(a2->f0x0_64 + 2200)));
            sub_1437a3220(v9->f0xf874_32, ((void *)(v9->f0xf878_64)), ((struct s_140036d30_32 *)(local_858)));
            if (*(uint32_u *)&local_858[60] != 0) {
                sub_14469c440(a2, ((struct s_1437a3260_2 *)(a3)), ((struct s_140036d30_32 *)(local_858)));
                v7 = (struct s_1437af2d0_0 *)a1->f0x180_64;
            }
            ((void (*)(FD_ANYARGS))sub_1437af2d0)(v7, a2, a3,   &v8);
            return a3->f0x0_64 != 0;
        }
        *(ptr_u *)&local_858[8] = &local_858[16];
        *(uint64_u *)local_858 = 256;
        *(ptr_u *)&local_86c[4] = &local_858[16];
        if (v5) {
            if (v6 == 0) goto L_b35;
            if ((v2 & 0x10) != 0) {
                v10 = *(uint64_u *)(a1->f0x128_64 + 40);
                if (v10 != 0) {
                    sub_140a2a080(((struct s_140003fc0_0 *)(local_858)), v10);
                    v1 = (struct s_14469cca0_32 *)a1->f0x5f0_64;
                }
            }
            v11 = v1->f0xfc_32;
            if (v11 == 0) goto L_b35;
            v12 = (uint64_t)v11 << 3;
            v13 = 0;
            v14 = ((struct s_14469cca0_37 *)(*(ptr_u *)&g_14abb6490));
            do {
                v15 = *(uint32_u *)(((char *)((void *)v1)) + v13 + 256);
                v16 = ((uint64_t)(sub_145509880(((struct s_145509880_0 *)(v14->f0x60_64)), v15)));
                if (v16 == 0) {
                    v16 = ((uint64_t)(sub_1455c15e0(((struct s_1455c15e0_0 *)(v14->f0x0_64)), v15)));
                    if (v16 == 0) goto continue_b51;
                }
                sub_140a2a080(((struct s_140003fc0_0 *)(local_858)), v16);
                v14 = ((struct s_14469cca0_37 *)(*(ptr_u *)&g_14abb6490));
            continue_b51:
                v13 = v13 + 8;
            } while (v12 != v13);
            goto L_b35;
        }
        v17 = (uint64_t)v1 + ((uint64_t)v4 << 3) + 320;
    } else {
        v18 = (uint64_t)v1 + ((uint64_t)v3 << 3) + 288;
        *(ptr_u *)&local_86c[12] = a1;
        *(ptr_u *)&local_858[8] = &local_858[16];
        *(ptr_u *)&local_86c[4] = &local_858[16];
        *(uint64_u *)local_858 = 256;
        v19 = ((char *)((void *)v1)) + 288;
        do {
            v20 = *(uint32_u *)v19;
            sub_141a71740(local_86c, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156));
            v21 = (struct s_14469cca0_35 *)sub_140ac2080(*(uint32_u *)local_86c);
            if (v21 == NULL) {
                v22 = v20;
            } else {
                v23 = v21->f0x10_16;
                if (v23 == 0) {
                    v22 = v20;
                } else {
                    v24 = (struct s_14469cca0_36 *)v21->f0x8_64;
                    v25 = v23;
                    v26 = v24;
                    do {
                        v27 = v25 >> 1;
                        v28 = ((char *)((void *)v26)) + (v27 << 3);
                        v29 = *(uint32_u *)v28;
                        v25 = v29 >= v20 ? v27 : ~v27 + v25;
                        v26 = (struct s_14469cca0_36 *)(v29 < v20 ? (uint64_t)v28 + 8 : (uint64_t)v26);
                    } while ((int64_t)v25 > 0);
                    if ((uint64_t)v26 == (uint64_t)v24 + ((uint64_t)v23 << 3)) {
                        v22 = v20;
                    } else if (v26->f0x0_32 != v20) {
                        v22 = v20;
                    } else {
                        v30 = v26->f0x4_32;
                        if (v30 != 0) {
                            v22 = v30;
                        } else {
                            v22 = v20;
                        }
                    }
                }
            }
            v31 = ((struct s_14469cca0_37 *)(*(ptr_u *)&g_14abb6490));
            v32 = ((uint64_t)(sub_145509880(((struct s_145509880_0 *)(v31->f0x60_64)), v22)));
            if (v32 == 0) {
                v32 = ((uint64_t)(sub_1455c15e0(((struct s_1455c15e0_0 *)(v31->f0x0_64)), v22)));
                if (v32 == 0) goto continue_b16;
            }
            sub_140a2a080(((struct s_140003fc0_0 *)(local_858)), v32);
        continue_b16:
            v19 = ((char *)(v19)) + 8;
        } while ((uint64_t)v19 != v18);
        v1 = ((struct s_1413a8250_32 *)(*(ptr_u *)(*(uint64_u *)&local_86c[12] + 1520)));
        v33 = v1->f0x13c_32;
        if (v33 == 0) goto L_b35;
        v17 = (uint64_t)v1 + ((uint64_t)v33 << 3) + 320;
    }
    v34 = ((char *)((void *)v1)) + 320;
    do {
        v35 = *(uint32_u *)v34;
        sub_141a71740(local_86c, *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 2192) + 156));
        v36 = (struct s_14469cca0_39 *)sub_140ac2080(*(uint32_u *)local_86c);
        if (v36 == NULL) {
            v37 = v35;
        } else {
            v38 = v36->f0x10_16;
            if (v38 == 0) {
                v37 = v35;
            } else {
                v39 = (struct s_14469cca0_40 *)v36->f0x8_64;
                v40 = v38;
                v41 = v39;
                do {
                    v42 = v40 >> 1;
                    v43 = ((char *)((void *)v41)) + (v42 << 3);
                    v44 = *(uint32_u *)v43;
                    v40 = v44 >= v35 ? v42 : ~v42 + v40;
                    v41 = (struct s_14469cca0_40 *)(v44 < v35 ? (uint64_t)v43 + 8 : (uint64_t)v41);
                } while ((int64_t)v40 > 0);
                if ((uint64_t)v41 == (uint64_t)v39 + ((uint64_t)v38 << 3)) {
                    v37 = v35;
                } else if (v41->f0x0_32 != v35) {
                    v37 = v35;
                } else {
                    v45 = v41->f0x4_32;
                    if (v45 != 0) {
                        v37 = v45;
                    } else {
                        v37 = v35;
                    }
                }
            }
        }
        v46 = ((struct s_14469cca0_37 *)(*(ptr_u *)&g_14abb6490));
        v47 = ((uint64_t)(sub_145509880(((struct s_145509880_0 *)(v46->f0x60_64)), v37)));
        if (v47 == 0) {
            v47 = ((uint64_t)(sub_1455c15e0(((struct s_1455c15e0_0 *)(v46->f0x0_64)), v37)));
            if (v47 == 0) goto continue_b34;
        }
        sub_140a2a080(((struct s_140003fc0_0 *)(local_858)), v47);
    continue_b34:
        v34 = ((char *)(v34)) + 8;
    } while ((uint64_t)v34 != v17);
L_b35:
    ((void (*)(FD_ANYARGS))sub_1437a3260)(local_858, a2, a3,   &v8);
    *(uint32_u *)&local_858[4] = 0;
    v48 = *(uint64_u *)&local_858[8];
    if (__builtin_expect(!!(*(uint64_u *)&local_86c[4] != v48 && v48 != 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48,   &v8);
    }
    return a3->f0x0_64 != 0;
}
