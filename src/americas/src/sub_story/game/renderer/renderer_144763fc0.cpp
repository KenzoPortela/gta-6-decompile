#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144763fc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

struct class_146672830 *class_146672830::ctor(void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6;
    float v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a5;
    v2 = as_f32(a6);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146672830_vtbl *)((void *)&g_146672830));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x15c_f32 = v2;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 368)))->ctor_5();
    v3 = ((char *)((void *)this)) + 512;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 541) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 589) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x288_32 = 0;
    sub_1451b9ca0(v3, a2);
    this->f0x234_32 = as_u32(a3);
    this->f0x254_32 = as_u32(a4);
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 528);
    this->f0x158_32 = 0x3e99999a;
    this->f0x160_64 = 0x3f800000;
    this->f0x16c_8 = 1;
    this->f0x168_32 = (uint32_t)this->f0x16a_16 << 16;
    this->f0x150_64 = 0x3fc0000000000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19c;
    if ((*(uint8_t *)&g_14a955043 & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955040, 0x10000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 0x10) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550c0, 0x10000000);
    }
    if (v2 > 0.0f) {
        v6 = (uint32_t)f32_to_i64_trunc(v2 * 1000.0f) + (uint32_t)sub_144fd53c0();
        if (this->f0x288_32 != v6) {
            this->f0x288_32 = v6;
        }
    }
    return this;
}
