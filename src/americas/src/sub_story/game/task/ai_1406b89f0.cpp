#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/script/script_14085b0c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d750.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_143c547a0.h"
#include "americas/src/sub_story/game/task/ai_143c54880.h"
#include "americas/src/sub_story/game/task/ai_143c548f0.h"
#include "americas/src/sub_story/game/task/ai_143c54980.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453f8be0.h"

void class_1465374c0::vf3(struct s_140014c20_0 *a2)
{
    struct s_1406b89f0_32 *v1;
    struct s_1406b89f0_33 *v2;
    uint64_t v3, v5, v6;
    float v4;
    uint8_t local_25c[20];
    uint8_t local_248[25];
    uint8_t local_228[121];
    uint8_t local_1a8[121];
    uint8_t local_128[121];
    uint8_t local_a8[72];

    sub_1406b8db0(this, a2->f0x8_32);
    ((struct class_146537530 *)((struct class_146537530 *)this))->vf3(a2);
    v1 = (struct s_1406b89f0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_1406b89f0_33 *)v1->f0x0_64;
        v2->f0x236_8 = 0;
        *(uint32_u *)&local_248[8] = 0;
        *(uint8_t *)&local_248[24] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_228)));
        *(uint32_u *)&local_228[68] = 0;
        *(uint32_u *)&local_228[104] = 0;
        *(uint8_t *)&local_228[120] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_1a8)));
        *(uint32_u *)&local_1a8[68] = 0;
        *(uint32_u *)&local_1a8[104] = 0;
        *(uint8_t *)&local_1a8[120] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_128)));
        *(uint32_u *)&local_128[68] = 0;
        *(uint32_u *)&local_128[104] = 0;
        *(uint8_t *)&local_128[120] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
        *(uint32_u *)&local_a8[68] = 0;
        v3 = sub_1406b8b90(((struct s_1406b8b90_0 *)(v2)), ((struct s_143c54880_0 *)(local_248)));
        *(uint32_u *)local_25c = 0;
        if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
            v4 = 0.0f;
            goto continue_b3;
        }
        *(uint64_u *)&local_25c[12] = (uint32_t)v3;
        v5 = (uint64_t)local_248;
        do {
            *(uint64_u *)&local_25c[4] = v5;
            sub_143c546a0(((struct s_1403b9510_0 *)(v5)), v2, local_25c);
            v5 = *(uint64_u *)&local_25c[4] + 128;
            v6 = *(uint64_u *)&local_25c[12];
            *(uint64_u *)&local_25c[12] = v6 - 1;
        } while (v6 != 1);
        v4 = *(float_u *)local_25c;
    continue_b3:
        v2->f0x254_f32 = v4 + v2->f0x254_f32;
        sub_1406b8c40(this, ((struct s_1406b8c40_1 *)(v2)), a2->f0x8_32);
        v1 = (struct s_1406b89f0_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return;
}

void class_146537530::vf3(void *a2)
{
    this->sub_143c548f0();
    this->sub_140b2d750();
    this->sub_14085b0c0(((uint64_t)(a2))); return;
}

int32_t sub_1406b8b90(struct s_1406b8b90_0 *a1, struct s_143c54880_0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_1406b8b90_33 *v4;
    uint8_t local_a8[32];
    uint8_t local_88[72];

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x340_64 + 279) != 0) {
        v2 = v1 - 1;
        v3 = (v2 < 3 ? v2 : 3) + 1;
        v4 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 80));
        v5 = v3;
        do {
            *(v256_u *)local_a8 = *(v256_u *)(((char *)((void *)v4)) - 32);
            sub_145072400(((struct s_1400ff690_0 *)(local_88)), v4);
            *(uint64_u *)&local_88[64] = v4->f0x40_64;
            sub_143c54880(a2, ((struct s_140753860_1 *)(local_a8)));
            v4 = ((struct s_1404e9720_34 *)(((char *)((void *)v4)) + 112));
            a2 = ((struct s_143c54880_0 *)(((char *)((void *)a2)) + 128));
            v5 = v5 - 1;
        } while (v5 != 0);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1406b8c40(struct class_1465374c0 *a1, struct s_1406b8c40_1 *a2, float a3)
{
    float v1;
    uint32_t v2;
    uint128_t v3;
    struct s_143c547a0_0 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x2a8_f32;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = a2->f0x2ac_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if ((uint32_t)sub_144dc06c0(v2) <= 1000) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(sub_1406b8d20(((void *)(a1->f0x8_64))) + 38) != 1), 1)) {
        return;
    }
    a1->vt->vf6(a1, &local_38, 1e-6f);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 528);
    v4 = (struct s_143c547a0_0 *)a1->f0x20_64;
    local_58 = local_38;
    local_48 = v3;
    if ((uint8_t)sub_143c547a0(v4, &local_48, &local_58) == 0) {
        a2->f0x2a8_f32 = a3 + a2->f0x2a8_f32;
        return;
    }
    a2->f0x2a8_32 = 0;
    a2->f0x2ac_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_1406b8d20(void *a1)
{
    struct s_1406b8d20_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)a1));
        if (v1 != NULL) {
            v2 = v1->f0x9c_32;
            if ((uint8_t)sub_144e72540(v2) != 0) {
                return ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2))))));
            }
        }
    }
    return 0;
}

void *sub_1406b8d70(struct s_1406b8d70_0 *a1)
{
    void *v1;
    struct s_1406b8d70_32 *v2;

    v1 = (void *)a1->f0xb0_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x198_64;
        if (v1 == NULL) {
            v2 = (struct s_1406b8d70_32 *)sub_144fb8950(((struct s_140833560_38 *)(a1)));
            return sub_144db6300(v2->f0x20_64, v2->f0x28_64);
        }
    }
    return v1;
}

void sub_1406b8db0(struct class_1465374c0 *a1, uint128_t a2)
{
    float v1;
    uint32_t v2;
    struct s_143c54990_0 *v3, *v4;
    int32_t v5;
    struct class_146537470 *v6;

    v1 = *(float_u *)&g_14abce284;
    if (__builtin_expect(!!(v1 - a1->f0xfa0_f32 > 2.0f), 0)) {
        a1->f0xfa0_f32 = v1;
        v2 = a1->f0x380_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = ((struct s_140100720_32 *)(((char *)((void *)a1)) + 128));
            v4 = v3;
            v5 = v2;
            for (;;) {
                if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v4)) + 16))) == 0) {
                    sub_143c54980(v3, v4);
                    v5 = a1->f0x380_32;
                } else {
                    v4 = ((struct s_140100720_32 *)(((char *)((void *)v4)) + 192));
                }
                if ((uint64_t)v4 == (int64_t)v5 * 192 + (uint64_t)v3) break;
            }
        }
        sub_1406b8f00(((struct s_1406b8eb0_0 *)(((char *)((void *)a1)) + 912)));
    }
    sub_1406b8eb0(((struct s_1406b8eb0_0 *)(((char *)((void *)a1)) + 912)));
    v6 = (struct class_146537470 *)a1->f0xfa8_64;
    if (__builtin_expect(!!((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v6)) + 688))) != 0), 0)) {
        VCALL(&v6->f0x2a0_64, 3)(((char *)((void *)v6)) + 672, a2); return;
    }
    return;
}

void sub_1406b8eb0(struct s_1406b8eb0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0xc00_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (uint32_t)v1;
        for (;;) {
            VCALL(a1, 3)(a1);
            a1 = ((struct s_1406b8eb0_0 *)(((char *)((void *)a1)) + 192));
            v3 = v2 - 1;
            if (v2 == 1) break;
            v2 = v3;
        }
    }
    return;
}

void sub_1406b8f00(struct s_1406b8f00_0 *a1)
{
    int32_t v1;
    struct s_1406b8f00_32 *v2;
    uint64_t v3, v7;
    void *v4, *v8;
    uint32_t v5;
    struct s_1406b8f00_33 *v6;
    v256_t v9;

    v1 = a1->f0xc00_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = ((struct s_1406b8f00_32 *)(((char *)((void *)a1)) + (int64_t)v1 * 192 - 192));
    v3 = (int64_t)v1 + 1;
    for (;;) {
        v4 = ((char *)((void *)v2)) + 16;
        if (__builtin_expect(!!((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(v4))) != 0), 0)) {
            if (v2->f0x74_32 != 3) goto L_b8;
            v5 = v2->f0x58_32;
            if (sub_144dd0bd0(v5) == 0) goto L_b8;
            if ((v2->f0x96_8 & 1) == 0) goto L_b8;
            v6 = (struct s_1406b8f00_33 *)sub_144dd0bd0(v5);
            if (v6->f0x30_8 != 3) goto L_b8;
            if ((uint8_t)sub_144e23920(v6->f0x9c_32) == 0) goto L_b8;
        }
        VCALL(v2, 1)(v2);
        v7 = (int64_t)(int32_t)a1->f0xc00_32 - 1;
        a1->f0xc00_32 = v7;
        v8 = ((char *)((void *)a1)) + v7 * 192;
        *(v256_u *)v4 = *(v256_u *)(((char *)(v8)) + 16);
        v2->f0x3d_64 = *(uint64_u *)(((char *)(v8)) + 61);
        *(uint128_t *)(((char *)((void *)v2)) + 48) = *(uint128_t *)(((char *)(v8)) + 48);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 72)), ((struct s_1400028d0_0 *)(((char *)(v8)) + 72)));
        v2->f0x60_64 = *(uint64_u *)(((char *)(v8)) + 96);
        v2->f0x70_64 = *(uint64_u *)(((char *)(v8)) + 112);
        v9 = *(v256_u *)(((char *)(v8)) + 128);
        *(v256_u *)(((char *)((void *)v2)) + 141) = *(v256_u *)(((char *)(v8)) + 141);
        *(v256_u *)(((char *)((void *)v2)) + 128) = v9;
        *(uint128_t *)(((char *)((void *)v2)) + 176) = *(uint128_t *)(((char *)(v8)) + 176);
    L_b8:
        v3 = v3 - 1;
        v2 = ((struct s_1406b8f00_32 *)(((char *)((void *)v2)) - 192));
        if (v3 < 2) break;
    }
    return;
}
