#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/network/network_1441c2690.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441c3540(struct class_1465b4e00 *a1, uint8_t a2, struct class_1465b5060 *a3, struct s_140ee8f10_0 *a4, uint32_t a5)
{
    uint8_t v1, v2;

    v1 = a1->f0x6c_8;
    if ((uint8_t)sub_1441c38a0(((struct s_140eea0e0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400095e0_32 *)(((char *)((void *)a3)) + 16)), a5) == 0) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            a1->f0x1c_32 = 7;
            v2 = ((a2 & 4) == 0) | a1->f0x70_8;
            if (v2 != 0) {
                return;
            }
            sub_1441c3660(a1, a3, a4); return;
        }
        a1->f0x1c_32 = 7;
    } else {
        a1->f0x1c_32 = 6;
    }
    if ((a2 & 4) != 0) {
        sub_1441c3660(a1, a3, a4); return;
    }
    return;
}

void sub_1441c35c0(struct class_1465b4e00 *a1, uint8_t a2, struct class_1465b5060 *a3, struct s_140ee8f10_0 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((a2 & 4) != 0) {
        sub_1441c3660(a1, a3, a4);
    }
    sub_1441c3890(((struct s_140eea0e0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400095e0_32 *)(((char *)((void *)a3)) + 16)), v1); return;
}

void sub_1441c3600(struct class_1465b4e00 *a1, uint8_t a2, struct class_1465b5060 *a3, struct s_140ee8f10_0 *a4)
{
    uint32_t v1;
    uint16_t v2;

    if ((a2 & 4) != 0) {
        sub_1441c3660(a1, a3, a4);
    }
    if ((uint8_t)sub_140eeabe0(((struct s_140ee9690_0 *)(((char *)((void *)a1)) + 72))) != 0) {
        v1 = 6;
    } else {
        v2 = a1->f0x68_16;
        if (a3->f0x14_32 > v2) {
            if (__builtin_expect(!!(*(uint16_u *)(a3->f0x18_64 + ((uint32_t)((uint64_t)v2 * 3) << 4) + 40) != 0), 1)) {
                v1 = 6;
                a1->f0x1c_32 = v1;
                return;
            }
        }
        v1 = 5;
    }
    a1->f0x1c_32 = v1;
    return;
}

int32_t sub_1441c3660(struct class_1465b4e00 *a1, struct class_1465b5060 *a2, struct s_140ee8f10_0 *a3)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6;

    v1 = a2->f0x24_32;
    v2 = 0;
    do {
        v3 = sub_1441c36c0(v1, ((void *)(a2->f0x28_64)), v2);
        sub_1441c36e0(a1, v2, (uint32_t)v3, a3);
        v4 = a2->f0x24_32;
        v5 = v2 + 1;
        v6 = sub_1414059e0(v4);
        v1 = v4;
        v2 = v5;
    } while (v2 < (uint32_t)v6);
    return v6;
}

int32_t sub_1441c36c0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return (int32_t)-(int32_t)(a3 != 0);
    }
    return *(uint32_u *)(((char *)(a2)) + ((uint64_t)a3 << 2));
}

void sub_1441c36e0(struct class_1465b4e00 *a1, uint64_t a2, uint32_t a3, struct s_140ee8f10_0 *a4)
{
    struct s_1441c36e0_33 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint8_t local_40[9];

    v1 = (struct s_1441c36e0_33 *)a1->f0x10_64;
    if (v1->f0x4_32 <= a3) {
        return;
    }
    v2 = v1->f0x8_64 + (uint64_t)a3 * 12;
    v3 = *(uint64_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)v3 != 0xf000) {
        v4 = *(uint8_t *)(v2 + 8);
        *(uint64_u *)local_40 = v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (uint32_t)a2;
        }
        *(uint8_t *)&local_40[8] = v4;
        sub_1441c37a0(a1, a2, ((struct s_140004550_1 *)(local_40)), a4);
    }
    return;
}

void sub_1441c37a0(struct class_1465b4e00 *a1, uint32_t a2, struct s_1441c37a0_2 *a3, struct s_140ee8f10_0 *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[9];
    uint8_t local_38[16];

    sub_1441c3850(a1, a2);
    *(uint64_u *)local_48 = a3->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_48[8] = a3->f0x8_8;
    sub_140ee8f10(a4, ((struct s_14007c4d0_32 *)(local_38)), ((struct s_1400601e0_33 *)(local_48)));
    v1 = *(uint32_u *)local_38;
    v2 = sub_1452b36c0(v1);
    if (((*(uint32_u *)&local_38[8] != 9) & (uint8_t)v2 & ((~v1 & 0xf00000) != 0)) == 1) {
        ((struct class_1465b4cb0 *)(a1))->sub_1441c2690(a2, v1, *(uint32_u *)&local_38[12]);
    }
    return;
}

void sub_1441c3850(struct class_1465b4e00 *a1, uint32_t a2)
{
    if (a1->f0x2c_32 > a2) {
        sub_140ee8e70(((struct s_140005030_32 *)(((uint64_t)a2 << 3) + a1->f0x30_64)));
        if ((uint8_t)sub_140ee96d0(a1->f0x2c_32, ((void *)(a1->f0x30_64))) == 0) {
            a1->f0x40_8 = 0;
        }
    }
    return;
}

void sub_1441c3890(struct s_140eea0e0_0 *a1, struct s_140eea0e0_1 *a2, uint64_t a3)
{
    sub_140eea0e0(a1, a2, a3); return;
}

int8_t sub_1441c38a0(struct s_1441c38a0_0 *a1, struct s_140eea0e0_1 *a2, uint64_t a3)
{
    a1->f0x20_16 = a1->f0x20_16 + 1;
    return sub_140eea0e0(a1, a2, a3);
}
