#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e4480.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/network/network_14208d600.h"
#include "americas/src/sub_story/game/renderer/renderer_14335c250.h"
#include "americas/src/sub_story/game/peds/peds_143ccbc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1402e4dc0(struct s_1402e4dc0_0 *a1, void *a2, struct s_1402e4dc0_2 *a3)
{
    uint64_t v1, v7, v8, v10, v11;
    struct class_14653f470 *v2;
    struct class_14653f430 *v3;
    struct class_14653f3f0 *v4;
    uint32_t v5, v6, v13;
    void *v9;
    struct s_1402e4dc0_32 *v12;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = (uint64_t)a2;
    if (a3 == NULL) {
        return;
    }
    v1 = VCALL(a3, 1)(a3);
    if (v1 != *(uint64_u *)&g_146c29bf8) {
        if (v1 != *(uint64_u *)&g_146c29c78) {
            if (v1 != *(uint64_u *)&g_146c29d58) {
                return;
            }
            v2 = (struct class_14653f470 *)sub_144f97130(144);
            if (v2 == NULL) {
                sub_140433170(&local_48);
            } else {
                ((struct class_14653f470 *)(v2))->ctor(a3->f0x8_32, a3->f0xc_32, a1->f0x8_64 & 0xfffffffffffffff0, ((uint64_t)(((char *)((void *)a1)) + 16)), a3->f0x10_32, a3->f0x14_32);
                sub_1400f2130(&local_48, v2);
            }
        } else {
            v3 = (struct class_14653f430 *)sub_144f97130(64);
            if (v3 == NULL) {
                sub_140433170(&local_48);
            } else {
                ((struct class_14653f430 *)(v3))->ctor(a1->f0x8_64 & 0xfffffffffffffff0, ((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 16)), a3->f0x8_32, a3->f0xc_32);
                sub_1400f2130(&local_48, v3);
            }
        }
    } else {
        v4 = (struct class_14653f3f0 *)sub_144f97130(48);
        if (v4 == NULL) {
            sub_140433170(&local_48);
        } else {
            ((struct class_14653f3f0 *)(v4))->ctor(a3->f0x8_32, a3->f0xc_32);
            sub_1400f2130(&local_48, v4);
        }
    }
    sub_1402e4480(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 512)), ((struct s_1400155c0_1 *)(local_38)), &local_40);
    v5 = *(uint32_u *)&local_38[12];
    v6 = v5 & 0xf;
    v7 = v5 >> 4;
    if (*(uint8_t *)&local_38[16] == 1) {
        v8 = (v6 << 4) + (v7 * 272 + *(uint64_u *)local_38);
        *(ptr_u *)(v8 + 16) = a2;
        v9 = (void *)(v8 + 24);
        *(uint64_u *)v9 = 0;
        *(uint64_u *)v9 = local_48;
    } else {
        v10 = local_48;
        v11 = (v6 << 4) + (v7 * 272 + *(uint64_u *)local_38) + 24;
        v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)v11));
        *(uint64_u *)v11 = v10;
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v12, 0)(v12, 1, v10);
            }
        }
    }
    return;
}

struct class_14659e650 *class_14653f4a8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c29bf8));
}

struct class_14659e650 *class_14653f4b8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c29c78));
}

struct class_14659e650 *class_14653f4c8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c29d58));
}

struct class_14653f3f0 *class_14653f3f0::ctor(float a2, float a3)
{
    ((struct class_14653f3b0 *)((struct class_14653f3b0 *)this))->ctor();
    this->vt = ((struct class_14653f3f0_vtbl *)((void *)&g_14653f3f0));
    this->f0x20_32 = as_u32(a2);
    this->f0x24_32 = as_u32(a3);
    this->f0x28_64 = 0;
    return this;
}

struct class_14653f430 *class_14653f430::ctor(uint64_t a2, struct s_1400056a0_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_14653f3b0 *)((struct class_14653f3b0 *)this))->ctor();
    this->vt = ((struct class_14653f430_vtbl *)((void *)&g_14653f430));
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_32 = a4;
    this->f0x30_64 = a2;
    this->f0x38_32 = v1;
    sub_143ccbc90(a3, a4);
    return this;
}

struct class_14653f470 *class_14653f470::ctor(uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    struct s_14335c250_0 *v2;

    v1 = a6;
    v2 = (struct s_14335c250_0 *)a5;
    v3 = a7;
    ((struct class_14653f3b0 *)((struct class_14653f3b0 *)this))->ctor();
    this->vt = ((struct class_14653f470_vtbl *)((void *)&g_14653f470));
    ((struct class_14653f3f0 *)((struct class_14653f3f0 *)((uint64_t)this + 32)))->ctor(a2, a3);
    ((struct class_14653f430 *)((struct class_14653f430 *)((uint64_t)this + 80)))->ctor(a4, v2, v1, v3);
    return this;
}
