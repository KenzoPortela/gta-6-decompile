#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d40d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

struct class_1463fdab0 *class_1463fdab0::ctor(uint32_t a2, struct s_140090fb0_0 *a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1463fdab0_vtbl *)((void *)&g_1463fdab0));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_8 = 0;
    this->f0x1f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x1f4_32 = 0xbf800000;
    this->f0x1f8_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 512)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x6a;
    if ((*(uint8_t *)&g_14a95501d & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x40000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x40000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x40000000000);
    }
    return this;
}

struct class_1463fdab0 *class_1463fdab0::vf4()
{
    struct s_1433d4190_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fdab0 *v10;
    uint8_t v11;
    struct s_141292f10_2 *v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463fdab0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = (this->f0x19c_8 & 0x10) >> 4;
            v12 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
            ((struct class_1463fdab0 *)(v10))->ctor(this->f0x110_16, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
