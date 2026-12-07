#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/script/script_14258d740.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_145098940(struct s_145098940_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x48_32 != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x48_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(a1->f0x50_64)));
        }
        a1->f0x48_32 = 0;
    }
    a1->f0xc1_8 = 0;
    v2 = *(uint64_u *)(a1->f0x0_64 + 64);
    if (v2 != (uint64_t)sub_1450989b0) {
        ((fn_t)v2)(a1, sub_1450989b0); return;
    }
    ((void (*)(FD_ANYARGS))sub_1450989b0)(a1, 176); return;
}

void sub_1450989b0(struct s_1450989b0_0 *a1)
{
    ((struct class_1461fde60 *)((struct class_1461fde60 *)a1))->vf8();
    sub_1450989e0(a1->f0x44c_32, ((void *)(a1->f0x450_64))); return;
}

void sub_1450989e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            sub_145098a20(((struct s_145098a20_0 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}

void sub_145098a20(struct s_145098a20_0 *a1)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x34_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x28_64;
        v3 = (void *)a1->f0x38_64;
        v4 = 0;
        do {
            v5 = v4 + 1;
            *(uint16_u *)(((char *)(v2)) + (uint64_t)*(uint16_u *)(((char *)(v3)) + (v4 << 1)) * 72 + 58) = 0xffff;
            v4 = v5;
        } while ((uint64_t)v1 != v4);
    }
    a1->f0x34_32 = 0;
    a1->f0x40_16 = 0;
    return;
}

void class_1461fde60::vf8()
{
    struct class_1461fde60 *self = this;
    uint32_t v1;
    struct s_145560970_0 *v2;
    uint8_t local_5c[4];
    uint8_t local_58[40];
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = atomic_add32((uint64_t)&self->f0x48_32, 1);
    *(uint64_u *)&local_58[16] = 0x400000005;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[24] = 4;
    *(uint64_u *)&local_58[32] = 0;
    *(uint32_u *)&local_58[8] = 8;
    if (__builtin_expect(!!(self->f0x5c_8 == 1), 0)) {
        *(uint64_u *)&local_58[16] = 0x500000010;
    }
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    local_28 = (uint64_t)self;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14258d740;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_5c, ((struct s_1400548c0_2 *)(local_20)), ((struct s_1400548c0_3 *)(local_58)));
    return;
}
