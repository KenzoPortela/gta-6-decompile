#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14059cbb0.h"
#include "americas/src/sub_story/game/network/network_14059cd20.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409e4480.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab7e0.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fc510.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_1456c9910(struct s_1456c9910_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_1456c9b20(((struct s_14059cbb0_32 *)(a1->f0x0_64)), a1->f0x8_32); return;
}

uint64_t sub_1456c9930(void *a1)
{
    return VCALL(a1, 10)(a1);
}

uint64_t class_1461bcce0::vf10(uint64_t x1, uint64_t x2, uint64_t x3)
{
    return this->vt->vf21(this);
}

uint64_t class_1461aa630::vf19()
{
    return sub_14076be40(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
}

int32_t class_1461b1dd0::vf7(uint8_t a2)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint32_t v4;
    uint8_t local_48[33];

    v1 = ((int8_t (*)(FD_ANYARGS))sub_14059cd20)(this->f0x28_32, this->f0x30_64,   &v2);
    if (__builtin_expect(!!((uint8_t)v1 == a2), 0)) {
        v3 = 0;
    } else {
        v4 = this->f0x28_32 & 0x8f;
        if (__builtin_expect(!!(v4 != 10), 0)) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)local_48 = v_eq32x4(v2, v2);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 2;
            *(uint8_t *)&local_48[32] = a2;
            v3 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)("visible")), ((struct s_140ea9c60_1 *)(local_48)));
        }
    }
    return v3;
}

void sub_1456c99f0(struct s_1456c99f0_0 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = *(ptr_u *)a2;
    do {
        v2 = a1->f0x8_64;
        if (v2 == a1->f0x18_64 || (uint64_t)v1 != v2) goto continue_b7;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v3 = a1->f0x10_64;
            if (((((uint8_t)v3 & 1) == 0) | (v3 < 2)) != 0) {
                a1->f0x28_8 = a1->f0x28_8 & 0xfe;
                v1 = *(ptr_u *)a2;
                goto continue_b7;
            }
            v4 = v3 & 0xfffffffffffffffe;
            a1->f0x10_64 = v4;
            a1->f0x8_64 = *(uint64_u *)v4;
        } else {
            v5 = (void *)(v2 + 16);
            a1->f0x8_64 = *(uint64_u *)v5;
        }
        a1->f0x28_8 = a1->f0x28_8 & 0xfe;
        v1 = *(ptr_u *)a2;
    continue_b7:
        a1 = (struct s_1456c99f0_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return;
}

uint64_t sub_1456c9a50(struct s_1456c9a50_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint8_t local_48[32];

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 != 0) {
        ((struct class_1461ac9f0 *)((struct class_1461ac9f0 *)local_48))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ac9f0 *class_1461ac9f0::ctor(uint32_t a2, float a3)
{
    ((struct class_1461ad950 *)((struct class_1461ad950 *)this))->ctor(a2);
    this->vt = ((struct class_1461ac9f0_vtbl *)((void *)&g_1461ac9f0));
    this->f0x18_32 = as_u32(a3);
    return this;
}

struct class_1461ad950 *class_1461ad950::ctor(uint32_t a2)
{
    struct class_1461ad950 *self = this;
    self->f0x18_64 = 0;
    *(uint128_u *)&self->f0x8_32 = 0;
    ((struct class_1461ad5a0 *)((struct class_1461ad5a0 *)self))->ctor();
    self->f0x18_32 = 0;
    self->vt = ((struct class_1461ad950_vtbl *)((void *)&g_1461ad950));
    self->f0x8_32 = a2;
    return self;
}

uint64_t sub_1456c9b20(struct s_1456c9b20_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_14059c140_0 *v3;
    uint32_t local_1c;

    v1 = (void *)a1->f0x780_64;
    v2 = sub_1406ca840(a1->f0x778_32, v1, a2);
    if ((uint32_t)v2 != -1) {
        v3 = ((struct s_140591bf0_0 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)((uint32_t)v2 >> 4) * 400 + (uint64_t)((uint32_t)v2 & 0xf) * 24 + 24)));
        sub_1456c9bd0(v3);
        sub_14059c140(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        local_1c = a2;
        sub_14059e020(((struct s_14059e020_0 *)(((char *)((void *)a1)) + 8)), &local_1c);
        v2 = sub_1406ca840(a1->f0x778_32, ((void *)(a1->f0x780_64)), a2);
        if ((uint32_t)v2 != -1) {
            return sub_14059c7d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1912)), (uint32_t)v2);
        }
    }
    return v2;
}

void sub_1456c9bd0(struct s_1456c9bd0_0 *a1)
{
    struct s_1456c9bd0_32 *v1;
    struct s_1417ab850_1 *v2;

    a1->f0x200_32 = 0;
    v1 = (struct s_1456c9bd0_32 *)a1->f0x228_64;
    if (v1 != NULL) {
        v2 = (struct s_1417ab850_1 *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_1417ab850(a1, v2, 0.0);
            sub_140591bf0(a1, __noarg, -1.0f); return;
        }
    }
    return;
}
