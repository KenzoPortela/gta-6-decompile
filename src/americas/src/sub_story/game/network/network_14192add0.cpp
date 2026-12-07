#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14192add0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_1414bbd40.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14192b070.h"
#include "americas/src/sub_story/game/peds/peds_143c962e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_1452d29d0.h"
#include "americas/src/sub_story/game/network/network_1456a2220.h"

uint64_t class_146411980::vf31()
{
    struct s_14192add0_32 *v1;
    uint32_t v2, v4, v6, v12;
    uint64_t v3, v10, v14;
    struct s_14192add0_34 *v5;
    struct s_14192add0_35 *v7;
    struct s_14192add0_36 *v8;
    struct s_14192add0_37 *v9;
    struct s_14192add0_38 *v11;
    struct s_1456a2220_0 *v13;
    struct s_1400b25e0_0 *v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14192add0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
        return ((uint64_t)(sub_144ecf9b0()));
    }
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)v1) {
        sub_1414bbe10();
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144da6540(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        if ((*(uint8_t *)(sub_144fa1860(v2) + 3692) & 0x10) == 0) {
            *(uint8_t *)(v3 + 954) = 0;
        }
        *(uint8_t *)(v3 + 955) = 0;
        sub_14192afd0(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 1368)), 511);
        *(uint64_u *)(v3 + 4816) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 4816))) + 8) = 0x7f8000007f800000;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_14192add0_34 *)sub_144fa1860(v4);
    if (v5 != NULL) {
        v5->f0xe49_8 = v5->f0xe49_8 & 0xfe;
    }
    sub_14192b020(*(uint32_u *)(this->f0x10_64 + 156));
    sub_14192af70(this);
    sub_14192b070(((struct s_140d67820_0 *)(((char *)((void *)this)) + 464)), v1);
    v6 = v1->f0x9c_32;
    v7 = (struct s_14192add0_35 *)sub_144da6540(v6);
    if (v7 != NULL) {
        v8 = (struct s_14192add0_36 *)v7->f0x10c0_64;
        if (v8 != NULL) {
            v9 = (struct s_14192add0_37 *)sub_144da10f0(v6);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (struct s_14192add0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 222);
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = v11->f0x240_32;
                    v10 = (__clobbered_r8 & 0xffffffffffffff00) | ((v12 == 9) | (v12 == 4));
                } else {
                    v10 = 0;
                }
            }
            sub_14192af90(v8->f0x181_8, v1, v10);
            v13 = (struct s_1456a2220_0 *)sub_145069eb0(v1->f0x9c_32);
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                sub_1456a2220(v13);
            }
        }
    }
    v14 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v14 != 0) {
        v15 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v14)));
        sub_1402191e0(v15, 0x95848257);
        sub_1400b25e0(v15, 0x617188c6);
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_14192af70(struct class_146411980 *a1)
{
    if (a1->f0x480_32 != 1) {
        return;
    }
    sub_140962790(a1, 0); return;
}

uint64_t sub_14192af90(uint8_t a1, struct s_14192af90_1 *a2, uint8_t a3)
{
    struct s_14192af90_32 *rax;
    struct s_143c962e0_0 *v1;
    uint8_t v2;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        rax = (struct s_14192af90_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (rax != NULL) {
            v1 = (struct s_143c962e0_0 *)rax->f0x1db8_64;
            v2 = (v1 == NULL) | a3;
            if (v2 == 0) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143c962e0)(v1)));
            }
            rax = (struct s_14192af90_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v2);
        }
    }
    return   (uint64_t)rax;
}

uint64_t sub_14192afd0(struct s_14192afd0_0 *a1, uint16_t a2)
{
    sub_1404d84c0(a1, 0);
    if (__builtin_expect(!!(a1->f0x0_16 != a2), 0)) {
        sub_14179c970(a1, 0, 0);
        a1->f0x0_16 = a2;
        sub_1452d29d0(a1, 0, 0);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1)));
}

void sub_14192b020(uint32_t a1)
{
    struct s_14192b020_32 *v1;
    struct s_14192b020_33 *v2;

    v1 = (struct s_14192b020_32 *)sub_1450bd950(a1);
    if (v1 != NULL) {
        v2 = (struct s_14192b020_33 *)v1->f0x2148_64;
        if (v2 != NULL && (uint64_t)v2 != 0x14aac3858) {
            v2->f0x30740_64 = *(uint64_u *)&g_14aaf3f98;
            v2->f0x30748_64 = *(uint64_u *)&g_14aaf3fa0;
        }
    }
    return;
}
