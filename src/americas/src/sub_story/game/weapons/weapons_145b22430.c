#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22430.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/animation/animation_141d5b2d0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int32_t sub_145b22430(struct s_141d5b2d0_0 *a1, void *a2)
{
    uint8_t local_b8[153];

    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[14] = 0;
    *(v256_u *)&local_b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[128] = 0;
    *(uint32_u *)&local_b8[136] = 0;
    *(uint64_u *)&local_b8[144] = 0xffffffffffffffff;
    *(uint8_t *)&local_b8[152] = 0;
    *(ptr_u *)&local_b8[120] = (void *)&g_1466fe130;
    sub_141d5b2d0(a1, 0, local_b8);
    return sub_145b224c0(local_b8, a2);
}

int32_t sub_145b224c0(struct s_14188fba0_1 *a1, void *a2)
{
    uint64_t rbx;
    void *v1;
    int32_t v2;
    struct s_140aeb590_16 *v3, *v9;
    uint64_t v4, v5, v6, v8;
    uint32_t v7;
    uint8_t local_b8[40];
    uint32_t local_90;
    uint8_t local_8c[100];

    v1 = *(ptr_u *)&g_14a4bbff8;
    *(uint32_u *)&local_8c[96] = 0;
    sub_14188fba0(v1, a1, local_8c);
    v2 = *(uint32_u *)&local_8c[96];
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)v2, 0, &g_14abc4288);
    *(ptr_u *)a2 = v3;
    v4 = *(uint64_u *)&g_14abce178;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a2 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a2 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = *(ptr_u *)a2;
        }
    }
    if (v3 == NULL) {
        return 0;
    }
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 < 1) {
        return v7;
    }
    v8 = 0;
    do {
        v9 = *(ptr_u *)a2;
        local_90 = *(uint8_t *)(local_b8 + v8 + 44);
        sub_1453c7f30(v9, (uint32_t)v8, &local_90);
        v8 = v8 + 1;
    } while ((uint32_t)v2 != v8);
    return v7;
}
