#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144d810.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"
#include "americas/src/sub_story/game/scene/scene_14144db10.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t sub_14144d810(struct s_14144d810_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6;
    uint8_t v2;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 250;
    v2 = *(uint8_t *)v1;
    if (v2 != 1) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_14144d920(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2320), a1);
        sub_14144d920(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2304), a1);
        ((int32_t (*)(FD_ANYARGS))sub_14144d920)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2312), a1,   &v4);
        v3 = (v4 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if ((uint8_t)(v3 - 5) <= 1) {
        ((int32_t (*)(FD_ANYARGS))sub_14144d920)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2288), a1,   &v5);
        v3 = (v5 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if ((uint8_t)v3 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)(uint8_t)v3 & 0x1f)) & 1) {
            ((void (*)(FD_ANYARGS))sub_14144d940)(a1, 98,   &v6);
            v3 = (v6 & 0xffffffffffffff00) | *(uint8_t *)v1;
        }
    }
    if ((uint8_t)((uint8_t)v3 - 5) <= 1) {
        sub_14144d920(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2328), a1);
    }
    return sub_14144d920(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2296), a1);
}

int32_t sub_14144d920(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14144d920_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2b8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_14144d940(struct s_14144d940_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14144d940_32 *v3;
    struct s_14144d940_33 *v5;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v15;
    float v12;
    uint64_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 > 6) {
        return;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    local_48 = v4;
    v5 = (struct s_14144d940_33 *)((void * (*)(FD_ANYARGS))sub_14144db20)(&local_48, 98);
    v6 = (void *)a1 + 304;
    v7 = (void *)a1 + 184;
    v8 = (void *)a1 + 264;
    v9 = (void *)a1 + 224;
    v10 = (void *)a1 + 144;
    v11 = (void *)a1 + 344;
    sub_14144db10((void *)a1 + 104, v5->f0x0_32, v5->f0x4_32, v5->f0x8_32);
    sub_14144db10(v6, v5->f0x28_32, v5->f0x2c_32, v5->f0x30_32);
    sub_14144db10(v7, v5->f0x50_32, v5->f0x54_32, v5->f0x58_32);
    sub_14144db10(v8, v5->f0x78_32, v5->f0x7c_32, v5->f0x80_32);
    v12 = v5->f0xa0_f32;
    if (v12 != 0.0f) {
        sub_14144db10(v9, v12, v5->f0xa4_32, v5->f0xa8_32);
        sub_14144db10(v10, v5->f0xc8_32, v5->f0xcc_32, v5->f0xd0_32);
        v13 = (void *)v5 + 248;
        v14 = (void *)v5 + 244;
        v15 = (void *)v5 + 240;
    } else {
        sub_14144db10(v9, v5->f0x50_32, v5->f0x54_32, v5->f0x58_32);
        sub_14144db10(v10, v5->f0x0_32, v5->f0x4_32, v5->f0x8_32);
        v13 = (void *)v5 + 48;
        v14 = (void *)v5 + 44;
        v15 = (void *)v5 + 40;
    }
    sub_14144db10(v11, *(uint32_u *)v15, *(uint32_u *)v14, *(uint32_u *)v13);
    a1->f0x224_32 = v5->f0x118_32;
    return;
}
