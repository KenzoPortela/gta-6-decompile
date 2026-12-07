#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c9f0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

struct class_146514960 *class_146514960::deleting_dtor(uint32_t a2)
{
    ((struct class_146514850 *)((struct class_146514850 *)this))->dtor();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 672);
    }
    return this;
}

void sub_140a0f700(struct s_140a0f700_0 *a1, uint32_t a2)
{
    sub_14544c9f0(((void *)(a1->f0x10_64)), ((uint64_t)(a1)), a2); return;
}

struct class_1465156e0 *class_1465156e0::deleting_dtor(uint32_t a2)
{
    sub_140a0f770(this);
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 400);
    }
    return this;
}

struct class_146515190 *class_146515190::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 536);
    }
    return this;
}

void sub_140a0f770(struct s_140a0f770_0 *a1)
{
    void *v1;

    a1->f0x124_32 = 0;
    v1 = (void *)a1->f0x128_64;
    if (__builtin_expect(!!((uint64_t)a1 + 304 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x120_32 = 4;
    a1->f0x128_64 = 0;
    ((struct class_146514a70 *)((struct class_146514a70 *)a1))->dtor(); return;
}

void class_146515190::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146515190_vtbl *)((void *)&g_146515190));
    this->f0x1fc_32 = 0;
    v1 = (void *)this->f0x200_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 520 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1f8_32 = 4;
    this->f0x200_64 = 0;
    this->f0x18c_32 = 0;
    v2 = (void *)this->f0x190_64;
    if (__builtin_expect(!!((uint64_t)this + 408 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x188_32 = 4;
    this->f0x190_64 = 0;
    ((struct class_146514c20 *)((struct class_146514c20 *)this))->dtor(); return;
}

void class_146514c20::dtor()
{
    void *v1;

    this->vt = ((struct class_146514c20_vtbl *)((void *)&g_146514c20));
    this->f0x124_32 = 0;
    v1 = (void *)this->f0x128_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 304 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x120_32 = 4;
    this->f0x128_64 = 0;
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->dtor(); return;
}

void class_146514a70::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146514a70_vtbl *)((void *)&g_146514a70));
    this->f0xec_32 = 0;
    v1 = (void *)this->f0xf0_64;
    if (__builtin_expect(!!((uint64_t)this + 248 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xe8_32 = 4;
    this->f0xf0_64 = 0;
    this->f0x9c_32 = 0;
    v2 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!((uint64_t)this + 168 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x98_32 = 4;
    this->f0xa0_64 = 0;
    ((struct class_146514850 *)((struct class_146514850 *)this))->dtor(); return;
}

void class_146514850::dtor()
{
    this->vt = ((struct class_146514850_vtbl *)((void *)&g_146514850));
    this->sub_140a0f9d0(0);
    sub_140a0fa00(this, 1); return;
}

void class_146514850::sub_140a0f9d0(uint32_t a2)
{
    struct class_146514850 *self = this;
    uint32_t v1;

    sub_1403aa150(a2);
    v1 = atomic_xchg32((uint64_t)&self->f0x50_32, a2);
    sub_1403aa180(v1); return;
}

void sub_140a0fa00(struct s_140a0fa00_0 *a1, uint8_t a2)
{
    struct s_140a0fa00_32 *v1, *v14;
    uint32_t v2, v4, v5, v6, v11;
    void *v3, *v10, *v13;
    uint64_t v7, v8, v15;
    struct s_140a0fa00_33 *v9;
    bool v12;
    struct s_145560970_0 *v16;
    uint8_t local_84[4];
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[40];

    v1 = (struct s_140a0fa00_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v2 = v1->f0x0_32;
        v4 = v2 << 4;
        v3 = (void *)v1->f0x8_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint8_t)(v5 << 4);
        v8 = (uint64_t)(v5 >> 4) * 272 + v7;
        if (v8 != (uint64_t)(v2 & 0xfffffff) * 272) {
            v9 = ((struct s_140001140_32 *)(((char *)(v3)) + (v8 + 16)));
            do {
                v10 = (void *)v9->f0x8_64;
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1, v7, v8);
                }
                if (v5 == v4) {
                    v11 = v4;
                    goto continue_b21;
                }
                v11 = v5 + 1;
                for (;;) {
                    v12 = v11 == v4;
                    if (v11 >= v4) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b21;
                    v11 = v11 + 1;
                }
                v11 = v4;
            continue_b21:
                v1 = (struct s_140a0fa00_32 *)a1->f0x8_64;
                v8 = (v11 & 0xf) << 4;
                v13 = ((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + v8;
                v7 = (uint64_t)(v1->f0x0_32 & 0xfffffff) * 272 + v1->f0x8_64;
                v9 = ((struct s_140001140_32 *)(((char *)(v13)) + 16));
                v5 = v11;
            } while ((uint64_t)v13 != v7);
        }
        sub_140fda900(v1);
        v14 = (struct s_140a0fa00_32 *)a1->f0x8_64;
        if (v14 != NULL) {
            sub_140fda900(v14);
            v15 = v14->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
        }
        a1->f0x8_64 = 0;
    } else {
        a1->f0x8_64 = 0;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 5;
        *(uint32_u *)&local_58[24] = 4;
        *(uint64_u *)&local_58[32] = 0;
        local_80 = (uint64_t)v1;
        *(ptr_u *)local_78 = &local_80;
        *(uint32_u *)&local_58[8] = 8;
        v16 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        *(ptr_u *)&local_78[8] = (void *)sub_1438a4380;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1400548c0(v16, local_84, ((struct s_1400548c0_2 *)(local_78)), ((struct s_1400548c0_3 *)(local_58)));
    }
    return;
}
