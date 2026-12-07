#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14016b560.h"
#include "americas/src/sub_story/game/audio/audio_14016b660.h"
#include "americas/src/sub_story/game/audio/audio_14016b680.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/peds/peds_144ed8ae0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145026720(uint32_t a1)
{
    struct s_145026720_32 *v1;
    uint64_t v2;

    v1 = (struct s_145026720_32 *)sub_144da9610(a1);
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465f4e20__vf26), 0)) {
        ((fn_t)v2)(v1);
    } else {
        class_1465f4e20__vf26((struct class_1465f4e20 *)v1);
    }
    sub_1450269d0(a1); return;
}

void class_1465f4e20__vf26(struct class_1465f4e20 *self)
{
    uint64_t v1;
    int16_t v2;

    v1 = self->f0x60_64;
    if (v1 != 0) {
        sub_144ee8ec0(((void *)(v1)));
        self->f0x60_64 = 0;
    }
    v2 = self->f0xbe_16;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_14016b6b0(((struct s_1400867a0_32 *)(sub_144f131b0(self->f0x68_16))), (uint32_t)v2);
        self->f0xbe_16 = 0xffff;
    }
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)self)) + 104)));
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(self->f0x2e_16) != 0), 0)) {
        sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)self)) + 46)));
    }
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf26(); return;
}

void sub_1450267e0(struct s_1450267e0_0 *a1)
{
    int16_t v1;

    v1 = a1->f0x0_16;
    if (v1 != -1) {
        sub_145026810((uint32_t)v1);
        a1->f0x0_16 = 0xffff;
    }
    a1->f0x2_16 = 0xffff;
    return;
}

void sub_145026810(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = *(uint64_u *)&g_149ab8070 + ((uint64_t)a1 << 2);
    v2 = atomic_add32(v1, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = (void *)(a1 != -1 ? (int32_t)(a1 * 2152) + *(uint64_u *)&g_14a9246e8 : 0);
        *(uint32_u *)(((char *)(v3)) + 20) = *(uint32_u *)&g_14aa31c34;
        VCALL(v3, 5)(v3); return;
    }
    return;
}

void class_1465f4c40::vf26()
{
    uint16_t v1, v2, v3, v4;

    this->sub_145026900();
    v1 = this->f0x8_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v1);
        this->f0x8_16 = 0xffff;
    }
    v2 = this->f0xa_16;
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v2);
        this->f0xa_16 = 0xffff;
    }
    v3 = this->f0xc_16;
    if (__builtin_expect(!!(v3 != 0xffff), 0)) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v3);
        this->f0xc_16 = 0xffff;
    }
    v4 = this->f0xe_16;
    if (__builtin_expect(!!(v4 != 0xffff), 0)) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v4);
        this->f0xe_16 = 0xffff;
    }
    sub_1450268f0(((char *)((void *)this)) + 52); return;
}

void sub_1450268f0(void *a1)
{
    sub_145026930(a1); return;
}

void class_1465f4c40::sub_145026900()
{
    uint16_t v1;

    v1 = this->f0x28_16;
    if (v1 > -1) {
        sub_14016b560((uint32_t)v1);
        this->f0x28_16 = 0xffff;
    }
    return;
}

void sub_145026930(void *a1)
{
    uint16_t v1;
    struct s_145026930_32 *v2;
    uint8_t local_1048[4096];
    uint8_t local_48[48];

    if (__builtin_expect(!!((uint8_t)sub_144ddb170(*(uint16_u *)a1) != 0), 0)) {
        __chkstk();
        sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_48)), 0xf0a244ef, ((uint64_t)(local_1048)), 4096);
        v1 = *(uint16_u *)a1;
        v2 = (struct s_145026930_32 *)sub_1451d3c50(v1);
        if (v2 != NULL) {
            sub_14016b6e0(v2->f0x45e_16, v1);
        }
        *(uint16_u *)a1 = 0xffff;
        sub_144e529a0(((struct s_1400ca9a0_35 *)(local_48)));
    }
    return;
}

void sub_1450269d0(uint32_t a1)
{
    struct s_1450269d0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1450269d0_32 *)sub_144da9610(a1);
    v2 = v1->f0x36_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint32_t)v2 - 1;
        if (__builtin_expect(!!(v3 <= 4), 0)) {
            switch ((uint64_t)v3) {
            case 0: case 2: case 3: case 4:
                VCALL(v1, 28)(v1, 0);
                break;
            case 1:
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v4 = *(uint64_u *)(v1->f0x0_64 + 224);
        if (__builtin_expect(!!(v4 != (uint64_t)class_1465f4e20__deleting_dtor), 0)) {
            ((fn_t)v4)(v1, 0);
        } else {
            class_1465f4e20__deleting_dtor((struct class_1465f4e20 *)v1, 0);
        }
    }
    sub_145026b60(a1); return;
}

struct class_1465f4e20 *class_1465f4e20__deleting_dtor(struct class_1465f4e20 *self, uint32_t a2)
{
    ((struct class_1465f4e20 *)(self))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 32);
    }
    return self;
}

void class_1465f4e20::dtor()
{
    this->vt = ((struct class_1465f4e20_vtbl *)((void *)&g_1465f4e20));
    class_1465f4e20__vf26(this);
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)this)) + 104)));
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->dtor(); return;
}

void class_1465f4c40::dtor()
{
    this->vt = ((struct class_1465f4c40_vtbl *)((void *)"pH"));
    sub_1450268f0(((char *)((void *)this)) + 52);
    sub_144ddb0c0(this->f0x32_16);
    sub_145026b00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
    sub_145026b00(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
    this->f0x10_64 = 2;
    return;
}

void sub_145026b00(struct s_145026b00_0 *a1)
{
    sub_145026b20(a1);
    sub_144ddb0c0(a1->f0x0_16); return;
}

void sub_145026b20(struct s_145026b20_0 *a1)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1->f0x2_8 == 1), 0)) {
        v1 = a1->f0x0_16;
        if ((uint8_t)sub_144ddb170(v1) != 0) {
            sub_14016b660(sub_144da4590(), v1);
        }
        a1->f0x2_8 = 0;
    }
    return;
}

void sub_145026b60(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    sub_144ed8b60();
    v1 = (int32_t)a1;
    *(uint8_t *)(g_149aec0d8 + v1) = 255;
    v2 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_149aeb630;
    *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a1 & 0x1f);
    do {
        v3 = *(uint32_u *)&g_149aeb6d0;
        *(uint16_u *)(g_149aeb6d8 + (v1 << 1)) = *(uint32_u *)&g_149aeb6d0;
        mfence();
        v4 = atomic_cas32((uint64_t)&g_149aeb6d0, v3, a1);
    } while (v3 != v4);
    v5 = atomic_add32((uint64_t)&g_149aeb6d4, 0xffffffff);
    sub_144ed8b70(); return;
}
