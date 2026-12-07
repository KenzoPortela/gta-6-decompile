#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143ceac10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_143ceac10(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    local_20 = a1;
    if (((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_20 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_20 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    local_18 = *(uint128_u *)a3;
    return sub_143ceac90(a2, &local_18);
}

uint64_t sub_143ceac90(uint32_t a1, struct s_143ceac90_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_143ceac90_33 *v2;
    struct s_140aeb590_16 *v4;
    bool v5;
    uint32_t v6, v8, v9;

    v1 = sub_1444b56d0(a1);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_143ceac90_33 *)sub_143cdba00(*(uint64_u *)(a2->f0x0_64 + 16), a2->f0x8_64);
    v3 = *(uint64_u *)(a2->f0x0_64 + 16);
    v4 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v1, ((uint32_t)v3 & 3) != 1 ? v3 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)sub_145171ec0(v4);
    }
    v7 = sub_14448ae30(a1, v2->f0x8_32);
    v8 = 0;
    do {
        sub_140e5eee0(v4, v2->f0xa_16 * v8 + v7);
        v9 = v8 + 1;
        v8 = v9;
    } while ((uint32_t)v1 != v8);
    if (!v5) {
        sub_145171ef0(v6);
        return (uint64_t)v4;
    }
    return 0;
}
