#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142712510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

struct class_1462a57a0 *class_1462a57a0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a57a0_vtbl *)((void *)&g_1462a57a0));
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    this->f0x10_32 = 690;
    this->f0x6e_16 = 0;
    this->f0x29_8 = this->f0x29_8 | 2;
    return this;
}

int32_t sub_142712560(void)
{
    return 170;
}

int32_t class_1462a57a0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_142712570_32 *v1;
    int32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_144ef6160(a2) != 0 || ((a2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v1 = (struct s_142712570_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x192_8 & 4) == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = v1->f0x188_32;
    if (v2 < 1) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 290) << 16 == 0x1920000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
    }
    return 68;
}

int32_t class_1462a57a0::vf110(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19[1];

    if ((uint8_t)sub_1427128a0(this->f0x138_8, a2) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        local_1b = 0;
        local_1a = 0;
        if ((uint8_t)sub_14060ca50(((struct class_1467149b0 *)(this)), a2, ((uint64_t)(local_19)), ((uint64_t)(&local_1a)), ((uint64_t)(&local_1b)), 1, 1, 1) == 0 || (local_1a == 0 && local_1b == 0)) {
            return v1;
        }
    }
    return 0;
}

int8_t class_1462a57a0::vf111(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v4, v5;
    uint64_t v2;
    struct s_142712680_32 *v3;
    uint32_t v6, v7;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = this->f0x98_8;
    if (v1 != 2) {
        return v1;
    }
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1427128a0(this->f0x138_8, a2) == 0) {
        return 0;
    }
    if (sub_145245810(((struct class_14626b050 *)(this))) != 0 && this->f0x130_64 != 0) {
        sub_145225c60(((void *)(sub_144fa1020(a2->f0x9c_32))), local_38, 0);
    }
    v2 = ((uint64_t)(sub_140420340(this)));
    local_48 = *(uint128_t *)v2;
    v3 = (struct s_142712680_32 *)sub_141375150(a2, &local_48, 0x1000001, 0);
    if (v3 != NULL) {
        v4 = v3->f0x104_8;
        v5 = v4;
        if (((v4 == 2) | (v3->f0xfc_32 != 0)) != 0) {
            return v5;
        }
        v3->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        return v5;
    }
    v6 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (v6 > 255) {
        v7 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        local_28 = *(uint128_t *)v2;
        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v6 << 5))), a2, &local_28, 0x1000001);
    }
    return 2;
}

uint64_t class_1462a57a0::vf122(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    v1 = sub_1427128a0(this->f0x138_8, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14060d540(((struct class_1467149b0 *)(this)));
}

struct class_1462a57a0 *class_1462a57a0::vf140()
{
    struct s_1427127d0_16 *v1;

    v1 = (struct s_1427127d0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a57a0 *)((struct class_1462a57a0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_64 = this->f0x130_64;
    }
    return v1;
}

int8_t class_1462a57a0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32) {
        v2 = ((uint64_t)(sub_140420340(a2)));
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 192), *(uint128_u *)v2);
        v4 = v_fmul32x4(v3, v3);
        if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 1;
        }
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf163(a2);
    }
    return 0;
}

int32_t sub_1427128a0(uint8_t a1, struct s_1427128a0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;

    if ((a1 & 1) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v1;
        }
        v2 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return v1;
        }
        if (!(as_f32((uint32_t)sub_144ef4420()) >= 10.0f)) {
            return v1;
        }
    }
    return 0;
}

struct class_1462a57a0 *class_1462a57a0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint8_t v2;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a57a0_vtbl *)((void *)&g_1462a57a0));
    this->f0x130_64 = a4;
    this->f0x138_8 = v2;
    this->f0x10_32 = 690;
    this->f0x6e_16 = 0;
    this->f0x29_8 = this->f0x29_8 | 2;
    local_48 = *(uint128_t *)v1;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, a2, a3);
    return this;
}
