#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407d3650.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400091a0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/network/network_1407d39d0.h"
#include "americas/src/sub_story/game/network/network_1407d3ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"

void class_1465e2180::vf9()
{
    sub_1407d37f0(this); return;
}

void sub_1407d3660(struct s_1407d3690_1 *a1, struct s_144db8f30_1 *a2)
{
    uint8_t local_48[56];

    ((struct class_14667a940 *)((struct class_14667a940 *)local_48))->ctor(a1);
    sub_144db8f30(((struct class_14667a880 *)(local_48)), a2);
    return;
}

struct class_14667a940 *class_14667a940::ctor(struct s_1407d3690_1 *a2)
{
    struct s_1407d3690_32 *v1;
    uint64_t v2, v3;
    uint8_t local_20[16];

    v1 = (struct s_1407d3690_32 *)a2->f0x80_64;
    v2 = a2->f0xa8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v1->f0x40_64;
    }
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v2;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_6(1, 0, local_20);
    this->vt = ((struct class_14667a940_vtbl *)((void *)&g_14667a940));
    this->f0x30_64 = (uint64_t)a2;
    return this;
}

void class_14667abc0__vf9(struct class_14667abc0 *self)
{
    struct s_1407d36f0_33 *v1;
    struct s_1407d36f0_34 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = ((struct s_1400076c0_35 *)(*(ptr_u *)(self->f0x8_64 + 128)));
    if (v1 != NULL) {
        v2 = (struct s_1407d36f0_34 *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = v2->f0x1b8_64;
            if (self->f0xa8_64 != v3) {
                sub_1407d39d0(((struct s_14076b190_32 *)(((char *)((void *)self)) + 32)), v2);
                sub_1407d39d0(((struct s_14076b190_32 *)(((char *)((void *)self)) + 56)), v2);
                sub_1407d39d0(((struct s_14076b190_32 *)(((char *)((void *)self)) + 80)), v2);
                self->f0xa8_64 = v3;
            }
            return;
        }
    }
    v4 = atomic_cas32((uint64_t)&self->f0x20_32, 0, 0xffffffff);
    if (__builtin_expect(!!(-v4 != 0), 0)) {
        do {
            pause();
            v5 = atomic_cas32((uint64_t)&self->f0x20_32, 0, 0xffffffff);
        } while (-v5 != 0);
    }
    sub_1407d3ba0(((struct s_14076b190_32 *)(((char *)((void *)self)) + 32)));
    v6 = atomic_add32((uint64_t)&self->f0x20_32, 1);
    v7 = atomic_cas32((uint64_t)&self->f0x38_32, 0, 0xffffffff);
    if (__builtin_expect(!!(-v7 != 0), 0)) {
        do {
            pause();
            v8 = atomic_cas32((uint64_t)&self->f0x38_32, 0, 0xffffffff);
        } while (-v8 != 0);
    }
    sub_1407d3ba0(((struct s_14076b190_32 *)(((char *)((void *)self)) + 56)));
    v9 = atomic_add32((uint64_t)&self->f0x38_32, 1);
    v10 = atomic_cas32((uint64_t)&self->f0x50_32, 0, 0xffffffff);
    if (__builtin_expect(!!(-v10 != 0), 0)) {
        do {
            pause();
            v11 = atomic_cas32((uint64_t)&self->f0x50_32, 0, 0xffffffff);
        } while (-v11 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_1407d3ba0)(((char *)((void *)self)) + 80, 255);
    v12 = atomic_add32((uint64_t)&self->f0x50_32, 1);
    self->f0xa8_64 = 0;
    return;
}

void sub_1407d37f0(struct class_1465e2180 *a1)
{
    struct s_144f92480_0 *v1;
    struct class_1463ce850 *v2;
    struct class_1463ce850 *v3;
    uint64_t v4, v7, v8;
    struct s_1407d37f0_33 *v5;
    struct s_1407d37f0_34 *v6;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[106];
    uint8_t local_98[56];
    uint8_t local_60[64];

    if (*(uint8_t *)(a1->f0x20_64 + 120) == 255) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x78_64 == 0), 0)) {
        v1 = (struct s_144f92480_0 *)sub_144f97130(72);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_140433170(local_108);
        } else {
            sub_144f92480(v1);
            sub_1400f2130(local_108, v1);
        }
        a1->f0x78_64 = *(uint64_u *)local_108;
    }
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    local_10c = 0;
    local_110 = 0;
    v2->vt->vf66(v2, a1->f0x8_64, 0, &local_10c, &local_110);
    v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v4 = v3->vt->vf19(v3, local_10c, local_110);
    v5 = (struct s_1407d37f0_33 *)a1->f0x8_64;
    v6 = (struct s_1407d37f0_34 *)v5->f0x80_64;
    v7 = v5->f0xa8_64;
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = v6->f0x40_64;
    }
    *(uint64_u *)local_108 = v8;
    *(uint64_u *)&local_108[8] = v7;
    ((struct class_14667a880 *)((struct class_14667a880 *)local_98))->ctor(((void *)(v5->f0x88_64)), v4, local_108);
    sub_144db8f30(((struct class_14667a880 *)(local_98)), ((struct s_140075a70_38 *)(a1->f0x78_64)));
    *(uint64_u *)local_108 = 0xa8096a03c68a48f6;
    *(uint16_u *)&local_108[8] = 7938;
    *(uint64_u *)&local_108[12] = 0x21568e9ec68a48f6;
    *(uint16_u *)&local_108[20] = 7936;
    *(uint64_u *)&local_108[24] = 0x5330be6cc68a48f6;
    *(uint16_u *)&local_108[32] = 7938;
    *(uint64_u *)&local_108[36] = 0x5a57ec2cc68a48f6;
    *(uint16_u *)&local_108[44] = 7938;
    *(uint64_u *)&local_108[48] = 0xf80fb208c68a48f6;
    *(uint16_u *)&local_108[56] = 7940;
    *(uint64_u *)&local_108[60] = 0x103ca38a;
    *(uint16_u *)&local_108[68] = 7936;
    *(uint64_u *)&local_108[72] = 0x7e58c0a0;
    *(uint16_u *)&local_108[80] = 7938;
    *(uint64_u *)&local_108[84] = 0x70d27729;
    *(uint16_u *)&local_108[92] = 7936;
    *(uint64_u *)&local_108[96] = 0x70977dd5;
    *(uint16_u *)&local_108[104] = 7938;
    ((struct class_146727740 *)((struct class_146727740 *)local_60))->ctor_2(9, local_108, 0);
    sub_144db8f30(((struct class_14667a880 *)(local_60)), ((struct s_140075a70_38 *)(a1->f0x78_64)));
    return;
}
