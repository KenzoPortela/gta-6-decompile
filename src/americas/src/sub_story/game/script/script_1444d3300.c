#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444d3300.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_1444d3300(struct s_1407cd3d0_1 *a1, struct s_1444d3300_1 *a2, struct s_1444d3300_2 *a3)
{
    struct s_1444d3300_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v12, v13, v15, v16;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    uint8_t v14;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    sub_144f61f00(&local_4c);
    v1 = (struct s_1444d3300_32 *)sub_144f61f30(local_4c);
    local_58 = 0x2a31d4f563c143a2;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x63c143a2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x2a31d4f563c143a2) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x2a31d4f563c143a2 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1444d33c9;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_1444d33c9:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x2a31d4f563c143a2);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_48, &local_58);
    if (*(uint8_t *)&local_48[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
    }
L_b16:
    *(uint64_u *)local_48 = sub_140aeb590(0, a2->f0x18_16, v11);
    sub_1444d36b0(a2->f0x10_64, a2->f0x18_16, local_48);
    sub_1407cd3d0(&local_58, a1, local_48);
    v12 = local_58;
    a3->f0x8_64 = v12;
    v13 = *(uint64_u *)&g_14abce178;
    v14 = (v13 + 0x1fffff >= v12) & (v13 <= v12);
    if (v14 != 1) {
        v15 = (v12 & 0xffffffffffffff00) | v14;
    } else {
        v16 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&a3->f0x8_64 - v16;
        if (((v15 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v16)) == 0) {
            v15 = v15 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v15) = 1;
        }
    }
    a3->f0x0_32 = 0x30f974af;
    return 1;
}

int8_t sub_1444d34e0(struct s_1407cd3d0_1 *a1, struct s_1444d34e0_1 *a2, struct s_1444d34e0_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a2->f0x10_32;
    sub_1407cd3d0(&local_18, a1, &local_1c);
    v1 = local_18;
    a3->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a3->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0x5db59553;
    return 1;
}

int8_t sub_1444d3570(struct s_1407cd3d0_1 *a1, uint64_t a2, struct s_1444d3570_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_19[1];
    uint64_t local_18;

    sub_1407cd3d0(&local_18, a1, local_19);
    v1 = local_18;
    a3->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a3->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0xbf275803;
    return 1;
}

int32_t sub_1444d35f0(struct s_1407cd3d0_1 *a1, struct s_1444d35f0_1 *a2, struct s_1444d35f0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = sub_140e5efb0((void *)a2 + 16, local_48);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint32_u *)&local_48[8] = a2->f0x20_32;
    *(uint128_t *)&local_48[16] = *(uint128_t *)((void *)a2 + 48);
    sub_1407cd3d0(&local_50, a1, local_48);
    v2 = local_50;
    a3->f0x8_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a3->f0x8_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0x11450803;
    return (uint64_t)(uint32_t)v1;
}

void sub_1444d36b0(struct s_1444d36b0_0 *a1, uint16_t a2, void *a3)
{
    void *v1;
    uint8_t local_30[12];

    if (a2 != 0) {
        v1 = (void *)a1 + (uint64_t)a2 * 12;
        do {
            *(uint64_u *)local_30 = a1->f0x0_64;
            *(uint32_u *)&local_30[8] = a1->f0x8_32;
            sub_140e5eee0(*(uint64_u *)a3, local_30);
            a1 = (void *)a1 + 12;
        } while (a1 != v1);
    }
    return;
}
