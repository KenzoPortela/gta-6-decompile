#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141456410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403db170.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141456410(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_d;
    uint32_t local_c;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_c = a1;
    local_d = 0;
    local_8 = 0;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return sub_141456480(&local_c, &local_8, &local_d, a2);
}

int32_t sub_141456480(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4, v8, v9, v10, v11, v12;
    uint32_t v2, v7, v13;
    uint8_t v5;
    void *v6;
    uint8_t local_68[40];

    if (*(uint32_u *)&g_147bc4e34 == 0) {
        *(uint32_u *)a4 = 0xffffffff;
        return 0;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 24;
        v4 = *(uint64_u *)&g_147bc4e38 + v3;
        v5 = *(uint8_t *)(v4 + 20);
        v6 = (void *)(v4 + 16);
        v7 = *(uint32_u *)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(ptr_u *)&local_68[32] = a4;
            *(ptr_u *)&local_68[16] = a3;
            *(ptr_u *)&local_68[24] = a2;
            *(ptr_u *)&local_68[8] = a1;
            sub_1455db994();
            a1 = *(ptr_u *)&local_68[8];
            a3 = *(ptr_u *)&local_68[16];
            a2 = *(ptr_u *)&local_68[24];
            a4 = *(ptr_u *)&local_68[32];
        }
        if ((int32_t)v7 > -1) {
            v8 = 0;
        } else {
            v9 = *(uint64_u *)v1 + ((v7 & 0xf) << 6);
            v8 = *(uint64_u *)(*(uint64_u *)(v9 + 5520) + ((v7 >> 4) & 0xffff) * *(uint32_u *)(v9 + 5532)) & 0xffffffffffffff;
        }
        v10 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_68 = v8;
        if (((v10 + 0x1fffff >= v8) & (v10 <= v8)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)local_68 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)local_68 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                v8 = *(uint64_u *)local_68;
            }
        }
        if (v5 != (uint8_t)(v8 != 0)) {
            sub_1429d4d20(v3 + *(uint64_u *)&g_147bc4e38);
        } else {
            if (*(uint32_u *)(v4 + 4) == *(uint32_u *)a1) {
                if (*(uint8_t *)a3 == 1) {
                    v13 = *(uint32_u *)v6;
                    *(ptr_u *)&local_68[8] = a1;
                    sub_1403db170(v13, local_68);
                    if (*(uint64_u *)local_68 != *(uint64_u *)a2) {
                        a1 = *(ptr_u *)&local_68[8];
                        v2 = v2 + 1;
                        continue;
                    }
                }
                *(uint32_u *)a4 = *(uint32_u *)v4;
                return *(uint32_u *)(v4 + 12);
            }
            v2 = v2 + 1;
        }
    } while (v2 < *(uint32_u *)&g_147bc4e34);
    *(uint32_u *)a4 = 0xffffffff;
    return 0;
}
