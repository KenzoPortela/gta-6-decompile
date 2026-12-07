#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/script/script_141791870.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_141b974f0.h"
#include "americas/src/sub_story/game/network/XUserResolvePrivilegeWithUiAsync.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145229610.h"
#include "americas/src/sub_story/game/network/network_1455c6af0.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455eb650.h"
#include "americas/src/sub_story/game/network/network_145614d00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14588b730.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa550.h"

uint64_t class_14654d200::vf3()
{
    return this->sub_1403db7d0();
}

uint64_t sub_1403db4d0(struct s_1403db4d0_0 *a1)
{
    return a1->f0x80_64;
}

uint64_t sub_1403db4e0(struct s_1403db4e0_0 *a1)
{
    return a1->f0x88_64;
}

void class_14654cf30::vf2()
{
    if (this->f0x18_8 != 1) {
        return;
    }
    sub_1403db540(((struct class_146187a88 *)(((char *)((void *)this)) + 32))); return;
}

uint64_t class_14654d2c0::vf3()
{
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 8)));
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 192)));
    sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 376)));
    return sub_1403db590(((struct s_1403db590_0 *)(((char *)((void *)this)) + 560)));
}

void sub_1403db540(struct s_1403db540_0 *a1)
{
    if (a1->f0x8_32 == 0) {
        do {
        } while ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455dd9b0)(a1->f0x10_64, 0, 0)   != 0);
    }
    if (a1->f0xc_32 == 0) {
        do {
        } while ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455dd9b0)(a1->f0x10_64, 1, 0)   != 0);
    }
    return;
}

uint64_t sub_1403db590(struct s_1403db590_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint8_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = a1->f0xc_8;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            if (a1->f0xe_8 == 1) {
                if ((uint8_t)sub_1450903f0(a1->f0x4_32) == 0) {
                    if ((uint8_t)sub_145229610(a1->f0x0_32, rdx, r8)   != 0) {
                        a1->f0xe_8 = 0;
                        a1->f0xc_8 = 1;
                    }
                }
            }
            break;
        case 1:
            if ((uint8_t)sub_1450903f0(a1->f0x4_32) == 0) {
                if ((uint8_t)sub_143db09f0(a1) == 0) {
                    a1->f0x8_32 = 0xffffffff;
                    (void)(atomic_xchg32((uint64_t)&a1->f0x4_32, 2));
                }
                a1->f0xc_8 = 2;
            }
            break;
        case 2:
            if ((uint8_t)sub_1455c6af0(a1->f0x4_32) != 0) {
                sub_143dafe80(a1);
            }
            break;
        case 3:
            sub_144e4ba50(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 112)));
            if ((uint8_t)sub_1455caa00(a1->f0x8c_32) != 0) {
                sub_141b974f0(a1);
                sub_14588b730(a1);
            }
            break;
        default:
            __unreachable();
        }
    }
    v2 = sub_1455c6af0(a1->f0x4_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    if (a1->f0xd_8 != 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v3)))));
    }
    if (a1->f0xf_8 == 1) {
        a1->f0x1e_8 = 1;
    }
    if (a1->f0x10_8 == 1) {
        a1->f0x1f_8 = 1;
    }
    if (a1->f0x11_8 == 1) {
        a1->f0x20_8 = 1;
    }
    if (a1->f0x12_8 == 1) {
        a1->f0x21_8 = 1;
    }
    if (a1->f0x13_8 == 1) {
        a1->f0x22_8 = 1;
    }
    if (a1->f0x14_8 == 1) {
        a1->f0x23_8 = 1;
    }
    if (a1->f0x15_8 == 1) {
        a1->f0x24_8 = 1;
    }
    if (a1->f0x16_8 == 1) {
        a1->f0x25_8 = 1;
    }
    if (a1->f0x17_8 == 1) {
        a1->f0x26_8 = 1;
    }
    if (a1->f0x18_8 == 1) {
        a1->f0x27_8 = 1;
    }
    if (a1->f0x19_8 == 1) {
        a1->f0x28_8 = 1;
    }
    if (a1->f0x1a_8 == 1) {
        a1->f0x29_8 = 1;
    }
    if (a1->f0x1b_8 == 1) {
        a1->f0x2a_8 = 1;
    }
    if (a1->f0x1c_8 == 1) {
        a1->f0x2b_8 = 1;
    }
    if (a1->f0x1d_8 == 1) {
        a1->f0x2c_8 = 1;
    }
    sub_145bfa550(a1->f0x0_32);
    sub_14588b730(a1);
    if (a1->f0x2b_8 == 0) {
        if ((uint8_t)sub_144fb0ea0(a1->f0x0_32, __noarg, __noarg)   == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 5, 320, 0x46fd3f8);
        } else {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 5, 303, 0x4bd95bbd);
            v4 = ((char *)((void *)a1)) + 112;
            sub_144e4ba50(((struct s_14003ac60_0 *)(v4)));
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x94_8) == 0) {
                sub_1441f5840(((struct s_14003ac60_0 *)(v4)), 0x1b7740);
            } else {
                sub_141791870(((struct s_14003ac60_0 *)(v4)));
            }
            a1->f0xc_8 = 3;
        }
    } else {
        v5 = ((char *)((void *)a1)) + 112;
        sub_14180fe30(((struct s_14003ac60_0 *)(v5)), 5000, 8000);
        ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v5))->vf30();
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v3)))));
}

uint64_t class_14654d200::sub_1403db7d0()
{
    struct class_14654d200 *self = this;
    uint64_t v1, v3, v6, v7;
    uint32_t v2;
    struct s_1403db7d0_32 *v4;
    void *v5, *v9;
    int64_t v8;
    struct s_145614d00_0 *v10;
    struct s_145614d00_0 *v11;
    struct s_145614d00_0 *v12;
    struct s_145614d00_0 *v13;

    v1 = sub_143db1030();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = atomic_xchg32((uint64_t)&self->f0x28_32, 0);
    if (v2 == 0) {
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    if (self->f0x300_32 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140218690_34 *)(*(ptr_u *)(((char *)((void *)self)) + (v3 << 3) + 736)));
            if (v4 == NULL) goto continue_b9;
            v5 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 32))(&g_149ab3020, (uint32_t)v3);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   != 0) {
                    v6 = v4->f0x70_64;
                    if (v6 == VCALL(v5, 2)(v5)) goto continue_b9;
                }
            }
            self->sub_143db1040((uint32_t)v3);
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < self->f0x300_32);
    }
    v7 = 0;
    for (;;) {
        if (v7 >= ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 64)))(&g_149ab3020)) break;
        v8 = (uint32_t)v7;
        v9 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 32))(&g_149ab3020, v8);
        if (v9 == NULL) goto continue_b16;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9)   != 0 && *(uint64_u *)(((char *)((void *)self)) + (v7 << 3) + 736) == 0) {
            self->sub_143db1140(v8, v9);
        }
    continue_b16:
        v7 = v7 + 1;
    }
    v10 = (struct s_145614d00_0 *)self->f0x8_64;
    if (v10 != NULL) {
        sub_1455eb650(v10);
        self->f0x8_64 = 0;
    }
    v11 = (struct s_145614d00_0 *)self->f0x10_64;
    if (v11 != NULL) {
        sub_1455eb650(v11);
        self->f0x10_64 = 0;
    }
    v12 = (struct s_145614d00_0 *)self->f0x18_64;
    if (v12 != NULL) {
        sub_1455eb650(v12);
        self->f0x18_64 = 0;
    }
    v13 = (struct s_145614d00_0 *)self->f0x20_64;
    if (v13 != NULL) {
        sub_1455eb650(v13);
        self->f0x20_64 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)))));
}
