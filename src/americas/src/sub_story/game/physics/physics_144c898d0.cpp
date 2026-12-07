#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c898d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_140754e80.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/animation/animation_143153c70.h"
#include "americas/src/sub_story/game/physics/physics_144890cf0.h"
#include "americas/src/sub_story/game/physics/physics_144891da0.h"
#include "americas/src/sub_story/game/physics/physics_144c7d790.h"
#include "americas/src/sub_story/game/physics/physics_144c7d840.h"
#include "americas/src/sub_story/game/physics/physics_144c89860.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145d27df0.h"

void class_1466fff00::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c898d0_32 *v2;
    uint8_t v3;
    struct s_144c89be0_1 *v4;
    uint32_t v5, v8, v10;
    uint64_t v6;
    struct s_1416753d0_0 *v7;
    struct s_144c898d0_34 *v9;
    uint8_t local_98[44];
    uint32_t local_6c;
    uint64_t local_68;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c898d0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 56);
    if ((v3 & 4) != 0) {
        if (!(a3 == 6)) {
            if (a3 != 1) {
                return;
            }
            v5 = (uint32_t)sub_14522cfb0(v2, &local_68, 6);
            this->f0xb8_32 = v5;
            if (v5 == 0) {
                return;
            }
            v6 = 0;
            do {
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_98 + (v6 << 3) + 48)));
                sub_140dcf0a0(&local_6c, v7, v2);
                *(uint32_u *)(((char *)((void *)this)) + (v6 << 2) + 160) = local_6c;
                sub_144c89b40(this, v7);
                if ((*(uint8_t *)(this->f0x8_64 + 56) & 0x40) != 0) goto continue_b16;
                v8 = (v2->f0xb4_32 >> 1) & 0x1f;
                if (v8 == 7 || v8 == 4) {
                    sub_1416753d0(v7, 1);
                }
            continue_b16:
                v6 = v6 + 1;
            } while (v6 < this->f0xb8_32);
        } else {
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_68);
                v4 = (struct s_144c89be0_1 *)local_68;
                if (v4 != NULL) {
                    this->sub_144c89be0(v4); return;
                }
            }
        }
    } else {
        if (a3 == 1) {
            if ((v3 & 8) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_68);
                v9 = (struct s_144c898d0_34 *)local_68;
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 17))(v9)   != 0) {
                        if ((uint8_t)sub_1406619b0(v9) != 0) {
                            if (v9->f0x310_8 == 0) {
                                sub_144890cf0(v9);
                            }
                            sub_143153c70(v9);
                        }
                    }
                }
            } else if ((v3 & 0x40) == 0) {
                v10 = (v2->f0xb4_32 >> 1) & 0x1f;
                if (v10 == 7 || v10 == 4) {
                    sub_1416753d0(v2, 1);
                }
            }
        }
        if ((*(uint8_t *)(this->f0x8_64 + 56) & 0x20) == 0) {
            ((struct class_146701cc0 *)((struct class_146701cc0 *)this))->vf40(__noarg, a3);
            if (__builtin_expect(!!(a3 == 6 && this->f0x9c_8 == 0), 0)) {
                sub_144c89b40(this, v2); return;
            }
        }
    }
    return;
}

uint64_t class_1466fff00::vf49(uint64_t a2, struct s_144c89ad0_2 *a3)
{
    uint32_t v1;
    struct s_144c89ad0_32 *v2;

    v1 = a3->f0xd0_32 & 0x7ff;
    if (v1 != 348) {
        return v1;
    }
    v2 = (struct s_144c89ad0_32 *)sub_140754e80(((struct s_140754e20_0 *)(a3->f0x150_64)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 1)) {
        v2 = (struct s_144c89ad0_32 *)this->f0x8_64;
        if ((v2->f0x38_8 & 2) != 0) {
            v2 = (struct s_144c89ad0_32 *)a3->f0x7f0_64;
            if (!(((uint64_t)v2 >> 46) & 1)) {
                v2 = (struct s_144c89ad0_32 *)((uint64_t)v2 | 0x400000000000);
                a3->f0x7f0_64 = (uint64_t)v2;
            }
        }
    }
    return (uint64_t)v2;
}

void sub_144c89b40(struct class_1466fff00 *a1, struct s_144c89b40_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144c89b40_33 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x8_64 + 56);
    if ((v1 & 0x20) != 0) {
        return;
    }
    if (((uint8_t)v1 & 1) == 0 || a2->f0x30_8 != 3) {
        v2 = v1;
    } else {
        sub_1430420e0(((struct class_1462e6510 *)(a2)), 11, 1);
        v2 = *(uint32_u *)(a1->f0x8_64 + 56);
    }
    if ((v2 & 0x10) != 0) {
        v3 = (struct s_144c89b40_33 *)sub_141564050(a2);
        if (v3 != NULL) {
            v4 = v3->f0x7f0_64;
            if (!((v4 >> 49) & 1)) {
                v3->f0x7f0_64 = v4 | 0x2000000000000;
            }
        }
    }
    sub_145d27df0(a2, 0); return;
}

void class_1466fff00::sub_144c89be0(struct s_144c89be0_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;
    struct s_144c89be0_34 *v6;
    struct s_14114fe10_0 *v7;
    uint8_t local_c8[72];
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[12];

    *(uint32_u *)&local_80[16] = 6;
    v1 = this->f0xb8_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(a2->f0x8_64 + 176);
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)((void *)this)) + (v3 << 2) + 160);
        if (__builtin_expect(!!((uint8_t)sub_144891da0(v2, v5) != 0), 0)) {
            *(uint32_u *)(local_c8 + ((uint64_t)v4 << 2) + 96) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    *(uint32_u *)&local_80[20] = v4;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_144c89be0_34 *)sub_144eae890(a2->f0x110_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14114fe10_0 *)sub_140890620(v6->f0x9c_32);
    if (v7 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v6, v6->f0xc0_16, 14, 1, 1, 1, 1, 5);
        v7 = (struct s_14114fe10_0 *)sub_140890620(v6->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
    }
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)local_80 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_80[8] = 0;
    }
    *(ptr_u *)local_50 = local_68;
    *(uint32_u *)&local_80[12] = 0x1ffff;
    *(uint32_u *)&local_50[8] = v4;
    sub_14114fe10(v7, ((struct s_140004ce0_1 *)(local_50)), 0, ((struct s_14114fe10_3 *)(local_80)));
    return;
}
