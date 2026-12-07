#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14160bb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093e000.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14160bb30(struct class_146337d60 *a1, struct s_14160bbb0_1 *a2)
{
    void *v1;
    struct s_145426b00_0 *v2;

    v1 = (void *)a1 + 664;
    sub_14093e000(v1);
    sub_14160bbb0((void *)a1 + 560, a2);
    v2 = (struct s_145426b00_0 *)sub_1410faa20(a1->f0x240_64);
    if (v2 == NULL) {
        return;
    }
    a1->f0x2ac_8 = (a1->f0x234_8 >> 1) & 1;
    sub_145426b00(v2, a1->f0x248_64, a1->f0x10_64, v1); return;
}

void sub_14160bbb0(struct s_14160bbb0_0 *a1, struct s_14160bbb0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    struct s_14160bbb0_32 *v3;
    void *v5;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_16 = a2->f0x4_16;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    sub_14546b690((void *)a1 + 8, a2->f0x8_64);
    sub_14089b8f0((void *)a1 + 32, a2->f0x20_64);
    a1->f0x28_32 = a2->f0x28_32;
    *(uint128_u *)((void *)a1 + 44) = *(uint128_u *)((void *)a2 + 44);
    a1->f0x3c_64 = a2->f0x3c_64;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    v1 = a2->f0x60_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
        a1->f0x60_32 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v1 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((~v6 & v3->f0x30_32) != 0) {
        v2 = 0x1ffff;
    } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
        v2 = 0x1ffff;
    } else {
        v7 = v3->f0x8_32;
        v8 = (v4 * v7 / v7) & 0x1ffff;
        v2 = (*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x60_32 = v2;
    return;
}
