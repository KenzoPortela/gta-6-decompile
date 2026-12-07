#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1010.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"

uint64_t sub_140204a10(struct s_140204a20_0 *a1, struct s_140204a20_1 *a2)
{
    return ((uint64_t)(sub_140204a20(a1, a2)));
}

struct class_146676580 *sub_140204a20(struct s_140204a20_0 *a1, struct s_140204a20_1 *a2)
{
    struct s_140204a20_32 *v1;
    struct class_146676580 *v2;

    v1 = (struct s_140204a20_32 *)a2->f0x0_64;
    v2 = (struct class_146676580 *)sub_140204ab0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146676580 *)(v2))->ctor(v1);
    }
    sub_144ff2000(v2, ((void *)(a2->f0x8_64)));
    sub_140204b70(v2, ((struct s_1400189b0_35 *)(sub_1450cc250(a2, a1->f0x8_32, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 16))))));
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

uint64_t sub_140204ab0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 72);
}

struct class_146676580 *class_146676580::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 42, 2);
    this->vt = ((struct class_146676580_vtbl *)((void *)&g_146676580));
    this->f0x40_64 = 0;
    return this;
}

uint64_t sub_140204af0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a4);
}

uint64_t sub_140204b00(uint32_t a1, uint32_t a2, struct s_1450cc2d0_0 *a3)
{
    uint8_t local_20[8];
    uint8_t local_18[8];

    if ((uint8_t)sub_1450cc2d0(a3, local_18, local_20) == 0) {
        return 0;
    }
    return sub_140204b40(a1, a2);
}

uint64_t sub_140204b40(uint32_t a1, uint32_t a2)
{
    return sub_140204b50(a1, a2);
}

uint64_t sub_140204b50(uint32_t a1, uint32_t a2)
{
    struct s_140204b50_32 *v1;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147bdf870));
    return sub_1419b1270(v1->f0x0_32, ((void *)(v1->f0x8_64)), a1, a2);
}

void sub_140204b70(struct class_146676580 *a1, struct s_140204b70_1 *a2)
{
    struct s_140204b70_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140204b70_1 *)a1->f0x40_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_140204b70_1 *)a1->f0x40_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x40_64 = (uint64_t)a2;
    return;
}
