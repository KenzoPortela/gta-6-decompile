#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f21a30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_140bb1dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_140f21a30(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_140f21a30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f21a30_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 12) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 192) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0a8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                memset(a4, 0, 0x4350);
                *(ptr_u *)a4 = (void *)&g_146562f30;
                *(uint32_u *)(((char *)(a4)) + 20) = 8;
                sub_140f21e50(((struct s_140f21e50_0 *)(((char *)(a4)) + 64)));
                *(ptr_u *)(((char *)(a4)) + 0x40e8) = ((char *)(a4)) + 0x40f0;
                *(uint64_u *)(((char *)(a4)) + 0x40e0) = 4;
                *(ptr_u *)(((char *)(a4)) + 0x4128) = ((char *)(a4)) + 0x4130;
                *(uint64_u *)(((char *)(a4)) + 0x4120) = 4;
                *(ptr_u *)(((char *)(a4)) + 0x4168) = ((char *)(a4)) + 0x4170;
                *(uint64_u *)(((char *)(a4)) + 0x4160) = 4;
                *(ptr_u *)(((char *)(a4)) + 0x41a8) = ((char *)(a4)) + 0x41b0;
                *(uint64_u *)(((char *)(a4)) + 0x41a0) = 8;
                *(ptr_u *)(((char *)(a4)) + 0x4218) = ((char *)(a4)) + 0x4220;
                *(uint64_u *)(((char *)(a4)) + 0x4210) = 8;
                *(ptr_u *)(((char *)(a4)) + 0x4288) = ((char *)(a4)) + 0x4290;
                *(uint64_u *)(((char *)(a4)) + 0x4280) = 4;
                *(ptr_u *)(((char *)(a4)) + 0x42c8) = ((char *)(a4)) + 0x42d0;
                *(uint64_u *)(((char *)(a4)) + 0x42c0) = 4;
                *(ptr_u *)(((char *)(a4)) + 0x4308) = ((char *)(a4)) + 0x4310;
                *(uint64_u *)(((char *)(a4)) + 0x4300) = 4;
                *(uint8_t *)(((char *)(a4)) + 0x4340) = 0;
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0a8));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 12) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140f21c50(struct s_140f21c50_0 *a1, uint64_t a2, struct s_140f21c50_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146562f30 *)((struct class_146562f30 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140f21ca0(struct s_140f21ca0_0 *a1, uint64_t a2)
{
    struct s_140f21ca0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f21ca0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 112) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 888)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0a8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146562f30::vf1()
{
    void *v1, *v3, *v6;
    struct s_140f21cf0_32 *v2;
    struct s_140f21cf0_34 *v4;
    uint32_t v5;
    uint64_t v7, v8, v9;
    struct s_140f21cf0_35 *v10;
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140f21cf0_32 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = ((char *)((void *)this)) + 64;
    sub_140f21e40(((struct s_14004d4a0_0 *)(v3)), v1);
    local_3d = (v2->f0x2b_8 >> 1) & 1;
    sub_140264ac0(((struct s_14004d4a0_0 *)(v3)), 0x691c1a48, &local_3d, 0x8000);
    local_3e = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612));
    sub_140264ac0(((struct s_14004d4a0_0 *)(v3)), 0x9ccae054, &local_3e, 0x8000);
    local_3c = (v2->f0x2b_8 & 8) == 0 ? (uint32_t)0x6d155a1b : 0x1c2b2213;
    sub_1404b8950(((struct s_14004d4a0_0 *)(v3)), 0x91936ea7, &local_3c, 0x8000);
    v4 = (struct s_140f21cf0_34 *)sub_144ef6450(v2->f0x15c_16);
    v5 = v4->f0x7c_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x80_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v6)) + v8);
            local_40 = 1;
            sub_140264ac0(((struct s_14004d4a0_0 *)(v3)), v9, &local_40, 0x8000);
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    v10 = (struct s_140f21cf0_35 *)v2->f0x58_64;
    if (__builtin_expect(!!(v10 != NULL && v10->f0xcc_8 == 1), 0)) {
        local_3f = 1;
        sub_140264ac0(((struct s_14004d4a0_0 *)(v3)), 0x8b377db9, &local_3f, 0x8000);
    }
    return sub_140bb1de0(((struct s_14039d2a0_0 *)(this)), 1);
}

void sub_140f21e40(struct s_140f21e40_0 *a1, void *a2)
{
    a1->f0x13c0_64 = (uint64_t)a2;
    return;
}

struct s_140f21e50_0 *sub_140f21e50(struct s_140f21e50_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    v1 = ((char *)((void *)a1)) + 2208;
    a1->f0x0_64 = 90;
    v2 = ((char *)((void *)a1)) + 5104;
    v3 = ((char *)((void *)a1)) + 5680;
    v4 = ((char *)((void *)a1)) + 6256;
    v5 = ((char *)((void *)a1)) + 0x36b0;
    a1->f0x890_64 = (uint64_t)v1;
    a1->f0x880_64 = 8;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2352) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2360) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2496) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2504) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2640) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2648) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2784) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2792) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2928) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2936) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 3072) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 3080) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 3216) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 3224) = 0x8080808080808080;
    a1->f0xd20_64 = 70;
    a1->f0x13b8_32 = 0;
    a1->f0x13bc_8 = 0;
    a1->f0x13ca_8 = 0;
    a1->f0x13d4_32 = 0;
    a1->f0x13e0_64 = (uint64_t)v2;
    a1->f0x13d0_32 = 2;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 5376) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 5384) = 0x8080808080808080;
    a1->f0x1620_64 = (uint64_t)v3;
    v6 = ((char *)((void *)a1)) + 9616;
    a1->f0x1610_64 = 2;
    *(uint64_u *)v3 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 5952) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 5960) = 0x8080808080808080;
    a1->f0x1860_64 = (uint64_t)v4;
    a1->f0x1850_64 = 16;
    *(uint64_u *)v4 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 6464) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 6472) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 6672) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 6680) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 6880) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 6888) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7088) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7096) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7296) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7304) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7504) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7512) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7712) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7720) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7920) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 7928) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8136) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8336) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8344) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8544) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8552) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8752) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8760) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8960) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 8968) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 9168) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 9176) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 9376) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 9384) = 0x8080808080808080;
    a1->f0x2574_32 = 0;
    a1->f0x2580_64 = (uint64_t)v6;
    v7 = ((char *)((void *)a1)) + 0x3860;
    v8 = ((char *)((void *)a1)) + 0x3ea0;
    a1->f0x2570_32 = 16;
    *(uint64_u *)v6 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 9888) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 9896) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x27b0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x27b8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x28c0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x28c8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x29d0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x29d8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2ae0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2ae8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2bf0) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2bf8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2d00) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2d08) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2e10) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2e18) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2f20) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2f28) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3030) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3038) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3140) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3148) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3250) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3258) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3360) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3368) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3470) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3478) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3580) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3588) = 0x8080808080808080;
    a1->f0x3694_32 = 0;
    a1->f0x36a0_64 = (uint64_t)v5;
    a1->f0x3690_32 = 1;
    *(uint64_u *)v5 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
    a1->f0x3850_64 = (uint64_t)v7;
    a1->f0x3840_64 = 2;
    *(uint64_u *)v7 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3b70) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 0x3b78) = 0x8080808080808080;
    a1->f0x3e90_64 = (uint64_t)v8;
    a1->f0x3e80_64 = 1;
    *(uint64_u *)v8 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v8)) + 8) = 0x8080808080808080;
    a1->f0x4070_32 = 0;
    a1->f0x4078_64 = 127;
    a1->f0x4080_64 = 127;
    a1->f0x4088_32 = 0;
    a1->f0x4090_64 = 127;
    a1->f0x4098_64 = 127;
    return a1;
}
