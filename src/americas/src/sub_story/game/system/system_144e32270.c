#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031b90.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/physics/physics_144d9deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

uint64_t sub_144e32270(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a5;
    v2 = a6;
    local_28 = (uint64_t)a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14248d800;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_144e322e0(a1, a2, local_20, a4, v1, v2);
}

uint64_t sub_144e322e0(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_28[32];

    v1 = a5;
    v2 = a6;
    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_144e32330(a1 + 0x12300, a2, local_28, a4, v1, v2);
}

uint64_t sub_144e32330(void *a1, uint16_t a2, struct s_144e32330_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    uint8_t v2;
    void *v3, *v6;

    v1 = a5;
    v2 = a6;
    v3 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    if (a4 == 0) {
        v4 = (uint32_t)a2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 0xfffffffffffedd40;
        if (*(uint64_u *)v5 != 0) {
            *(uint64_u *)v5 = 0;
            v6 = (void *)((uint64_t)a1 + 0xfffffffffffedd20);
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144e2f870(v3, a2, 0);
            *(uint16_u *)(a1 + (v4 << 1) - 0xc100) = 0;
            v7 = 0;
        } else {
            v7 = 0;
        }
    } else {
        v7 = sub_144e32420(v3, (uint32_t)a4, 16);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(v7, a4);
        } else {
            ((fn_t)v9)(v8, v7, a4);
        }
        sub_144e32500(a1, a2, v7, a4, v1, v2);
    }
    return v7;
}

void *sub_144e32420(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_144e32440(a1, a2, a3);
    sub_144d9f420(v1);
    return v1;
}

uint64_t sub_144e32440(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144e32450(a1, a2, a3);
}

uint64_t sub_144e32450(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_144e32460(a1 + 0x12300, a2, a3);
}

uint64_t sub_144e32460(struct s_144e32460_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4;
    struct s_140031b90_16 *v3;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    v2 = sub_140031b80(v1, a2, a3);
    if (v2 == 0) {
        v3 = (struct s_140031b90_16 *)a1->f0x88_64;
        a1->f0x88_64 = sub_140031b90(v1, &local_40, &local_48);
        v4 = local_48;
        a1->f0x90_64 = local_40 + v4;
        a1->f0x98_32 = v4;
        v2 = sub_140031b80(v1, a2, a3);
        if (v3 != NULL) {
            sub_144d9f4f0(v1, v3);
        }
    }
    return v2;
}

void sub_144e32500(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v6, v7;
    void *v4, *v11, *v12;
    bool v5;
    uint8_t local_b0[64];
    uint8_t local_70[52];

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)a2 >> 2;
    v4 = a1 + (v3 << 5);
    *(ptr_u *)((uint64_t)a1 + ((uint64_t)v3 << 3) + 0xfffffffffffedd40) = v4 + 0x1fa20;
    *(uint32_u *)local_70 = 1;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a4;
    *(uint64_u *)&local_70[24] = 0x1000100000001;
    *(uint64_u *)&local_70[32] = 0x100000000;
    *(uint64_u *)&local_70[40] = 0x100000000;
    *(uint32_u *)&local_70[48] = 0;
    v5 = v2 == 0;
    if (v5) {
        v6 = (uint32_t)sub_144d9f3c0(v1);
        *(uint32_u *)local_b0 = v1;
        *(uint64_u *)&local_b0[4] = 0x168800000001;
        *(uint64_u *)&local_b0[16] = 0;
        if (v6 < 8) {
            v7 = 1;
            goto L_b3;
        }
        v8 = v6 >> 3;
    } else {
        *(uint32_u *)local_b0 = v1;
        *(uint64_u *)&local_b0[4] = 0x168800000001;
        *(uint64_u *)&local_b0[16] = 0;
        v8 = v2;
    }
    v7 = a4 / v8;
L_b3:
    *(uint32_u *)&local_b0[24] = v7;
    *(uint32_u *)&local_b0[28] = v2;
    *(uint32_u *)&local_b0[32] = (v1 == 39) & v5;
    v9 = *(uint64_u *)&g_149e1dac0;
    if (v9 <= a3) {
        if (*(uint64_u *)&g_149e1dac8 + v9 > a3) {
            a3 = a3 - v9 + *(uint64_u *)&g_149e1dad0;
        }
    }
    *(uint64_u *)&local_b0[40] = a3;
    v10 = sub_144d9deb0(v1);
    v11 = *(ptr_u *)&g_148759d00;
    *(uint32_u *)&local_b0[48] = v10;
    *(uint64_u *)&local_b0[52] = 0;
    *(uint32_u *)&local_b0[60] = 0;
    VCALL(v11, 70)(v11, local_70, local_b0, *(uint64_u *)(v4 + 0x1fa38));
    v12 = (void *)((uint64_t)a1 + 0xfffffffffffedd20);
    *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)a2 & 3));
    return;
}
