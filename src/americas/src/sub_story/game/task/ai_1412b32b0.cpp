#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412b32b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_140550b30.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_1412b32b0(struct s_1412b32b0_0 *a1, uint32_t a2, struct s_1412b3410_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_1412b32b0_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 69) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 168);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1412b3410(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab210));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_1412b3410(struct s_1412b3410_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x890_64 = 8;
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 1904)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 1744)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 1584)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 1424)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 1264)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 1104)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 944)));
    sub_1412b34f0(((struct s_1412b34f0_0 *)(((char *)((void *)a1)) + 784)));
    a1->f0x150_64 = (uint64_t)&g_14637adb0;
    v1 = a1->f0x184_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 392;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x180_64 = 2;
    ((struct class_1462051f0 *)((struct class_1462051f0 *)((uint64_t)a1 + 32)))->dtor(); return;
}

void sub_1412b34f0(struct s_1412b34f0_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    v1 = (struct s_1452e2b10_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452e2b10(v1, a1->f0x48_16);
    }
    a1->f0x50_64 = 0;
    sub_1452a2430(a1); return;
}

struct class_14637adc8 *class_14637adc8::vf0(uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1462051f0::dtor()
{
    struct class_1465f6180 *v1;

    this->vt = ((struct class_1462051f0_vtbl *)((void *)&g_1462051f0));
    v1 = (struct class_1465f6180 *)this->f0xc0_64;
    if (v1 != NULL) {
        v1->vt->vf2_deleting_dtor(v1);
    }
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 160))); return;
}
