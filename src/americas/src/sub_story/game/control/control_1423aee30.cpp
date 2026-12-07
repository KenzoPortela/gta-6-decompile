#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423aee30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a150.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461c4930 *class_1461c4930::ctor(struct class_146318d70 *a2)
{
    struct class_1461c4930 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461c4930_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = a2->vt->vf1(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c4930_vtbl *)((void *)&g_1461c4930));
    self->f0x10_64 = (uint64_t)&g_1461c4988;
    self->f0x30_64 = 0;
    return self;
}

struct class_146209118 *class_1461c4988::vf0(uint32_t a2)
{
    struct s_144faf870_0 *v1;
    void *v2;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1461c4930;
    this->vt = ((struct class_1461c4988_vtbl *)((void *)&g_1461c4988));
    sub_144fb0750(((void *)(this->f0x20_64)));
    *(ptr_u *)v1 = (void *)&g_1466259a0;
    this->vt = ((struct class_1461c4988_vtbl *)((void *)&g_1466259f8));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_1461c4930 *class_1461c4930::deleting_dtor(uint32_t a2)
{
    struct class_146318d70 *v1;

    this->vt = ((struct class_1461c4930_vtbl *)((void *)&g_1461c4930));
    this->f0x10_64 = (uint64_t)&g_1461c4988;
    sub_144fb0750(((void *)(this->f0x30_64)));
    this->vt = ((struct class_1461c4930_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (struct class_146318d70 *)this->f0x18_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    this->vt = ((struct class_1461c4930_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461c4930__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687a018));
}

void class_1461c4930::sub_1423aefc0(void *a2, struct s_140787a70_0 *a3)
{
    void *v1;
    uint8_t local_1c[4];

    v1 = ((char *)((void *)this)) + 48;
    sub_140c1b970(v1, a2);
    sub_1414f55e0(local_1c);
    sub_141517f60(a3, v1, local_1c, 2);
    return;
}

void sub_1423af000(struct s_1423af000_0 *a1)
{
    VCALL(a1, 18)(a1);
    VCALL(&a1->f0x130_64, 18)(((char *)((void *)a1)) + 304);
    ((struct class_1463158c0 *)((struct class_1463158c0 *)&a1->f0x130_64))->dtor();
    ((struct class_1463158c0 *)((struct class_1463158c0 *)a1))->dtor(); return;
}

void sub_1423af040(struct s_1423af060_0 *a1, struct s_1423af060_1 *a2)
{
    uint32_t local_4;

    local_4 = 0x6df29a1c;
    sub_1423af060(a1, a2, &local_4);
    return;
}

uint64_t sub_1423af060(struct s_1423af060_0 *a1, struct s_1423af060_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v7, v14;
    uint64_t v2, v5, v9, v13;
    struct s_141517f60_0 *v4;
    int32_t v8, v11, v12;
    struct class_1461c4930 *v10;
    uint8_t local_228[36];
    uint8_t local_204[20];
    uint8_t local_1f0[196];
    uint8_t local_128[32];
    uint8_t local_108[196];

    VCALL(a1, 18)(a1);
    *(v256_u *)local_1f0 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1f0 = 0xa7be6a41;
    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        v2 = 1;
    } else {
        *(uint32_u *)&local_1f0[4] = v1;
        v2 = 2;
    }
    v3 = v2 + 1;
    *(uint32_u *)&local_1f0[192] = v3;
    *(uint32_u *)(local_228 + ((uint64_t)(uint32_t)v2 << 2) + 56) = 0x2b2c0552;
    *(ptr_u *)&local_204[4] = local_1f0;
    *(uint64_u *)&local_204[12] = v3;
    sub_144ec8b40();
    v4 = (struct s_141517f60_0 *)sub_140787a40();
    v5 = sub_14013d470(a2->f0xce8_32);
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v6 = 0;
    do {
        sub_141b19d80(local_204, v6);
        v7 = *(uint32_u *)local_204;
        if (v7 != 0) {
            v8 = *(uint32_u *)&local_1f0[192];
            *(uint32_u *)&local_1f0[192] = v8 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v8 << 2) + 56) = v7;
            v9 = *(int32_u *)&local_1f0[192];
            *(ptr_u *)&local_204[4] = local_1f0;
            *(uint64_u *)&local_204[12] = v9;
        }
        v10 = (struct class_1461c4930 *)sub_144f97130(56);
        if (v10 != NULL) {
            v11 = *(uint32_u *)&local_1f0[192];
            *(uint32_u *)&local_128[8] = 1;
            *(ptr_u *)local_128 = (void *)&g_146318d70;
            *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_108[192] = v11;
            if (v11 == 0) {
                v12 = 0;
            } else {
                memcpy(local_108, local_1f0, (int64_t)v11 << 2);
                v12 = *(uint32_u *)&local_108[192];
            }
            *(ptr_u *)&local_128[16] = local_108;
            *(uint64_u *)&local_128[24] = v12;
            ((struct class_1461c4930 *)(v10))->ctor(((struct class_146318d70 *)(local_128)));
        }
        ((struct class_1461c4930 *)(v10))->sub_1423aefc0(sub_143d9a150(a2, v6), v4);
        v13 = sub_141b19dd0(((struct class_1463158c0 *)(a1)), v10);
        if (*(uint64_u *)&local_204[12] != 0) {
            v13 = (int64_t)*(int32_u *)&local_1f0[192] - 1;
            *(uint32_u *)&local_1f0[192] = v13;
            *(ptr_u *)&local_204[4] = local_1f0;
            *(uint64_u *)&local_204[12] = v13;
        }
        v14 = v6 + 1;
        v6 = v14;
    } while ((uint32_t)v5 != v6);
    return v13;
}

uint64_t sub_1423af280(void *a1, struct s_1423af060_1 *a2)
{
    uint32_t local_4;

    local_4 = 0x99446e32;
    return sub_1423af060(((struct s_1423af060_0 *)(((char *)(a1)) + 304)), a2, &local_4);
}
