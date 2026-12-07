#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409e46a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bb9d0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/animation/animation_1458719f0.h"

uint64_t class_1461a2f00::vf25()
{
    struct s_140938940_0 *v1;
    uint64_t v2;
    struct s_140938880_32 *v3;
    uint32_t v4;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_140938940_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    v2 = sub_14530d6f0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = ((struct s_140938880_32 *)(*(ptr_u *)&g_1474f8b20));
    v4 = v3->f0x174_32 | v3->f0x170_32;
    if (v4 != 0) {
        *(ptr_u *)local_50 = this;
        *(ptr_u *)&local_50[8] = v1;
        sub_140938940(v1);
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_1422bba40;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140938a10(v3, ((struct s_140007b80_0 *)(local_40)));
        v2 = sub_1409389a0(v1);
    } else {
        v2 = v4;
    }
    if (v3->f0x1a0_8 == 1) {
        v2 = sub_1458719f0(v1, ((uint64_t)("updateColors")), 0);
    }
    return v2;
}

void *class_146209ce0::vf113()
{
    return ((char *)((void *)this)) + 200;
}

void sub_140938940(struct s_140938940_0 *a1)
{
    uint8_t local_20[16];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461acc30 *)((struct class_1461acc30 *)local_20))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461acc30 *class_1461acc30::ctor(uint32_t a2)
{
    ((struct class_1461acb70 *)((struct class_1461acb70 *)this))->ctor(a2);
    this->vt = ((struct class_1461acc30_vtbl *)((void *)&g_1461acc30));
    return this;
}

uint64_t sub_1409389a0(struct s_1409389a0_0 *a1)
{
    uint64_t v1;
    uint8_t local_28[24];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        ((struct class_1461acf50 *)((struct class_1461acf50 *)local_28))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461acf50 *class_1461acf50::ctor(uint32_t a2)
{
    ((struct class_1461acb70 *)((struct class_1461acb70 *)this))->ctor(a2);
    this->vt = ((struct class_1461acf50_vtbl *)((void *)&g_1461acf50));
    this->f0x10_8 = 0;
    return this;
}

void sub_140938a10(void *a1, struct s_140938a10_1 *a2)
{
    uint64_t r9;
    uint64_t r8;
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = ((char *)(a1)) + 372;
    v2 = ((char *)(a1)) + 368;
    if ((*(uint32_u *)v1 | *(uint32_u *)v2) == 0) {
        return;
    }
    v3 = 0;
    do {
        if ((*(uint32_u *)v2 >> ((uint32_t)v3 & 0x1f)) & 1) {
            v4 = a2->f0x0_64;
            v5 = a2->f0x8_64;
            if (v4 == 0) {
                v6 = (uint32_t)v3;
                v7 = 0;
                ((fn_t)v5)(a1, v6, v7);
                r9 = __clobbered_r9;
                r8 = __clobbered_r8;
                goto continue_b4;
            }
            v8 = (uint32_t)v3;
            v9 = 0;
        } else {
            if ((*(uint32_u *)v1 & ((uint32_t)1 << ((uint8_t)v3 & 0x1f))) == 0) goto continue_b4;
            v4 = a2->f0x0_64;
            v5 = a2->f0x8_64;
            if (v4 == 0) {
                v10 = (uint32_t)v3;
                v11 = (r8 & 0xffffffffffffff00) | 1;
                ((fn_t)v5)(a1, v10, v11);
                r9 = __clobbered_r9;
                r8 = __clobbered_r8;
                goto continue_b4;
            }
            v8 = (uint32_t)v3;
            v9 = (r9 & 0xffffffffffffff00) | 1;
        }
        ((fn_t)v5)(v4, a1, v8, v9);
        r9 = __clobbered_r9;
        r8 = __clobbered_r8;
    continue_b4:
        v3 = v3 + 1;
        a1 = ((char *)(a1)) + 20;
    } while (v3 != 16);
    return;
}
