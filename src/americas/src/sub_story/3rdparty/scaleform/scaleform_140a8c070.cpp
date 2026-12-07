#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038470.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/peds/peds_144adf240.h"
#include "americas/src/sub_story/game/peds/peds_144adf250.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/peds/peds_144f11e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/physics/physics_14525b9f0.h"

int8_t sub_140a8c070(void)
{
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_140a8c090();
    return 1;
}

void class_1466d16a0::sub_140a8c090()
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_69[89];

    *(ptr_u *)&local_69[65] = (void *)sub_140004380;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_140a8c300();
    this->f0x29734_32 = 0;
    v1 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    this->f0x29744_32 = 0;
    v2 = (uint64_t)this + ((uint32_t)v1 << 4) + 0x29754;
    (void)(atomic_xchg32(v2, 0));
    this->f0x29770_32 = 0;
    this->f0x29774_32 = 0;
    this->f0x29778_32 = 0;
    this->f0x2977c_32 = 0;
    this->f0x29780_32 = 0;
    v3 = ((char *)((void *)this)) + (((uint32_t)v1 << 12) + ((uint64_t)v1 << 3));
    *(uint32_u *)(((char *)(v3)) + 0x29788) = 0;
    *(uint32_u *)(((char *)(v3)) + 0x29784) = 512;
    sub_140a8c260(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    this->f0x29615_8 = 1;
    this->f0x2b7a0_8 = 0;
    sub_140a8c1e0();
    *(ptr_u *)local_98 = &local_a0;
    *(ptr_u *)&local_98[8] = (void *)sub_144f11e40;
    *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
    local_a0 = (uint64_t)this;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_144f11d80(((struct s_140007b80_0 *)(local_98)));
    v4 = (uint64_t)local_69 & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_69[65])(v4);
    v5 = *(uint64_u *)&local_69[81];
    if (v5 != 0) {
        ((fn_t)v5)(v4);
    }
    return;
}

void sub_140a8c1e0(void)
{
    uint32_t v1, v2, v5;
    struct s_140a8c1e0_32 *v3;
    struct s_140a8c1e0_33 *v4;

    v2 = *(uint32_u *)&g_14a92d654;
    v1 = *(uint32_u *)&g_14a92d650;
    v3 = ((struct s_140a8c1e0_32 *)(*(ptr_u *)&g_14a92d460));
    *(uint32_u *)&g_14a92d650 = 0;
    *(v256_t *)&g_14a92d500 = v256(0, 0, 0, 0);
    *(v256_t *)&g_14a92d520 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a92d654 = v2 > v1 ? v2 : v1;
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v3)), ((struct s_140b96f50_2 *)(&g_14a92d468))) != 0) {
        v4 = (struct s_140a8c1e0_33 *)v3->f0x0_64;
        v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
        *(uint32_u *)&g_14a92d474 = v5;
        *(uint32_u *)&g_14a92d470 = v5;
    }
    return;
}

void sub_140a8c260(struct s_140a8c260_0 *a1)
{
    struct s_140a8c260_32 *v1;
    struct s_140a8c260_33 *v2;
    uint32_t v3, v9;
    uint64_t v4, v5;
    struct s_140a8c260_34 *v6;
    void *v7;
    struct s_140a8c260_35 *v8;

    v1 = (struct s_140a8c260_32 *)a1->f0x28_64;
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v1)), ((struct s_140b96f50_2 *)(((char *)((void *)a1)) + 64))) != 0) {
        v2 = (struct s_140a8c260_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        a1->f0x4c_32 = v3;
        a1->f0x48_32 = v3;
    }
    if (a1->f0x14_8 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_140a8c260_34 *)(*(ptr_u *)(a1->f0x30_64 + (v4 << 3))));
        v7 = (void *)(a1->f0x80_64 + v5);
        if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v6)), ((struct s_140b96f50_2 *)(v7))) != 0) {
            v8 = (struct s_140a8c260_35 *)v6->f0x0_64;
            v9 = ((uint32_t)v8->f0xc_16 & 0xfff) * v8->f0x8_32;
            *(uint32_u *)(((char *)(v7)) + 12) = v9;
            *(uint32_u *)(((char *)(v7)) + 8) = v9;
        }
        v4 = v4 + 1;
        v5 = v5 + 64;
    } while (v4 < a1->f0x14_8);
    return;
}

void sub_140a8c300(void)
{
    uint64_t v1, v5, v7, v8, v9;
    uint32_t v2, v6, v10;
    bool v3;
    void *v4;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    v3 = v2 == (uint32_t)v1 + 1;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = v2;
        for (;;) {
            if ((int32_t)v5 <= 0) {
                v6 = atomic_cas32((uint64_t)&g_14a9246f0, (uint32_t)v5, (uint32_t)(v5 - 1));
                if ((uint32_t)v5 == v6) {
                    v4 = (void *)&g_14a9246f0;
                    break;
                }
            }
            pause();
            v5 = *(uint32_u *)&g_14a9246f0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a924821 == 1), 0)) {
        v7 = (uint64_t)local_e9 & 0xfffffffffffffff0;
        if (v7 != 0) {
            *(ptr_u *)v7 = (void *)&g_14a9246f0;
        }
        *(ptr_u *)&local_e9[65] = (void *)sub_144adf240;
        *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
        sub_14525b9f0(((struct s_14006be10_32 *)(local_90)), ((struct s_14006be10_32 *)(local_f8)));
        local_120 = (uint64_t)&g_14a9246f0;
        *(ptr_u *)local_118 = &local_120;
        *(ptr_u *)&local_118[8] = (void *)sub_144adf250;
        *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_144f11d80(((struct s_140007b80_0 *)(local_118)));
        v8 = (uint64_t)local_81 & 0xfffffffffffffff0;
        ((fn_t)*(uint64_u *)&local_81[65])(v8);
        v9 = *(uint64_u *)&local_81[81];
        if (v9 != 0) {
            ((fn_t)v9)(v8);
        }
    }
    if (!v3) {
        v10 = atomic_add32((uint64_t)v4, 1);
    }
    return;
}
