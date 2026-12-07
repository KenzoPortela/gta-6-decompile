#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab5390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebdc0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_144ab5390(struct s_144ab5390_0 *a1, void *a2)
{
    uint64_t v1, v2, v8, v10, v11, v13, v14, v17;
    struct s_144ab5390_32 *v3;
    void *v4, *v12;
    struct s_144ab5390_33 *v5, *v7, *v15;
    uint32_t v6, v9, v16, v19;
    float v18;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab5390_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)(sub_144db6340(v3->f0x9c_32) + 1664);
    *(uint128_t *)local_48 = 0;
    sub_1432ebdc0(v4, local_48);
    v5 = *(ptr_u *)a2;
    if (v5 == NULL) {
        v6 = *(uint32_u *)&local_48[4];
        v7 = (struct s_144ab5390_33 *)sub_140aeb590(0, v6, &g_14abc4288);
        *(ptr_u *)a2 = v7;
        v8 = *(uint64_u *)&g_14abce178;
        if (((v8 + 0x1fffff >= (uint64_t)v7) & (v8 <= (uint64_t)v7)) != 1) {
            v9 = v6;
        } else {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)a2 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)a2 < v10)) != 0) {
                v9 = v6;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v9 = v6;
            }
        }
    } else {
        sub_143de0440(v5);
        v9 = *(uint32_u *)&local_48[4];
    }
    v12 = *(ptr_u *)&local_48[8];
    if (v9 != 0) {
        v13 = (uint64_t)v9 << 2;
        v14 = 0;
        do {
            v15 = *(ptr_u *)a2;
            v16 = v15->f0x8_32;
            if (v16 != v15->f0xc_32) goto continue_b13;
            if (v16 < 32) {
                v17 = 32;
            } else {
                v18 = (float)(int64_t)(uint64_t)v16;
                v19 = f32_to_i64_trunc(v18 + v18);
                v17 = (v16 == v19) + v19;
            }
            v15 = (struct s_144ab5390_33 *)sub_140aeb590(v16, v17, v15->f0x20_64);
            sub_1410752f0(v15, *(uint64_u *)a2);
        continue_b13:
            local_4c = *(uint32_u *)(v12 + v14);
            sub_140e5eee0(v15, &local_4c);
            sub_1414a2360(a2, v15);
            v14 = v14 + 4;
        } while (v13 != v14);
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    return;
}
