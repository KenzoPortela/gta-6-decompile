#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"
#include "americas/src/sub_story/game/audio/audio_140076ee0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/peds/peds_14042e700.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/audio/audio_14062f2a0.h"
#include "americas/src/sub_story/game/audio/audio_14066c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140752a40.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/camera/camera_140f09b80.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ffc0.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb24a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2520.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/stats/stats_141d73950.h"
#include "americas/src/sub_story/game/scene/scene_141daceb0.h"
#include "americas/src/sub_story/game/scene/scene_141dad950.h"
#include "americas/src/sub_story/game/renderer/renderer_14207adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b0e0.h"
#include "americas/src/sub_story/game/camera/camera_14207b900.h"
#include "americas/src/sub_story/game/audio/audio_14207c320.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/camera/camera_143b62d60.h"
#include "americas/src/sub_story/game/text/text_143b63100.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/camera/camera_1459a1500.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc470.h"

void sub_143b500e0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14926a9c8))->dtor(); return;
}

void sub_143b500f0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14926aaa0))->dtor(); return;
}

void sub_143b50100(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14926ab9c = 0;
    v1 = *(uint64_u *)&g_14926aba0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14926ab98 = 0;
    *(uint64_u *)&g_14926aba0 = 0;
    return;
}

void sub_143b50140(void)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5, v6, v7, v8;

    v1 = *(ptr_u *)&g_14926acc0;
    v2 = *(uint32_u *)&g_14926acb4;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 592;
        v4 = ((char *)(v1)) + 311;
        v5 = (uint64_t)v2 * 944;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + 288);
            if (v6 != 0) {
                ((fn_t)v6)(v3);
            }
            v7 = *(uint64_u *)(((char *)(v3)) - 8);
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)v4 & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)(((char *)(v3)) - 304);
            if (v8 != 0) {
                ((fn_t)v8)(((char *)(v3)) - 592);
            }
            v3 = ((char *)(v3)) + 944;
            v4 = ((char *)(v4)) + 944;
            v5 = v5 - 944;
        } while (v5 != 0);
        v1 = *(ptr_u *)&g_14926acc0;
    }
    *(uint32_u *)&g_14926acb4 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_14926acd0)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14926acb0 = 16;
    *(uint64_u *)&g_14926acc0 = 0;
    return;
}

void sub_143b50210(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14926e7e0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1459a1500(((void *)(*(uint64_u *)&g_14926e7d0)), v1); return;
    }
    return;
}

int32_t sub_143b50230(void)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    struct s_143b50230_32 *v4, *v6;

    v1 = *(uint32_u *)&g_1498f7848;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143b50230_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498f7840 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = v4->f0x10_64;
                v6 = (struct s_143b50230_32 *)v4->f0x18_64;
                v4->f0xc_32 = 0;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v6;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1498f7848;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_1498f7840;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1498f7840 = 0;
    *(uint32_u *)&g_1498f7850 = 0;
    *(uint32_u *)&g_1498f7848 = 0;
    return 0;
}

int32_t sub_143b502d0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143b502d0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1498f7860;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143b502d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498f7858 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143b502d0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1498f7860;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1498f7858;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1498f7858 = 0;
    *(uint32_u *)&g_1498f7868 = 0;
    *(uint32_u *)&g_1498f7860 = 0;
    return 0;
}

void sub_143b50350(void)
{
    uint64_t v1, v3;
    struct s_143b50350_32 *v2, *v7;
    bool v4;
    struct s_143b50350_33 *v5;
    struct s_143b50350_34 *v6;

    v1 = *(uint64_u *)&g_149271d60;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_143b50350_32 *)(*(ptr_u *)&g_149271d50));
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_149271d50, 0);
            v4 = v3 == (uint64_t)&g_149271d50;
            if ((v4 ? (uint64_t)&g_149271d50 : v3) != (uint64_t)&g_149271d50) continue;
            v5 = ((struct s_143b50350_33 *)(*(ptr_u *)&g_149271d68));
            for (; v5 != NULL; v5 = ((struct s_143b50350_33 *)(v5->f0x0_64))) {
                v6 = (struct s_143b50350_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_143b50350_32 *)v2->f0x10_64;
            *(ptr_u *)&g_149271d50 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_149271d58 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_149271d60 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

void sub_143b503f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149271d74 = 0;
    v1 = *(uint64_u *)&g_149271d78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149271d70 = 0;
    *(uint64_u *)&g_149271d78 = 0;
    return;
}

int8_t sub_143b50430(void)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_145acc5f0(((struct s_140003fc0_0 *)(&g_149273f08)));
    v1 = *(uint64_u *)&g_149273f10;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149273f08 = 0;
    *(uint64_u *)&g_149273f10 = 0;
    sub_145acc5f0(((struct s_140003fc0_0 *)(&g_149273ef8)));
    v2 = *(uint64_u *)&g_149273f00;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149273ef8 = 0;
    *(uint64_u *)&g_149273f00 = 0;
    *(uint64_u *)&g_149273590 = 300;
    *(uint64_u *)&g_149272c28 = 300;
    *(uint64_u *)&g_1492722c0 = 300;
    *(uint32_u *)&g_1492722b4 = 0;
    v3 = *(uint64_u *)&g_1492722b8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1492722b0 = 0;
    *(uint64_u *)&g_1492722b8 = 0;
    *(uint32_u *)&g_1492722a4 = 0;
    v4 = *(uint64_u *)&g_1492722a8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1492722a0 = 0;
    *(uint64_u *)&g_1492722a8 = 0;
    do {
    } while ((uint8_t)sub_140f8d730(((struct s_140f8d730_0 *)(&g_149272010)), local_18) != 0);
    *(uint64_u *)&g_149272018 = 0;
    do {
        v5 = sub_140f8d730(((struct s_140f8d730_0 *)(&g_149271da0)), local_14);
    } while ((uint8_t)v5 != 0);
    *(uint64_u *)&g_149271da8 = 0;
    return v5;
}

void sub_143b50560(void)
{
    struct s_143b50560_32 *v1, *v2;
    bool v3;
    struct s_143b50560_33 *v4;
    uint64_t v5;
    struct s_143b50560_36 *v6;
    struct s_143b50560_37 *v7;
    struct s_143b50560_34 *v8;

    v1 = ((struct s_143b50560_32 *)(*(ptr_u *)&g_149273f50));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b50560_32 *)atomic_cas64((uint64_t)&g_149273f50, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_143b50560_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        v5 = v4->f0x8_64;
        if (v5 == (uint64_t)&g_149273f30 && v5 != v4->f0x18_64) {
            v4->f0x8_64 = *(uint64_u *)&g_149273f40;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_143b50560_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_149273f30), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_149273f40;
        *(uint64_u *)&g_149273f40 = 0;
        v6 = (struct s_143b50560_36 *)v1->f0x0_64;
        if (v6 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_149273f30) {
        *(uint64_u *)&g_149273f48 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_149273f48;
        v7 = (struct s_143b50560_37 *)v1->f0x8_64;
        if (v7 != NULL) {
            v7->f0x10_64 = 0;
        }
    } else {
        v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149273f40));
        *(ptr_u *)(*(uint64_u *)&g_149273f48 + 16) = v8;
        v8->f0x18_64 = *(uint64_u *)&g_149273f48;
        *(uint128_u *)&g_149273f40 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_143b50650(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149273f60))->dtor();
}

void sub_143b50660(void)
{
    *(uint64_u *)&g_149274018 = 7;
    return;
}

int32_t sub_143b50670(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_149274040, 0);
    *(uint32_u *)&g_14927403c = 512;
    return v1;
}

void sub_143b50690(void)
{
    uint16_t v1;
    struct s_143b50690_32 *v2, *v4;
    void *v3, *v5, *v8, *v10, *v11, *v13, *v15;
    uint32_t v6;
    uint64_t v7, v9, v12, v14, v16;

    v1 = *(uint16_u *)&g_14927519a;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_149275190));
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    v4 = v2;
    do {
        v5 = (void *)v4->f0x10_64;
        v6 = v4->f0x8_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 1168 + (uint64_t)v5;
            v8 = ((char *)(v5)) + 80;
            do {
                v9 = 0;
                v10 = v8;
                do {
                    v11 = ((char *)(v5)) + v9;
                    if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
                    *(uint8_t *)v11 = 128;
                    *(uint32_u *)(((char *)(v10)) - 4) = 0;
                    v12 = *(uint64_u *)v10;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)(((char *)(v10)) - 8) = 0;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)(((char *)(v10)) - 20) = 0;
                    v13 = ((char *)(v10)) - 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(((char *)(v10)) - 24) = 0;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)(((char *)(v10)) - 36) = 0;
                    v15 = ((char *)(v10)) - 32;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(((char *)(v10)) - 40) = 0;
                    *(uint64_u *)v15 = 0;
                continue_b13:
                    v9 = v9 + 1;
                    v10 = ((char *)(v10)) + 72;
                } while (v9 != 16);
                v5 = ((char *)(v5)) + 1168;
                v8 = ((char *)(v8)) + 1168;
            } while ((uint64_t)v5 != v7);
            v5 = (void *)v4->f0x10_64;
        }
        v4->f0xc_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v4->f0x8_32 = 0;
        v4->f0x10_64 = 0;
        v4 = ((struct s_14000cce0_41 *)(((char *)((void *)v4)) + 24));
    } while (v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143b507f0(void)
{
    uint16_t v1;
    struct s_143b507f0_32 *v2, *v4;
    void *v3, *v5, *v9;
    uint32_t v6;
    uint64_t v7, v8, v10;

    v1 = *(uint16_u *)&g_1492751b2;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_1492751a8));
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    v4 = v2;
    do {
        v5 = (void *)v4->f0x10_64;
        v6 = v4->f0xc_32;
        if (v6 != 0) {
            v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b7;
                v10 = *(uint64_u *)(((char *)(v9)) + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b7:
                v8 = v8 + 24;
            } while (v7 != v8);
            v5 = (void *)v4->f0x10_64;
        }
        v4->f0xc_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v4->f0x8_32 = 0;
        v4->f0x10_64 = 0;
        v4 = ((struct s_14000cce0_41 *)(((char *)((void *)v4)) + 24));
    } while (v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143b508c0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149275a12 != 0) {
        v1 = *(uint64_u *)&g_149275a08;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143b508e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149275a22 != 0) {
        v1 = *(uint64_u *)&g_149275a18;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143b50900(void)
{
    *(uint64_u *)&g_149275a28 = 64;
    return;
}

void sub_143b50910(void)
{
    struct class_1463245e0 *v1;

    v1 = ((struct class_1463245e0 *)(*(ptr_u *)&g_149275b30));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1); return;
}

void sub_143b50930(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275eb8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275e98))); return;
    }
    return;
}

void sub_143b50950(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275ee0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275ec0))); return;
    }
    return;
}

void sub_143b50970(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275f08));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275ee8))); return;
    }
    return;
}

void sub_143b50990(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275f30));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275f10))); return;
    }
    return;
}

void sub_143b509b0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275f58));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275f38))); return;
    }
    return;
}

void sub_143b509d0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275f80));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275f60))); return;
    }
    return;
}

void sub_143b509f0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275fa8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275f88))); return;
    }
    return;
}

void sub_143b50a10(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275fd0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275fb0))); return;
    }
    return;
}

void sub_143b50a30(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149275ff8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149275fd8))); return;
    }
    return;
}

void sub_143b50a50(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149276020));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149276000))); return;
    }
    return;
}

void sub_143b50a70(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149276048));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149276028))); return;
    }
    return;
}

void sub_143b50a90(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_149276070));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_149276050))); return;
    }
    return;
}

struct class_14652cf40 *sub_143b50ab0(uint64_t a1, uint64_t a2)
{
    struct class_14652cf40 *v1;

    v1 = (struct class_14652cf40 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14652cf40 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_14652cf70 *sub_143b50ae0(uint64_t a1, uint64_t a2)
{
    struct class_14652cf70 *v1;

    v1 = (struct class_14652cf70 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14652cfe0 *)((struct class_14652cfe0 *)v1))->ctor(a2);
        v1->vt = ((struct class_14652cf70_vtbl *)((void *)&g_14652cf70));
    }
    return v1;
}

void sub_143b50b20(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149276320))->dtor(); return;
}

void sub_143b50b30(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_1492db324 = 0;
    v1 = *(uint64_u *)&g_1492db328;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492db320 = 0;
    *(uint64_u *)&g_1492db328 = 0;
    *(uint32_u *)&g_1492db30c = 0;
    v2 = *(uint64_u *)&g_1492db310;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1492db308 = 0;
    *(uint64_u *)&g_1492db310 = 0;
    *(uint32_u *)&g_1492db2ec = 0;
    v3 = *(uint64_u *)&g_1492db2f0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1492db2e8 = 0;
    *(uint64_u *)&g_1492db2f0 = 0;
    *(uint32_u *)&g_1492db2d4 = 0;
    v4 = *(uint64_u *)&g_1492db2d8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1492db2d0 = 0;
    *(uint64_u *)&g_1492db2d8 = 0;
    return;
}

void sub_143b50bf0(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_1492763c4 = 0;
    v1 = *(uint64_u *)&g_1492763c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492763c0 = 0;
    *(uint64_u *)&g_1492763c8 = 0;
    *(uint32_u *)&g_1492763ac = 0;
    v2 = *(uint64_u *)&g_1492763b0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1492763a8 = 0;
    *(uint64_u *)&g_1492763b0 = 0;
    *(uint32_u *)&g_14927638c = 0;
    v3 = *(uint64_u *)&g_149276390;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149276388 = 0;
    *(uint64_u *)&g_149276390 = 0;
    *(uint32_u *)&g_149276374 = 0;
    v4 = *(uint64_u *)&g_149276378;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149276370 = 0;
    *(uint64_u *)&g_149276378 = 0;
    return;
}

void sub_143b50cb0(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_14927643c = 0;
    v1 = *(uint64_u *)&g_149276440;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149276438 = 0;
    *(uint64_u *)&g_149276440 = 0;
    *(uint32_u *)&g_149276424 = 0;
    v2 = *(uint64_u *)&g_149276428;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149276420 = 0;
    *(uint64_u *)&g_149276428 = 0;
    *(uint32_u *)&g_149276404 = 0;
    v3 = *(uint64_u *)&g_149276408;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149276400 = 0;
    *(uint64_u *)&g_149276408 = 0;
    *(uint32_u *)&g_1492763ec = 0;
    v4 = *(uint64_u *)&g_1492763f0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1492763e8 = 0;
    *(uint64_u *)&g_1492763f0 = 0;
    return;
}

void sub_143b50d70(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_1492db39c = 0;
    v1 = *(uint64_u *)&g_1492db3a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492db398 = 0;
    *(uint64_u *)&g_1492db3a0 = 0;
    *(uint32_u *)&g_1492db384 = 0;
    v2 = *(uint64_u *)&g_1492db388;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1492db380 = 0;
    *(uint64_u *)&g_1492db388 = 0;
    *(uint32_u *)&g_1492db364 = 0;
    v3 = *(uint64_u *)&g_1492db368;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1492db360 = 0;
    *(uint64_u *)&g_1492db368 = 0;
    *(uint32_u *)&g_1492db34c = 0;
    v4 = *(uint64_u *)&g_1492db350;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1492db348 = 0;
    *(uint64_u *)&g_1492db350 = 0;
    return;
}

void sub_143b50e30(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    *(uint32_u *)&g_149276834 = 0;
    v1 = *(uint64_u *)&g_149276838;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149276830 = 0;
    *(uint64_u *)&g_149276838 = 0;
    *(uint32_u *)&g_14927681c = 0;
    v2 = *(uint64_u *)&g_149276820;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149276818 = 0;
    *(uint64_u *)&g_149276820 = 0;
    *(uint32_u *)&g_1492767fc = 0;
    v3 = *(uint64_u *)&g_149276800;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1492767f8 = 0;
    *(uint64_u *)&g_149276800 = 0;
    *(uint32_u *)&g_1492767e4 = 0;
    v4 = *(uint64_u *)&g_1492767e8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1492767e0 = 0;
    *(uint64_u *)&g_1492767e8 = 0;
    *(uint32_u *)&g_1492767b4 = 0;
    v5 = *(uint64_u *)&g_1492767b8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1492767b0 = 0;
    *(uint64_u *)&g_1492767b8 = 0;
    *(uint32_u *)&g_14927679c = 0;
    v6 = *(uint64_u *)&g_1492767a0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149276798 = 0;
    *(uint64_u *)&g_1492767a0 = 0;
    *(uint32_u *)&g_14927677c = 0;
    v7 = *(uint64_u *)&g_149276780;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149276778 = 0;
    *(uint64_u *)&g_149276780 = 0;
    *(uint32_u *)&g_149276764 = 0;
    v8 = *(uint64_u *)&g_149276768;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_149276760 = 0;
    *(uint64_u *)&g_149276768 = 0;
    *(uint32_u *)&g_149276734 = 0;
    v9 = *(uint64_u *)&g_149276738;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_149276730 = 0;
    *(uint64_u *)&g_149276738 = 0;
    *(uint32_u *)&g_14927671c = 0;
    v10 = *(uint64_u *)&g_149276720;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_149276718 = 0;
    *(uint64_u *)&g_149276720 = 0;
    *(uint32_u *)&g_1492766fc = 0;
    v11 = *(uint64_u *)&g_149276700;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1492766f8 = 0;
    *(uint64_u *)&g_149276700 = 0;
    *(uint32_u *)&g_1492766e4 = 0;
    v12 = *(uint64_u *)&g_1492766e8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1492766e0 = 0;
    *(uint64_u *)&g_1492766e8 = 0;
    *(uint32_u *)&g_1492766b4 = 0;
    v13 = *(uint64_u *)&g_1492766b8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_1492766b0 = 0;
    *(uint64_u *)&g_1492766b8 = 0;
    *(uint32_u *)&g_14927669c = 0;
    v14 = *(uint64_u *)&g_1492766a0;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_149276698 = 0;
    *(uint64_u *)&g_1492766a0 = 0;
    *(uint32_u *)&g_14927667c = 0;
    v15 = *(uint64_u *)&g_149276680;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_149276678 = 0;
    *(uint64_u *)&g_149276680 = 0;
    *(uint32_u *)&g_149276664 = 0;
    v16 = *(uint64_u *)&g_149276668;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_149276660 = 0;
    *(uint64_u *)&g_149276668 = 0;
    *(uint32_u *)&g_149276634 = 0;
    v17 = *(uint64_u *)&g_149276638;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&g_149276630 = 0;
    *(uint64_u *)&g_149276638 = 0;
    *(uint32_u *)&g_14927661c = 0;
    v18 = *(uint64_u *)&g_149276620;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&g_149276618 = 0;
    *(uint64_u *)&g_149276620 = 0;
    *(uint32_u *)&g_1492765fc = 0;
    v19 = *(uint64_u *)&g_149276600;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_1492765f8 = 0;
    *(uint64_u *)&g_149276600 = 0;
    *(uint32_u *)&g_1492765e4 = 0;
    v20 = *(uint64_u *)&g_1492765e8;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_1492765e0 = 0;
    *(uint64_u *)&g_1492765e8 = 0;
    *(uint32_u *)&g_1492765b4 = 0;
    v21 = *(uint64_u *)&g_1492765b8;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_1492765b0 = 0;
    *(uint64_u *)&g_1492765b8 = 0;
    *(uint32_u *)&g_14927659c = 0;
    v22 = *(uint64_u *)&g_1492765a0;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_149276598 = 0;
    *(uint64_u *)&g_1492765a0 = 0;
    *(uint32_u *)&g_14927657c = 0;
    v23 = *(uint64_u *)&g_149276580;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_149276578 = 0;
    *(uint64_u *)&g_149276580 = 0;
    *(uint32_u *)&g_149276564 = 0;
    v24 = *(uint64_u *)&g_149276568;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_149276560 = 0;
    *(uint64_u *)&g_149276568 = 0;
    *(uint32_u *)&g_149276534 = 0;
    v25 = *(uint64_u *)&g_149276538;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_149276530 = 0;
    *(uint64_u *)&g_149276538 = 0;
    *(uint32_u *)&g_14927651c = 0;
    v26 = *(uint64_u *)&g_149276520;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_149276518 = 0;
    *(uint64_u *)&g_149276520 = 0;
    *(uint32_u *)&g_1492764fc = 0;
    v27 = *(uint64_u *)&g_149276500;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_1492764f8 = 0;
    *(uint64_u *)&g_149276500 = 0;
    *(uint32_u *)&g_1492764e4 = 0;
    v28 = *(uint64_u *)&g_1492764e8;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_1492764e0 = 0;
    *(uint64_u *)&g_1492764e8 = 0;
    *(uint32_u *)&g_1492764b4 = 0;
    v29 = *(uint64_u *)&g_1492764b8;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_1492764b0 = 0;
    *(uint64_u *)&g_1492764b8 = 0;
    *(uint32_u *)&g_14927649c = 0;
    v30 = *(uint64_u *)&g_1492764a0;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_149276498 = 0;
    *(uint64_u *)&g_1492764a0 = 0;
    *(uint32_u *)&g_14927647c = 0;
    v31 = *(uint64_u *)&g_149276480;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&g_149276478 = 0;
    *(uint64_u *)&g_149276480 = 0;
    *(uint32_u *)&g_149276464 = 0;
    v32 = *(uint64_u *)&g_149276468;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&g_149276460 = 0;
    *(uint64_u *)&g_149276468 = 0;
    return;
}

void sub_143b51370(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    *(uint32_u *)&g_149276c3c = 0;
    v1 = *(uint64_u *)&g_149276c40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149276c38 = 0;
    *(uint64_u *)&g_149276c40 = 0;
    *(uint32_u *)&g_149276c24 = 0;
    v2 = *(uint64_u *)&g_149276c28;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149276c20 = 0;
    *(uint64_u *)&g_149276c28 = 0;
    *(uint32_u *)&g_149276c04 = 0;
    v3 = *(uint64_u *)&g_149276c08;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149276c00 = 0;
    *(uint64_u *)&g_149276c08 = 0;
    *(uint32_u *)&g_149276bec = 0;
    v4 = *(uint64_u *)&g_149276bf0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149276be8 = 0;
    *(uint64_u *)&g_149276bf0 = 0;
    *(uint32_u *)&g_149276bbc = 0;
    v5 = *(uint64_u *)&g_149276bc0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149276bb8 = 0;
    *(uint64_u *)&g_149276bc0 = 0;
    *(uint32_u *)&g_149276ba4 = 0;
    v6 = *(uint64_u *)&g_149276ba8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149276ba0 = 0;
    *(uint64_u *)&g_149276ba8 = 0;
    *(uint32_u *)&g_149276b84 = 0;
    v7 = *(uint64_u *)&g_149276b88;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149276b80 = 0;
    *(uint64_u *)&g_149276b88 = 0;
    *(uint32_u *)&g_149276b6c = 0;
    v8 = *(uint64_u *)&g_149276b70;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_149276b68 = 0;
    *(uint64_u *)&g_149276b70 = 0;
    *(uint32_u *)&g_149276b3c = 0;
    v9 = *(uint64_u *)&g_149276b40;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_149276b38 = 0;
    *(uint64_u *)&g_149276b40 = 0;
    *(uint32_u *)&g_149276b24 = 0;
    v10 = *(uint64_u *)&g_149276b28;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_149276b20 = 0;
    *(uint64_u *)&g_149276b28 = 0;
    *(uint32_u *)&g_149276b04 = 0;
    v11 = *(uint64_u *)&g_149276b08;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_149276b00 = 0;
    *(uint64_u *)&g_149276b08 = 0;
    *(uint32_u *)&g_149276aec = 0;
    v12 = *(uint64_u *)&g_149276af0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_149276ae8 = 0;
    *(uint64_u *)&g_149276af0 = 0;
    *(uint32_u *)&g_149276abc = 0;
    v13 = *(uint64_u *)&g_149276ac0;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_149276ab8 = 0;
    *(uint64_u *)&g_149276ac0 = 0;
    *(uint32_u *)&g_149276aa4 = 0;
    v14 = *(uint64_u *)&g_149276aa8;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_149276aa0 = 0;
    *(uint64_u *)&g_149276aa8 = 0;
    *(uint32_u *)&g_149276a84 = 0;
    v15 = *(uint64_u *)&g_149276a88;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_149276a80 = 0;
    *(uint64_u *)&g_149276a88 = 0;
    *(uint32_u *)&g_149276a6c = 0;
    v16 = *(uint64_u *)&g_149276a70;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_149276a68 = 0;
    *(uint64_u *)&g_149276a70 = 0;
    *(uint32_u *)&g_149276a3c = 0;
    v17 = *(uint64_u *)&g_149276a40;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&g_149276a38 = 0;
    *(uint64_u *)&g_149276a40 = 0;
    *(uint32_u *)&g_149276a24 = 0;
    v18 = *(uint64_u *)&g_149276a28;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&g_149276a20 = 0;
    *(uint64_u *)&g_149276a28 = 0;
    *(uint32_u *)&g_149276a04 = 0;
    v19 = *(uint64_u *)&g_149276a08;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_149276a00 = 0;
    *(uint64_u *)&g_149276a08 = 0;
    *(uint32_u *)&g_1492769ec = 0;
    v20 = *(uint64_u *)&g_1492769f0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_1492769e8 = 0;
    *(uint64_u *)&g_1492769f0 = 0;
    *(uint32_u *)&g_1492769bc = 0;
    v21 = *(uint64_u *)&g_1492769c0;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_1492769b8 = 0;
    *(uint64_u *)&g_1492769c0 = 0;
    *(uint32_u *)&g_1492769a4 = 0;
    v22 = *(uint64_u *)&g_1492769a8;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_1492769a0 = 0;
    *(uint64_u *)&g_1492769a8 = 0;
    *(uint32_u *)&g_149276984 = 0;
    v23 = *(uint64_u *)&g_149276988;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_149276980 = 0;
    *(uint64_u *)&g_149276988 = 0;
    *(uint32_u *)&g_14927696c = 0;
    v24 = *(uint64_u *)&g_149276970;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_149276968 = 0;
    *(uint64_u *)&g_149276970 = 0;
    *(uint32_u *)&g_14927693c = 0;
    v25 = *(uint64_u *)&g_149276940;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_149276938 = 0;
    *(uint64_u *)&g_149276940 = 0;
    *(uint32_u *)&g_149276924 = 0;
    v26 = *(uint64_u *)&g_149276928;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_149276920 = 0;
    *(uint64_u *)&g_149276928 = 0;
    *(uint32_u *)&g_149276904 = 0;
    v27 = *(uint64_u *)&g_149276908;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_149276900 = 0;
    *(uint64_u *)&g_149276908 = 0;
    *(uint32_u *)&g_1492768ec = 0;
    v28 = *(uint64_u *)&g_1492768f0;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_1492768e8 = 0;
    *(uint64_u *)&g_1492768f0 = 0;
    *(uint32_u *)&g_1492768bc = 0;
    v29 = *(uint64_u *)&g_1492768c0;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_1492768b8 = 0;
    *(uint64_u *)&g_1492768c0 = 0;
    *(uint32_u *)&g_1492768a4 = 0;
    v30 = *(uint64_u *)&g_1492768a8;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_1492768a0 = 0;
    *(uint64_u *)&g_1492768a8 = 0;
    *(uint32_u *)&g_149276884 = 0;
    v31 = *(uint64_u *)&g_149276888;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&g_149276880 = 0;
    *(uint64_u *)&g_149276888 = 0;
    *(uint32_u *)&g_14927686c = 0;
    v32 = *(uint64_u *)&g_149276870;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&g_149276868 = 0;
    *(uint64_u *)&g_149276870 = 0;
    return;
}

int32_t sub_143b518b0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143b518b0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149276c68;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143b518b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149276c60 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143b518b0_32 *)v4->f0xe0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 232);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149276c68;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149276c60;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149276c60 = 0;
    *(uint32_u *)&g_149276c70 = 0;
    *(uint32_u *)&g_149276c68 = 0;
    return 0;
}

void sub_143b51930(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149276d10)));
    v1 = *(uint64_u *)&g_149276d18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149276d18 = 0;
    return;
}

void sub_143b51970(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149276d68)));
    v1 = *(uint64_u *)&g_149276d70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149276d70 = 0;
    return;
}

void sub_143b519b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149276d7c = 0;
    v1 = *(uint64_u *)&g_149276d80;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149276d88)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149276d78 = 16;
    *(uint64_u *)&g_149276d80 = 0;
    return;
}

void sub_143b51a00(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149276e20)));
    v1 = *(uint64_u *)&g_149276e28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149276e28 = 0;
    return;
}

void sub_143b51a40(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149276e88;
    v2 = *(uint32_u *)&g_149276e80;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149276e84 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149276e80 = 0;
    *(uint64_u *)&g_149276e88 = 0;
    return;
}

void sub_143b51b80(void)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v4, *v7, *v8, *v9, *v10;

    v1 = *(uint32_u *)&g_149277590;
    if (v1 == 0) {
        *(uint64_u *)&g_149277590 = 32;
        return;
    }
    v2 = (uint64_t)v1 * 1040 + (uint64_t)g_1492775a0;
    v3 = (void *)&g_1492775c8;
    v4 = (void *)&g_149277590;
    v5 = (uint64_t)g_1492775a0;
    do {
        v6 = 16;
        v7 = v3;
        do {
            v8 = ((char *)(v4)) + v6;
            if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b7;
            *(uint8_t *)v8 = 128;
            *(uint32_u *)(((char *)(v7)) - 12) = 0;
            v9 = ((char *)(v7)) - 8;
            v10 = *(ptr_u *)v9;
            if (((v10 == NULL) | (v7 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint32_u *)(((char *)(v7)) - 16) = 10;
            *(uint64_u *)v9 = 0;
        continue_b7:
            v6 = v6 + 1;
            v7 = ((char *)(v7)) + 64;
        } while (v6 != 32);
        v5 = v5 + 1040;
        v3 = ((char *)(v3)) + 1040;
        v4 = ((char *)(v4)) + 1040;
    } while (v5 != v2);
    *(uint64_u *)&g_149277590 = 32;
    return;
}

void sub_143b51c50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a9ec5a4 = 0;
    v1 = *(uint64_u *)&g_14a9ec5a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a9ec5a0 = 0;
    *(uint64_u *)&g_14a9ec5a8 = 0;
    return;
}

void sub_143b51c90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927f8ec = 0;
    v1 = *(uint64_u *)&g_14927f8f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927f8e8 = 0;
    *(uint64_u *)&g_14927f8f0 = 0;
    return;
}

void sub_143b51cd0(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_14927f8f8)));
    v1 = *(uint64_u *)&g_14927f900;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14927f900 = 0;
    return;
}

void sub_143b51d10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927f914 = 0;
    v1 = *(uint64_u *)&g_14927f918;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927f910 = 0;
    *(uint64_u *)&g_14927f918 = 0;
    return;
}

void sub_143b51d50(void)
{
    *(uint64_u *)&g_14927f970 = 13;
    return;
}

void sub_143b51d60(void)
{
    *(uint64_u *)&g_14927f9d0 = 7;
    return;
}

void sub_143b51d70(void)
{
    *(uint64_u *)&g_14927f9f4 = 7;
    return;
}

void sub_143b51d80(void)
{
    *(uint64_u *)&g_14927fa18 = 7;
    return;
}

void sub_143b51d90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927fa4c = 0;
    v1 = *(uint64_u *)&g_14927fa50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927fa48 = 0;
    *(uint64_u *)&g_14927fa50 = 0;
    return;
}

void sub_143b51dd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927fa5c = 0;
    v1 = *(uint64_u *)&g_14927fa60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927fa58 = 0;
    *(uint64_u *)&g_14927fa60 = 0;
    return;
}

void sub_143b51e10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927fa6c = 0;
    v1 = *(uint64_u *)&g_14927fa70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927fa68 = 0;
    *(uint64_u *)&g_14927fa70 = 0;
    return;
}

void sub_143b51e50(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927fa80;
    v2 = *(uint32_u *)&g_14927fa7c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927fa80;
    }
    *(uint32_u *)&g_14927fa7c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fa78 = 0;
    *(uint64_u *)&g_14927fa80 = 0;
    return;
}

void sub_143b51ed0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927fa90;
    v2 = *(uint32_u *)&g_14927fa8c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927fa90;
    }
    *(uint32_u *)&g_14927fa8c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fa88 = 0;
    *(uint64_u *)&g_14927fa90 = 0;
    return;
}

void sub_143b51f50(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927faa0;
    v2 = *(uint32_u *)&g_14927fa9c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927faa0;
    }
    *(uint32_u *)&g_14927fa9c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fa98 = 0;
    *(uint64_u *)&g_14927faa0 = 0;
    return;
}

void sub_143b51fd0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927fab0;
    v2 = *(uint32_u *)&g_14927faac;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927fab0;
    }
    *(uint32_u *)&g_14927faac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927faa8 = 0;
    *(uint64_u *)&g_14927fab0 = 0;
    return;
}

void sub_143b52050(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927fac0;
    v2 = *(uint32_u *)&g_14927fabc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927fac0;
    }
    *(uint32_u *)&g_14927fabc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fab8 = 0;
    *(uint64_u *)&g_14927fac0 = 0;
    return;
}

void sub_143b520d0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927fad0;
    v2 = *(uint32_u *)&g_14927facc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927fad0;
    }
    *(uint32_u *)&g_14927facc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fac8 = 0;
    *(uint64_u *)&g_14927fad0 = 0;
    return;
}

void sub_143b52150(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927fae0;
    v2 = *(uint32_u *)&g_14927fadc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927fae0;
    }
    *(uint32_u *)&g_14927fadc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fad8 = 0;
    *(uint64_u *)&g_14927fae0 = 0;
    return;
}

void sub_143b521d0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = *(ptr_u *)&g_14927faf0;
    v2 = *(uint32_u *)&g_14927faec;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14927faf0;
    }
    *(uint32_u *)&g_14927faec = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14927fae8 = 0;
    *(uint64_u *)&g_14927faf0 = 0;
    return;
}

void sub_143b52250(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927fafc = 0;
    v1 = *(uint64_u *)&g_14927fb00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927faf8 = 0;
    *(uint64_u *)&g_14927fb00 = 0;
    return;
}

void sub_143b52290(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927fb0c = 0;
    v1 = *(uint64_u *)&g_14927fb10;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927fb08 = 0;
    *(uint64_u *)&g_14927fb10 = 0;
    return;
}

void sub_143b522d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14927fb1c = 0;
    v1 = *(uint64_u *)&g_14927fb20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14927fb18 = 0;
    *(uint64_u *)&g_14927fb20 = 0;
    return;
}

void sub_143b52310(void)
{
    *(uint64_u *)&g_14927fb48 = 512;
    return;
}

uint64_t sub_143b52320(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_149280b50;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_149280b50 = 64;
        return v2;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_149280b60;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_149280b61;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_149280b62;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_149280b63;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_149280b64;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_149280b65;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_149280b66;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_149280b67;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_149280b68;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_149280b69;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_149280b6a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_149280b6b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_149280b6c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_149280b6d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_149280b6e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_149280b6f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 80;
    } while (v2 != v3);
    *(uint64_u *)&g_149280b50 = 64;
    return v2;
}

uint64_t sub_143b52430(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149281f68)));
}

uint64_t sub_143b52440(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149282028)));
}

uint64_t sub_143b52450(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_1492820e8)));
}

uint64_t sub_143b52460(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_1492821a8)));
}

uint64_t sub_143b52470(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149282268)));
}

uint64_t sub_143b52480(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149282328)));
}

int32_t sub_143b52490(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_149282404, 0);
    *(uint32_u *)&g_149282400 = 64;
    return v1;
}

int32_t sub_143b524b0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14928250c, 0);
    *(uint32_u *)&g_149282508 = 1024;
    return v1;
}

void sub_143b524d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149283514 = 0;
    v1 = *(uint64_u *)&g_149283518;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149283510 = 0;
    *(uint64_u *)&g_149283518 = 0;
    return;
}

void sub_143b52510(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149283524 = 0;
    v1 = *(uint64_u *)&g_149283528;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149283520 = 0;
    *(uint64_u *)&g_149283528 = 0;
    return;
}

void sub_143b52550(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149283b68));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149283b68);
    }
    *(uint64_u *)&g_149283b68 = 0;
    return;
}

uint64_t sub_143b52580(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_149283b90;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_149283b90 = 32;
        return v2;
    }
    v2 = (uint64_t)v1 * 528;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_149283ba0;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint64_u *)(g_149283bb8 + v3) = 4;
        }
        v5 = v3 + (uint64_t)g_149283ba1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint64_u *)(g_149283bd8 + v3) = 4;
        }
        v6 = v3 + (uint64_t)g_149283ba2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            *(uint64_u *)(g_149283bf8 + v3) = 4;
        }
        v7 = v3 + (uint64_t)g_149283ba3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint64_u *)(g_149283c18 + v3) = 4;
        }
        v8 = v3 + (uint64_t)g_149283ba4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint64_u *)(g_149283c38 + v3) = 4;
        }
        v9 = v3 + (uint64_t)g_149283ba5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            *(uint64_u *)(g_149283c58 + v3) = 4;
        }
        v10 = v3 + (uint64_t)g_149283ba6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint64_u *)(g_149283c78 + v3) = 4;
        }
        v11 = v3 + (uint64_t)g_149283ba7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint64_u *)(g_149283c98 + v3) = 4;
        }
        v12 = v3 + (uint64_t)g_149283ba8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            *(uint64_u *)(g_149283cb8 + v3) = 4;
        }
        v13 = v3 + (uint64_t)g_149283ba9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint64_u *)(g_149283cd8 + v3) = 4;
        }
        v14 = v3 + (uint64_t)g_149283baa;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint64_u *)(g_149283cf8 + v3) = 4;
        }
        v15 = v3 + (uint64_t)g_149283bab;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            *(uint64_u *)(g_149283d18 + v3) = 4;
        }
        v16 = v3 + (uint64_t)g_149283bac;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint64_u *)(g_149283d38 + v3) = 4;
        }
        v17 = v3 + (uint64_t)g_149283bad;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint64_u *)(g_149283d58 + v3) = 4;
        }
        v18 = v3 + (uint64_t)g_149283bae;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            *(uint64_u *)(g_149283d78 + v3) = 4;
        }
        v19 = v3 + (uint64_t)g_149283baf;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint64_u *)(g_149283d98 + v3) = 4;
        }
        v3 = v3 + 528;
    } while (v2 != v3);
    *(uint64_u *)&g_149283b90 = 32;
    return v2;
}

uint64_t sub_143b52750(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_149287da0;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_149287da0 = 32;
        return v2;
    }
    v2 = (uint64_t)v1 * 720;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_149287db0;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint64_u *)(g_149287dc4 + v3) = 8;
        }
        v5 = v3 + (uint64_t)g_149287db1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint64_u *)(g_149287df0 + v3) = 8;
        }
        v6 = v3 + (uint64_t)g_149287db2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            *(uint64_u *)(g_149287e1c + v3) = 8;
        }
        v7 = v3 + (uint64_t)g_149287db3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint64_u *)(g_149287e48 + v3) = 8;
        }
        v8 = v3 + (uint64_t)g_149287db4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint64_u *)(g_149287e74 + v3) = 8;
        }
        v9 = v3 + (uint64_t)g_149287db5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            *(uint64_u *)(g_149287ea0 + v3) = 8;
        }
        v10 = v3 + (uint64_t)g_149287db6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint64_u *)(g_149287ecc + v3) = 8;
        }
        v11 = v3 + (uint64_t)g_149287db7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint64_u *)(g_149287ef8 + v3) = 8;
        }
        v12 = v3 + (uint64_t)g_149287db8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            *(uint64_u *)(g_149287f24 + v3) = 8;
        }
        v13 = v3 + (uint64_t)g_149287db9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint64_u *)(g_149287f50 + v3) = 8;
        }
        v14 = v3 + (uint64_t)g_149287dba;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint64_u *)(g_149287f7c + v3) = 8;
        }
        v15 = v3 + (uint64_t)g_149287dbb;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            *(uint64_u *)(g_149287fa8 + v3) = 8;
        }
        v16 = v3 + (uint64_t)g_149287dbc;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint64_u *)(g_149287fd4 + v3) = 8;
        }
        v17 = v3 + (uint64_t)g_149287dbd;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint64_u *)(g_149288000 + v3) = 8;
        }
        v18 = v3 + (uint64_t)g_149287dbe;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            *(uint64_u *)(g_14928802c + v3) = 8;
        }
        v19 = v3 + (uint64_t)g_149287dbf;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint64_u *)(g_149288058 + v3) = 8;
        }
        v3 = v3 + 720;
    } while (v2 != v3);
    *(uint64_u *)&g_149287da0 = 32;
    return v2;
}

void sub_143b52920(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14928d7d4 = 0;
    v1 = *(uint64_u *)&g_14928d7d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14928d7d0 = 0;
    *(uint64_u *)&g_14928d7d8 = 0;
    return;
}

void sub_143b52960(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_14928d810));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_14928d7f0))); return;
    }
    return;
}

void sub_143b52980(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_14928d838));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_14928d818))); return;
    }
    return;
}

void sub_143b529a0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14928d848;
    v2 = *(uint32_u *)&g_14928d840;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14928d844 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14928d840 = 0;
    *(uint64_u *)&g_14928d848 = 0;
    return;
}

void sub_143b52ae0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14928d858;
    v2 = *(uint32_u *)&g_14928d850;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14928d854 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14928d850 = 0;
    *(uint64_u *)&g_14928d858 = 0;
    return;
}

void sub_143b52c20(void)
{
    uint64_t v1;

    sub_140c7bd70(((struct s_140054850_0 *)(&g_14928da18)));
    v1 = *(uint64_u *)&g_14928da20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14928da18 = 0;
    *(uint64_u *)&g_14928da20 = 0;
    return;
}

void sub_143b52c60(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14928da7a != 0) {
        v1 = *(uint64_u *)&g_14928da70;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143b52c80(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14928dad0 = (void *)&g_14652cc50;
    if (*(uint16_u *)&g_14928db02 != 0) {
        v1 = *(uint64_u *)&g_14928daf8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14928dad0))->dtor(); return;
}

void sub_143b52cc0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14928db08))->dtor(); return;
}
