#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e40c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050fe90.h"
#include "americas/src/sub_story/game/streaming/streaming_14050fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405104d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510590.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4400.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1452e40c0(struct s_1452e40c0_0 *a1, struct s_1452e4400_0 *a2, int8_t a3, uint64_t a4)
{
    uint16_t v1, v4;
    uint8_t v2, v6;
    struct s_1452e40c0_34 *v3;
    void *v5;
    struct s_14050fd30_0 *v7;
    uint8_t local_211;
    uint16_t local_210;
    uint8_t local_20c[9];
    uint8_t local_200[21];
    uint64_t local_1e8;
    uint8_t local_1e0[440];

    if ((a1->f0x32_8 & 2) != 0) {
        return sub_14050f960(a2);
    }
    local_1e8 = (uint64_t)a1;
    local_211 = 255;
    sub_1452e42e0(a1, ((struct s_1404da610_0 *)(local_20c)), (uint8_t)a3, a4, ((uint64_t)(&local_211)), ((uint64_t)(&local_1e8)));
    *(uint64_u *)local_200 = local_1e8;
    *(uint32_u *)&local_200[8] = 0xcf5665ac;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint16_u *)&local_20c[4];
        v2 = *(uint8_t *)&local_20c[6];
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_200[12] = *(uint32_u *)local_20c;
        *(uint8_t *)&local_200[18] = v2;
        *(uint16_u *)&local_200[16] = v1;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint16_u *)&local_20c[4];
        *(uint32_u *)&local_200[12] = *(uint32_u *)local_20c;
        *(uint16_u *)&local_200[16] = v4;
        *(uint8_t *)&local_200[18] = *(uint8_t *)&local_20c[6];
    }
    v5 = (void *)(*(uint64_u *)&g_149e39e10 + 48);
    *(uint16_u *)&local_200[19] = *(uint16_u *)&local_20c[7];
    sub_14050f9d0(((struct s_14050f9d0_0 *)(v5)), ((uint64_t)(&local_210)), ((struct s_14050f9d0_2 *)(local_200)));
    if ((uint8_t)sub_144ddb170(local_210) == 0) {
        ((struct class_1463d76d0 *)((struct class_1463d76d0 *)local_1e0))->ctor();
        v6 = local_211;
        v7 = (struct s_14050fd30_0 *)a1->f0x88_64;
        if ((uint8_t)sub_14050fd30(v7, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x18d_8, (uint32_t)a4, v6) != 0) {
            sub_1405104d0(((struct class_1463d76d0 *)(local_1e0)), a1, (uint32_t)a4, v6);
            v7 = (struct s_14050fd30_0 *)a1->f0x88_64;
        }
        if ((uint8_t)sub_14050fd90(v7, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x18e_8, (uint32_t)a4, v6) != 0) {
            sub_14050fef0(((struct class_1463d76d0 *)(local_1e0)), a1, (uint32_t)a4, v6);
        }
        if ((uint8_t)sub_14050f8e0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18d_8) != 0) {
            sub_140510590(((struct class_1463d76d0 *)(local_1e0)), a1, (uint32_t)a4, v6);
        }
        sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), a2, ((struct s_14050f9d0_2 *)(local_200)), ((struct class_146204a50 *)(local_1e0)));
        ((struct class_1463d76d0 *)((struct class_1463d76d0 *)local_1e0))->dtor();
    } else {
        sub_144ea55a0(a2, ((struct s_1401bd0b0_0 *)(&local_210)));
    }
    return sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_210)));
}

void sub_1452e42e0(struct s_1452e42e0_0 *a1, struct s_145265f30_0 *a2, int8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1452e42e0_32 *v1;
    uint64_t v2, v7, v8;
    void *v3, *v4;
    struct s_145300410_0 *v5;
    uint8_t v6;
    uint32_t v9;
    uint32_t local_34;

    v1 = (struct s_1452e42e0_32 *)a1->f0x88_64;
    if ((((int32_t)a4 < 0) | (v1 == NULL)) == 0 && v1->f0x8_16 > a4) {
        v2 = v1->f0x0_64 + (uint64_t)a4 * 80;
        *(uint64_u *)a6 = v2;
        v3 = (void *)(v2 + 32);
    } else {
        v3 = ((char *)((void *)a1)) + 96;
    }
    v4 = (void *)a5;
    v5 = ((struct s_1431c2d70_0 *)(*(ptr_u *)v3));
    sub_145265f30(a2);
    v6 = 255;
    if (a3 == -1) {
        *(uint8_t *)v4 = v6;
        return;
    }
    if (v5 != NULL) {
        v7 = sub_14050f910((uint8_t)a3, a1);
        v6 = v7;
        if ((uint8_t)sub_1453003f0(v5, (uint32_t)v7) != 0) {
            sub_14050f8f0(((char *)((void *)a2)) + 4, (uint8_t)v7);
            if ((uint8_t)v7 != 255) {
                *(uint8_t *)v4 = v6;
                return;
            }
        }
    }
    v8 = VCALL(a1, 1)(a1, 0x1a1aeeb8);
    v6 = 255;
    if ((uint8_t)v8 != 0) {
        sub_144ebc390(((char *)((void *)a1)) + 104, (uint32_t)a3, &local_34);
        v9 = local_34;
        if ((uint8_t)sub_14050fe90(((void *)(a1->f0x210_64)), v9) != 0) {
            sub_14050f8f0(((char *)((void *)a2)) + 4, (uint8_t)v9);
            v6 = v9;
        }
    }
    *(uint8_t *)v4 = v6;
    return;
}
