#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/XUserResolvePrivilegeWithUiAsync.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_1419110f0.h"
#include "americas/src/sub_story/game/network/network_1419111b0.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141b974f0.h"
#include "americas/src/sub_story/game/network/network_141cbe220.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145229610.h"
#include "americas/src/sub_story/game/network/network_1455c6af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14588b670.h"
#include "americas/src/sub_story/game/network/network_14588b730.h"
#include "americas/src/sub_story/game/network/network_145c8f930.h"
#include "americas/src/sub_story/game/network/network_145ea6940.h"

struct class_14654d2c0 *class_14654d2c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

uint64_t class_14654d2c0::vf4(uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 774, 0x316e370b);
    }
    return sub_143db0960(((struct s_1403db590_0 *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 8)));
}

int32_t class_14654d2c0::vf5(uint64_t a2, uint32_t a3, uint8_t a4)
{
    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 660, 0x316e370b);
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this, a2)   == 0), 1)) {
            return sub_143daff60(((struct s_143daff60_0 *)(((char *)((void *)this)) + (uint64_t)(uint32_t)a2 * 184 + 8)), a3, a4);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32020, 1, __noarg, 662, 0x2cf30a5d, 2, (uint32_t)a2);
    }
    return 0;
}

int32_t class_14654d2c0::vf7(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 678, 0x316e370b);
        return 0;
    }
    return sub_143daff10(((char *)((void *)this)) + (uint64_t)a2 * 184 + 8, a3);
}

int32_t class_14654d2c0::vf8(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 688, 0x316e370b);
        return 0;
    }
    return sub_143dafec0(((char *)((void *)this)) + (uint64_t)a2 * 184 + 8, a3);
}

int32_t class_14654d2c0::vf9(uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 698, 0x316e370b);
        return 0;
    }
    return sub_1455c6af0(*(uint32_u *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 12));
}

int32_t class_14654d2c0::vf11(uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 718, 0x316e370b);
        return 0;
    }
    return sub_140688e20(*(uint32_u *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 116));
}

uint64_t class_14654d2c0::vf13(uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 738, 0x316e370b);
    }
    return sub_143dafe80(((struct s_1403db590_0 *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 8)));
}

int32_t class_14654d2c0::vf14(uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 746, 0x316e370b);
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)this)) + (uint64_t)a2 * 184 + 116);
    }
    return v1;
}

uint64_t sub_143dafe80(struct s_143dafe80_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_1450903f0(a1->f0x4_32) != 0) {
        a1->f0xd_8 = 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t sub_143dafec0(void *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1419111b0((uint32_t)a2) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 450, 0xe7f8845a);
        v1 = 0;
    } else {
        v2 = a2;
        v1 = *(uint8_t *)(((char *)(a1)) + v2 + 30);
    }
    return v1;
}

int8_t sub_143daff10(void *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1419111b0((uint32_t)a2) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 440, 0xe7f8845a);
        v1 = 0;
    } else {
        v2 = a2;
        v1 = *(uint8_t *)(((char *)(a1)) + v2 + 15);
    }
    return v1;
}

int32_t sub_143daff60(struct s_143daff60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1, v8, v10, v11, v12, v13, v15;
    uint32_t v2, v7, v9, v14, v16, v18, v19;
    uint8_t v3;
    struct class_14654f490 *v4, *v5;
    void *v6;
    bool v17;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    if (__builtin_expect(!!(a1->f0x4_32 == 1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 5, 336, 0xd0dc0b9f);
    } else {
        if ((uint32_t)sub_143db0360(a2) != 0) {
            a1->f0x6c_32 = (uint32_t)sub_143db0380(a1, a2);
            v1 = sub_141911140(a1, a2);
            v2 = v1;
            v3 = a3 ^ 1;
            if (((uint8_t)v1 & a3) == 1) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 5, 346, 0xe5cdd0c1);
                a1->f0x8_32 = 0;
                a1->f0x4_32 = 3;
                v1 = v2;
                rsi = v2;
            }
            if (((uint8_t)v1 | v3) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v4 = (struct class_14654f490 *)sub_141898770(0, 456);
            if (v4 == NULL) {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                v5 = NULL;
                v4 = NULL;
            } else {
                v6 = ((char *)((void *)v4)) + 328;
                v4->vt = ((struct class_14654f490_vtbl *)((void *)&g_14654d990));
                v4->f0x140_64 = (uint64_t)"pH";
                ((struct class_14654d990 *)((struct class_14654d990 *)v4))->ctor(v6);
                v4->vt = ((struct class_14654f490_vtbl *)((void *)&g_14654d990));
                v4->f0x140_64 = (uint64_t)"pH";
                ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v6))->ctor();
                v4->vt = ((struct class_14654f490_vtbl *)((void *)&g_14654f490));
                v4->f0x140_64 = (uint64_t)"pH";
                *(uint128_u *)(((char *)((void *)v4)) + 424) = 0;
                v4->f0x1b8_64 = 0;
                v4->f0x1c0_64 = 0xffffffffffffffff;
                sub_141cbe220(((struct class_14654d4a0 *)(v4)));
                sub_141897a90(((struct class_1465b5bc0 *)(v4)));
                sub_141897a80(((struct s_140201750_32 *)(v4)));
                sub_141897a40(0);
                sub_141897a40(0);
                if (__builtin_expect(!!(a1->f0x4_32 == 1), 0)) {
                    v7 = v4->f0x110_32;
                    v8 = v4->vt->vf7(v4);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v4->vt->vf8(v4), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v8, v7);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                } else {
                    if ((uint8_t)sub_143db0460(v4, a1->f0x0_32, a1, a2, ((uint64_t)(((char *)((void *)a1)) + 108))) == 0) {
                        v9 = v4->f0x110_32;
                        v10 = v4->vt->vf7(v4);
                        v4->vt->vf8(v4,   &v11);
                        local_50 = v9;
                        local_58 = v10;
                        local_60 = 51;
                        *(uint32_u *)local_68 = 0xc61dc9c3;
                        v12 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v4)), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 4))) != 0) {
                            local_40 = 0;
                            sub_141897a40(0);
                            local_40 = (uint64_t)v4;
                            sub_141897a80(((struct s_140201750_32 *)(v4)));
                            v13 = sub_141897aa0(&local_40, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v4)));
                            if ((uint8_t)v13 == 0) {
                                sub_141898a30(((struct class_14654bc50 *)(v4)), ((struct s_14007c4d0_32 *)(v4->f0xf0_64)), __noarg);
                                v5 = NULL;
                                goto L_b24;
                            }
                            v5 = v4;
                            v4 = NULL;
                            goto L_b24;
                        }
                        v14 = v4->f0x110_32;
                        v15 = v4->vt->vf7(v4);
                        v4->vt->vf8(v4,   &v11);
                        local_50 = v14;
                        local_58 = v15;
                        local_60 = 51;
                        *(uint32_u *)local_68 = 0xcef5b52f;
                        v12 = 1657;
                    }
                    sub_1402675a0(v11, 4, __noarg, v12, *(uint64_u *)local_68, local_60);
                }
                if (__builtin_expect(!!(a1->f0x4_32 != 2), 0)) {
                    a1->f0x4_32 = 1;
                    a1->f0x8_32 = 0xffffffff;
                    v16 = atomic_cas32((uint64_t)&a1->f0x4_32, 1, 2);
                    v17 = v16 == 1;
                    v18 = v17 ? 1 : (uint64_t)v16;
                    if (v16 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v18);
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(v4->vt->vf8(v4))), 1, 1347, 0x95d970ee);
                sub_141898a30(((struct class_14654bc50 *)(v4)), ((struct s_14007c4d0_32 *)(v4->f0xf0_64)), __noarg);
                v5 = NULL;
            }
        L_b24:
            sub_141897a40(((struct s_140201750_32 *)(v4)));
            v19 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
            sub_141897a40(((struct s_140201750_32 *)(v5)));
            return v19;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32020, 4, __noarg, 339, 0x826499e, 3, a2);
    }
    return 0;
}

int32_t sub_143db0360(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 14) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14654fc34 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_143db0380(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_143db0380_33 *v3;
    int32_t v5;
    uint8_t local_25;
    uint32_t local_24;

    v1 = sub_143db0360(a2);
    if ((uint32_t)v1 == 0) {
        v2 = 16;
        sub_143db05e0(a1, a2, v2);
        return v2;
    }
    v3 = (struct s_143db0380_33 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab3020 + 32))(&g_149ab3020, *(uint32_u *)a1);
    if (v3 == NULL) {
        v2 = 16;
        sub_143db05e0(a1, a2, v2);
        return v2;
    }
    v4 = v3->f0x8_64;
    if (v4 == 0) {
        v2 = 16;
    } else {
        local_25 = 0;
        local_24 = 0;
        v5 = (uint32_t)sub_1455de548(v4, 0, (uint32_t)v1, ((uint64_t)(&local_25)), ((uint64_t)(&local_24)));
        if (__builtin_expect(!!(v5 < 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32020, 4, __noarg, 386, 0x6f40a094, 5, v5);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 386, 0x8afd55b5);
            v2 = 16;
        } else {
            v2 = (uint32_t)sub_143db08f0(local_25, local_24);
        }
    }
    sub_143db05e0(a1, a2, v2);
    return v2;
}

int8_t sub_143db0460(struct class_14654f490 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v6;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;

    v1 = a5;
    if (a2 > 3) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c32020;
        v3 = 1;
        v4 = 128;
        v5 = 0xb6e4ce46;
    } else if (a3 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c32020;
        v3 = 1;
        v4 = 129;
        v5 = 0x82d8dd0f;
    } else if (v1 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c32020;
        v3 = 1;
        v4 = 130;
        v5 = 0xfecd46b6;
    } else {
        v6 = sub_143db0360(a4);
        if ((uint32_t)v6 != 0) {
            a1->f0x1c4_32 = a2;
            a1->f0x1b0_64 = v1;
            a1->f0x1b8_64 = (uint64_t)a3;
            a1->f0x1c0_32 = a4;
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c32020;
        v3 = 1;
        v4 = 131;
        v5 = 0x4d57d752;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

uint64_t sub_143db0530(struct s_143db0530_0 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3, *v6;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455de690)(a1->f0x20_64);
    if ((int32_t)v1 > -1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) - 320;
        v4 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v5 = VCALL(v3, 7)(v3);
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v3, 8)(v3), 4, __noarg, 186, 0xc44e6562, 1331, (uint32_t)v5, v4, (uint32_t)v1);
        v2 = 16;
    }
    v6 = (void *)a1->f0x78_64;
    if (v6 != NULL) {
        if (a1->f0x70_64 != 0) {
            sub_143db05e0(v6, a1->f0x80_32, v2);
            v1 = a1->f0x70_64;
            *(uint32_u *)v1 = v2;
        }
    }
    return v1;
}

void sub_143db05e0(void *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_1419111b0((uint32_t)a2) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 609, 0xe7f8845a);
    } else {
        v2 = a2;
        *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 48) = a3;
        *(uint8_t *)(((char *)(a1)) + v2 + 15) = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_14654f490 *class_14654f490::deleting_dtor(uint32_t a2)
{
    struct s_14190a010_0 *v1;

    this->vt = ((struct class_14654f490_vtbl *)((void *)&g_14654f490));
    this->f0x140_64 = (uint64_t)"pH";
    v1 = (struct s_14190a010_0 *)this->f0x1a8_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14190a010)(v1, "pH");
    }
    this->vt = ((struct class_14654f490_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

uint64_t class_14654f490__vf7(void)
{
    return 0xd71018e6;
}

uint64_t class_14654f490__vf8(void)
{
    return (uint64_t)&g_146c32020;
}

uint64_t class_14654f490__vf9(void)
{
    return (uint64_t)&g_1498c127c;
}

int8_t class_14654f490::vf18()
{
    struct s_143db0700_32 *v1, *v2;
    uint32_t v3, v4, v10, v14;
    uint64_t v5, v6, v7, v9, v11, v12, v13, v15;
    void *v8;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    sub_145c8f930(&local_30, this->f0x1c4_32);
    v1 = (struct s_143db0700_32 *)this->f0x1a8_64;
    v2 = (struct s_143db0700_32 *)local_30;
    this->f0x1a8_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_14190a010(v1);
        v2 = (struct s_143db0700_32 *)this->f0x1a8_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_145ea6940(v2) == 0), 0)) {
        v4 = this->f0x110_32;
        v3 = this->f0x1c4_32;
        v5 = this->vt->vf7(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 152, 0x38fad967, 563, (uint32_t)v5, v4, v3);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 152, 0x31440da5);
    } else {
        v6 = v2->f0x10_64;
        v7 = sub_143db0360(this->f0x1c0_32);
        v8 = ((char *)((void *)this)) + 328;
        if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v8)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270b0002) != 0) {
            if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v8)), 0, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                v9 = sub_1455de5f4(v6, 0, (uint32_t)v7, this->f0x160_64);
                if ((int32_t)v9 > -1) {
                    return 1;
                }
                v10 = this->f0x110_32;
                v11 = this->vt->vf7(this);
                this->vt->vf8(this,   &v12);
                local_40 = v9;
                local_50 = v10;
                local_58 = v11;
                local_60 = 0x5833;
                local_68 = 0xd3915e;
                v13 = (uint64_t)"XUserResolvePrivilegeWithUiAsync";
                goto L_b8;
            }
        }
        v14 = this->f0x110_32;
        v15 = this->vt->vf7(this);
        this->vt->vf8(this,   &v12);
        local_50 = v14;
        local_58 = v15;
        local_60 = 2099;
        local_68 = 0xc1df99d8;
        v13 = (uint64_t)"XUserResolvePrivilegeWithUiAsync";
    L_b8:
        local_48 = v13;
        sub_1402675a0(v12, 4, __noarg, 165, local_68, local_60);
    }
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int32_t sub_143db08f0(uint8_t a1, uint64_t a2)
{
    int32_t v1;

    if (a1 != 0) {
        return 0;
    }
    v1 = a2 + 1;
    if (v1 > 4) {
        return 16;
    }
    switch ((uint64_t)v1) {
    case 0:
        break;
    case 1:
        sub_1402675a0(((uint64_t)(&g_146c32020)), 4, __noarg, 76, 0xbe7d15a9, 0);
        break;
    case 2:
        return a2;
    case 3:
        return 8;
    case 4:
        return 4;
    default:
        __unreachable();
    }
    return 16;
}

uint64_t sub_143db0960(struct s_143db0960_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x4_32 == 1) {
        a1->f0x6c_32 = 2;
        sub_1441d4360(((char *)((void *)a1)) + 4);
    }
    v1 = ((char *)((void *)a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x8_32 = 0;
    a1->f0x4_32 = 0;
    sub_14588b700(((struct s_142960190_16 *)(a1)));
    sub_141b974f0(a1);
    v2 = ((char *)((void *)a1)) + 112;
    sub_14180fe30(((struct s_14003ac60_0 *)(v2)), 5000, 8000);
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v2))->vf30();
    if (__builtin_expect(!!(a1->f0xc_8 != 0), 0)) {
        sub_14588b730(a1);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_143db09f0(void *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint32_t v1, v14, v16;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v15;
    void *v7;
    struct s_141897a70_0 *v13;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint16_t local_182;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_161[89];
    uint8_t local_108[15];
    uint8_t local_f9[89];
    uint8_t local_91[113];

    v1 = *(uint32_u *)a1;
    if (v1 > 3) {
        local_1a0 = 0;
        *(uint32_u *)local_1a8 = 0xcdb380e5;
        v2 = (uint64_t)&g_146c32020;
        v3 = 4;
        v4 = 406;
    } else {
        if ((uint8_t)sub_145229610(v1, rdx, r8)   != 0) {
            sub_1441e44c0(&local_180, ((uint64_t)(&g_146c32020)));
            v5 = (uint64_t)local_161 & 0xfffffffffffffff0;
            if (v5 != 0) {
                *(ptr_u *)v5 = a1;
            }
            v6 = local_180;
            v7 = ((char *)(a1)) + 4;
            local_182 = 128;
            *(v256_u *)&local_91[65] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_91[97] = 0;
            *(ptr_u *)&local_161[65] = (void *)sub_143db0ba0;
            *(ptr_u *)&local_161[81] = (void *)sub_140004380;
            *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
            *(uint64_u *)&local_91[105] = v6;
            v8 = (uint64_t)local_f9 & 0xfffffffffffffff0;
            if (v8 == 0) {
                v9 = (uint64_t)sub_143db0ba0;
                v10 = (uint64_t)sub_140004380;
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v5;
                v9 = *(uint64_u *)&local_161[65];
                v10 = *(uint64_u *)&local_161[81];
            }
            *(uint64_u *)&local_f9[65] = v9;
            *(ptr_u *)&local_f9[73] = (void *)sub_1401167b0;
            *(uint64_u *)&local_f9[81] = v10;
            sub_142209700(&local_178, ((struct s_14007c4d0_32 *)(v7)), 3, ((struct s_1422099f0_1 *)(local_108)), ((uint64_t)(&local_182)));
            v11 = *(uint64_u *)&local_91[81];
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_91 & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)&local_f9[81];
            if (v12 != 0) {
                ((fn_t)v12)(v8);
            }
            v13 = (struct s_141897a70_0 *)local_178;
            v14 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v13 != NULL);
            sub_141897a40(v13);
            v15 = *(uint64_u *)&local_161[81];
            if (v15 == 0) {
                return v14;
            }
            ((fn_t)v15)(v5);
            return v14;
        }
        v16 = *(uint32_u *)a1;
        local_1a0 = 2;
        *(uint32_u *)local_1a8 = 0xa337778;
        local_198 = v16;
        v2 = (uint64_t)&g_146c32020;
        v3 = 4;
        v4 = 407;
    }
    sub_1402675a0(v2, v3, __noarg, v4, *(uint64_u *)local_1a8, local_1a0);
    return 0;
}

int8_t sub_143db0ba0(void *a1, struct s_143db0ba0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144da4370(a2->f0x11c_16);
    if ((uint8_t)v1 != 0) {
        v2 = 4;
    } else {
        sub_143db0bd0(((void *)(*(uint64_u *)a1)));
        v2 = 2;
    }
    return v2;
}

void sub_143db0bd0(void *a1)
{
    sub_143db0380(a1, 0);
    sub_143db0380(a1, 1);
    sub_143db0380(a1, 2);
    sub_143db0380(a1, 3);
    sub_143db0380(a1, 4);
    sub_143db0380(a1, 5);
    sub_143db0380(a1, 6);
    sub_143db0380(a1, 7);
    sub_143db0380(a1, 8);
    sub_143db0380(a1, 9);
    sub_143db0380(a1, 10);
    sub_143db0380(a1, 11);
    sub_143db0380(a1, 12);
    sub_143db0380(a1, 13);
    sub_143db0380(a1, 14); return;
}

void class_14654d2c0::dtor()
{
    this->vt = ((struct class_14654d2c0_vtbl *)((void *)&g_14654d2c0));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 672)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 488)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 304)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 120))); return;
}
