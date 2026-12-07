#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/animation/animation_142ba89d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/physics/physics_144ea2f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"

uint64_t class_14633c080::vf4(struct s_1406947a0_33 *a2)
{
    return sub_14013e550(a2, this);
}

uint64_t sub_14013e550(struct s_144ffe2e0_0 *a1, struct class_14633c080 *a2)
{
    struct class_14633baa0 *v1;

    v1 = (struct class_14633baa0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b68)));
    if (v1 == NULL) {
        v1 = (struct class_14633baa0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 40, 16);
    }
    ((struct class_14633baa0 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633baa0 *class_14633baa0::ctor(void *a2, struct class_14633c080 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633baa0_vtbl *)((void *)&g_14633baa0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_14013e670(this, a3->f0x14_8, 0, a3->f0x10_32);
    return this;
}

uint64_t class_14633baa0__vf1(void)
{
    return 0x403e3;
}

int32_t class_14633b850__vf1(void)
{
    return 0x2ed6;
}

int32_t class_14633bac0__vf1(void)
{
    return 6210;
}

int32_t class_14633bd80__vf1(void)
{
    return 1856;
}

uint64_t class_14633ba20__vf1(void)
{
    return 0x34fc7;
}

uint64_t class_14633bd40__vf1(void)
{
    return 0x31fc3;
}

uint64_t sub_14013e670(struct class_14633baa0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v7, v14;
    struct s_14013e670_33 *v4, *v9, *v13;
    uint32_t v5, v6;
    struct s_144ea2f50_0 *v8;
    uint8_t v10, v11, v12;
    uint32_t local_4c;
    uint8_t local_48[24];

    v1 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156));
    if (a3 != 0) {
        v2 = (uint64_t)v1;
    } else {
        v3 = VCALL(v1, 13)(v1, a1->f0x10_8);
        v4 = (struct s_14013e670_33 *)a1->f0x18_64;
        if (v4 == NULL) {
            v2 = v3;
        } else {
            v2 = VCALL(v4, 0)(v4, 1);
        }
        a1->f0x18_64 = v3;
    }
    local_4c = a4;
    if (a4 != 0) {
        v5 = a4;
    } else {
        v2 = VCALL(v1, 18)(v1, local_48, a1->f0x10_8);
        v6 = *(uint32_u *)local_48;
        local_4c = v6;
        v5 = v6;
    }
    if (v5 == a1->f0x20_32) {
        return v2;
    }
    a1->f0x20_32 = v5;
    v7 = ((uint64_t)(sub_140612810(&local_4c)));
    v8 = (struct s_144ea2f50_0 *)sub_145007fc0(((void *)(a1->f0x8_64)), a1->f0x10_8);
    if (a3 != 0) {
        sub_144ea2f50(v8, 0);
        sub_140018c20(((struct class_14633aac0 *)(a1->f0x18_64)));
        sub_142ba89d0(((struct s_142ba89d0_0 *)(a1->f0x18_64)));
    }
    v9 = (struct s_14013e670_33 *)a1->f0x18_64;
    *(ptr_u *)local_48 = v8;
    *(ptr_u *)&local_48[8] = a1;
    *(uint64_u *)&local_48[16] = v7;
    VCALL(v9, 1)(v9, local_48);
    v10 = a1->f0x12_8;
    a1->f0x12_8 = ((v10 ^ a2) & 1) ^ v10;
    v2 = a1->f0x8_64;
    v11 = *(uint8_t *)(v2 + ((int8_t)a1->f0x10_8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (v11 != 30) {
        v2 = *(uint64_u *)(v2 + ((uint64_t)v11 << 3) + 160);
        if (v2 != 0) {
            v12 = *(uint8_t *)(v2 + 18);
            if ((v12 & 4) == 0) {
                *(uint8_t *)(v2 + 18) = ((v12 ^ a2) & 1) ^ v12;
            }
        }
    }
    a1->f0x24_8 = a3;
    if (a2 == 0) {
        v13 = (struct s_14013e670_33 *)a1->f0x18_64;
        v14 = a3;
        v2 = ((fn_t)*(uint64_u *)(v13->f0x0_64 + (v14 << 3) + 16))(v13, v14);
    }
    return v2;
}
