#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415268a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/camera/camera_143049460.h"
#include "americas/src/sub_story/game/camera/camera_143049540.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463bbf80::vf27(int32_t a2, uint32_t a3)
{
    struct s_1415268a0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (a2 != 0) {
            v1 = (struct s_1415268a0_32 *)this->f0x10_64;
            if (__builtin_expect(!!(a2 == 1), 1)) {
                if (a3 == 1) {
                    return sub_141526980(this, v1);
                }
                if (a3 == 0) {
                    sub_141526b40(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_141526970(v1->f0x9c_32);
                return 0;
            }
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 2) {
                sub_141526970(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                return sub_143049460(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141526b40(this, v1);
            return 0;
        }
        if (a3 == 2) {
            v2 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        }
        if (a3 == 1) {
            sub_141526a10(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_1408d0550(((struct class_1463ca1c0 *)(this)));
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_141526970(uint32_t a1)
{
    sub_1411b96e0(a1, 9, 0); return;
}

int32_t sub_141526980(struct class_1463bbf80 *a1, struct s_141526980_1 *a2)
{
    uint32_t v1, v4;
    struct s_141526980_32 *v2;
    struct s_141526980_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) != 0), 0)) {
        v2 = (struct s_141526980_32 *)sub_144da6540(v1);
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_141526980_33 *)v2->f0x1080_64;
        }
        if (v3->f0xc4_32 == 0 && a1->f0x18_64 == 0) {
            if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)(sub_144da10f0(v1) + 1616) + 72) == (uint64_t)a1), 0)) {
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
        }
    }
    sub_141526a50(a1, a2);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

void sub_141526a10(struct class_1463bbf80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2 - (uint32_t)((a1->f0x140_32 == 0) & ((int32_t)a1->f0x128_32 < 0)));
    sub_144ecf9b0(); return;
}

void sub_141526a50(struct class_1463bbf80 *a1, struct s_141526a50_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint8_t local_38[24];

    if (__builtin_expect(!!(2.0f > a1->f0xd8_f32), 1)) {
        return;
    }
    if (__builtin_expect(!!((a2->f0xe8_32 & 0x380000) != 0x180000), 0)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1450b03d0(a2->f0x9c_32) == 0) {
        sub_141526bc0(a1, a2);
        if (a1->f0x1b0_16 <= 2047) {
            v1 = ((char *)((void *)a1)) + 400;
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, local_38);
            v2 = sub_140a00000(a2->f0x9c_32);
            sub_14067fcb0(((struct s_14067fcb0_0 *)(v1)), a2, local_38, v2, 0, 0x81007, a1->f0xd8_32, 0);
        }
    }
    return;
}

void sub_141526b40(struct class_1463bbf80 *a1, struct s_141526b40_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint8_t local_400[144];
    uint8_t local_370[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1411b96e0(a2->f0x9c_32, 9, 1);
    v1 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(a2->f0x9c_32, 9);
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
    }
    sub_144ecf9b0();
    return;
}

void sub_141526bc0(struct class_1463bbf80 *a1, struct s_141526bc0_1 *a2)
{
    uint128_t v1;
    uint128_t local_78;
    uint64_t local_68;
    uint8_t local_58[24];
    uint8_t local_38[32];

    if (a1->f0x1b0_16 >= 2048) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, local_58);
        v1 = sub_140a00000(a2->f0x9c_32);
        local_68 = (uint64_t)a1;
        *(uint32_u *)&local_58[16] = v1;
        *(uint32_u *)&local_58[20] = 0;
        *(ptr_u *)local_38 = &local_68;
        *(ptr_u *)&local_38[8] = (void *)sub_143049540;
        *(ptr_u *)&local_38[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        a1->f0x1b4_32 = 2000;
    }
    return;
}
