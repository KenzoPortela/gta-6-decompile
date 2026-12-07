#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1406ec6c0(struct s_1406ec6c0_0 *a1)
{
    struct class_146396ed0 *v1;
    void *v2;
    struct s_1406ec7a0_0 *v3;
    struct s_1406ec800_0 *v4;
    struct s_1406ec7c0_0 *v5;
    struct s_1406ec6c0_32 *v6;
    float v7;
    bool v8;

    sub_1406ec8d0(((struct s_1406ec8d0_0 *)(a1->f0x1080_64)));
    sub_1406ec850(((struct s_1406ec850_0 *)(((char *)((void *)a1)) + 160)));
    v1 = (struct class_146396ed0 *)a1->f0x10d0_64;
    if (v1 != NULL) {
        ((struct class_146396ed0 *)(v1))->vf16();
    }
    v2 = (void *)a1->f0x10b0_64;
    if (v2 != NULL) {
        sub_1406ec7b0(v2);
    }
    v3 = (struct s_1406ec7a0_0 *)a1->f0x10b8_64;
    if (v3 != NULL) {
        sub_1406ec7a0(v3);
    }
    v4 = (struct s_1406ec800_0 *)a1->f0x10c8_64;
    if (v4 != NULL) {
        sub_1406ec800(v4);
    }
    v5 = (struct s_1406ec7c0_0 *)a1->f0x1098_64;
    if (v5 != NULL) {
        sub_1406ec7c0(v5);
    }
    v6 = (struct s_1406ec6c0_32 *)a1->f0x1078_64;
    v7 = as_f32((uint32_t)sub_1406ec790(v6->f0x148_32));
    v8 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 0)) {
        sub_1406ec8b0(v6, *(float_u *)&g_14abbef4c * 10.0f);
    }
    a1->f0x29e8_8 = 0;
    return;
}

void class_146396ed0::vf16()
{
    this->f0x10_8 = 0;
    return;
}

float sub_1406ec790(float a1)
{
    return a1 * 0.01f;
}

void sub_1406ec7a0(struct s_1406ec7a0_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1499aaa3c;
    return;
}

void sub_1406ec7b0(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 5784;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    *(uint8_t *)(((char *)(a1)) + 1232) = 0;
    return;
}

void sub_1406ec7c0(struct s_1406ec7c0_0 *a1)
{
    struct s_1406ec7c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1406ec7c0_32 *)sub_1404582a0(a1->f0x5d0_32, a1->f0x5d8_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x6c_32;
        if (v2 != -1) {
            v3 = v2;
        } else {
            v3 = v1->f0x70_32;
        }
    } else {
        v3 = 0;
    }
    a1->f0x5e0_32 = v3;
    return;
}

void sub_1406ec800(struct s_1406ec800_0 *a1)
{
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 4224)));
    a1->f0x170d_8 = 0;
    a1->f0x1709_8 = 0;
    a1->f0x16b1_8 = a1->f0x16b1_8 & 0xfd;
    a1->f0x16b0_8 = a1->f0x16b0_8 & 0xbf;
    *(uint8_t *)&g_1499f76d0 = 0;
    a1->f0x16b3_8 = a1->f0x16b3_8 & 0xe3;
    a1->f0x16b4_64 = 0;
    return;
}

void sub_1406ec850(struct s_1406ec850_0 *a1)
{
    float v1, v2;

    a1->f0xb10_32 = 0xbf800000;
    v1 = a1->f0x3e8_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        a1->f0x3e8_f32 = v1 - *(float_u *)&g_14abbef4c;
    }
    v2 = a1->f0x3e4_f32;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        a1->f0x3e4_f32 = f32_fma(*(float_u *)&g_14abbef4c, -0.1f, v2);
    }
    return;
}

void sub_1406ec8b0(struct s_1406ec8b0_0 *a1, float a2)
{
    a1->f0x148_f32 = f32_max_x86(a1->f0x148_f32 - a2, 0.0f);
    return;
}

void sub_1406ec8d0(struct s_1406ec8d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11;
    uint8_t v7;
    struct s_1406ec8d0_36 *v9;
    struct s_1406ec8d0_37 *v10;

    v1 = *(uint32_u *)&g_14a943768;
    v2 = atomic_cas32((uint64_t)&a1->f0xc8_32, 0, v1);
    sub_1406ec9b0(((char *)((void *)a1)) + 256);
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 3058) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_145073c10())) + 3057) != 1), 0)) {
            v3 = a1->f0xcc_32;
            if (v3 != 0) {
                v4 = v3 - 1;
                v5 = a1->f0xd0_32;
                goto L_b5;
            }
            return;
        }
    }
    v6 = (uint32_t)*(uint8_t *)(((char *)(sub_145073c10())) + 3058) << 1;
    a1->f0xd0_32 = v6;
    v4 = 1;
    v5 = v6;
L_b5:
    a1->f0xcc_32 = v4;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v5 - 1;
        a1->f0xd0_32 = v8;
        v7 = v5 == 2;
    }
    if (v4 == 1) {
        a1->f0x101_8 = a1->f0x101_8 | 1;
    }
    if (v7 != 0) {
        a1->f0x101_8 = a1->f0x101_8 | 2;
    }
    v9 = (struct s_1406ec8d0_36 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1406ec8d0_37 *)v9->f0x10b8_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x10_32;
    if (((uint8_t)v11 & 1) == 0 || (a1->f0x101_8 & 3) == 0) {
        return;
    }
    v10->f0x10_32 = v11 & 0xfffffffe;
    return;
}

void sub_1406ec9b0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)a1 & ~*(uint64_u *)&g_1478afb68;
    return;
}
