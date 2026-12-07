#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651cd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/system/system_143651c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_14647b540 *class_14647b720::vf4(uint64_t a2)
{
    struct s_143651cd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14647b540 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_14647b540 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14647b540 *)(v10))->ctor(this->f0x8_16, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_14647b720__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b64140));
}

struct class_14647b540 *class_14647b540::ctor(uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a3)));
    v1 = a2 + 31;
    this->vt = ((struct class_14647b540_vtbl *)((void *)&g_14647b540));
    this->f0x20_64 = 0;
    this->f0x2a_16 = a2;
    this->f0x28_16 = (uint16_t)(v1 >> 5);
    if ((v1 & 0x1fffe0) != 0) {
        v2 = (uint32_t)(uint16_t)(v1 >> 5) << 2;
        v3 = (void *)sub_144f97130(v2);
        this->f0x20_64 = (uint64_t)v3;
        if (a2 != 0) {
            memset(v3, 0, v2);
        }
    }
    return this;
}

int8_t class_14647b540__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x56a39b3a);
}

void *class_14647b540__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x56a39b3a;
    return a2;
}

struct class_14647b540 *class_14647b540::vf3(uint32_t a2)
{
    struct s_143651e20_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647b540::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_14647b540_vtbl *)((void *)&g_14647b540));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return;
}
