#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b470.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14005c280.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_1418199c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"

uint64_t sub_144e9b470(void *a1, void *a2, void *a3)
{
    return sub_144e9b480(a1 + 0x12780, a2, a3);
}

struct s_144e9b480_16 *sub_144e9b480(struct s_144e9b480_0 *a1, void *a2, void *a3)
{
    struct class_146393b60 *v1;
    struct s_144e9b480_16 *v2;
    struct s_144e9b480_32 *v3, *v6;
    void *v4;
    uint64_t v5, v7;

    v1 = (struct class_146393b60 *)a1->f0x8_64;
    v2 = (struct s_144e9b480_16 *)sub_14005c280((uint64_t)a1 + 0xfffffffffffed880);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (struct s_144e9b480_32 *)v2->f0x48_64;
    while (v3 != NULL) {
        sub_144e9b530(v3->f0x8_64, v3->f0x10_32);
        v3 = (struct s_144e9b480_32 *)v3->f0x0_64;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = *(uint32_u *)&g_1475df1cc;
    *(ptr_u *)a2 = v4;
    if (v1 == NULL) {
        v6 = NULL;
    } else {
        v7 = v5 + (uint64_t)v4;
        v6 = (struct s_144e9b480_32 *)(v7 - 24);
        v6->f0x0_64 = 0;
        *(ptr_u *)(v7 - 16) = v1;
        *(uint32_u *)(v7 - 8) = (uint32_t)class_146393b60__vf1(v1);
        v5 = v5 - 24;
    }
    v2->f0x48_64 = (uint64_t)v6;
    *(uint64_u *)a3 = v5;
    return v2;
}

int32_t class_146393b60__vf1(struct class_146393b60 *self)
{
    return self->f0x8_32;
}

void sub_144e9b530(struct s_144e9b530_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10;
    bool v9;

    if ((*(uint8_t *)&g_1475e7620 & 1) != 0) {
        for (;;) {
            Sleep(1);
        }
    }
    if ((int32_t)(a2 - a1->f0xc_32) < 1) {
        return;
    }
    v1 = (void *)a1 + 16;
    sub_144e9b640(v1);
    if ((int32_t)(a2 - a1->f0xc_32) >= 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = VCALL(v2, 8)(v2);
        sub_144e9b660((uint32_t)v3);
        a1->f0xc_32 = a2;
        v4 = (int64_t)(int32_t)a1->f0x28_32 << 4;
        sub_144e9b620(a1);
        v5 = v4 + (uint64_t)g_1475df228;
        v6 = ((int64_t)((uint64_t)a1 - *(uint64_u *)(g_1475df220 + v4)) >> 4) * -6148914691236517205;
        v7 = *(uint64_u *)v5;
        for (;;) {
            a1->f0x2c_32 = v7;
            v8 = atomic_cas64(v5, v7, (v7 & 0xffffffff00000000) + v6);
            v9 = v7 == v8;
            v10 = v9 ? v7 : v8;
            if (v7 != v10) {
                v7 = v10;
            } else {
                break;
            }
        }
    }
    sub_144e9b630(v1); return;
}

void sub_144e9b620(struct s_144e9b620_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}
