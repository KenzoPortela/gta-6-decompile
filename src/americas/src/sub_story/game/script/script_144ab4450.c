#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab4450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144ab4450(struct s_144ab4450_0 *a1, struct s_144ab4450_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v8, v10, v11, v16, v17, v18, v19, v21, v24;
    struct s_144ab4450_32 *v3;
    uint32_t v7, v13, v23, v26;
    void *v9, *v20;
    int32_t v12;
    struct s_144ab4450_33 *v14, *v15, *v22;
    float v25;
    uint8_t local_a8[44];
    uint32_t local_7c;
    uint8_t local_78[60];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab4450_32 *)sub_140d35050(local_78);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_78 = v4;
    *(uint64_u *)&local_78[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = sub_14526e340(local_78);
    if (v6 == 0) {
        return 0;
    }
    v7 = v3->f0x9c_32;
    v8 = sub_144eb3780(v7);
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)(v8 + 64);
    v10 = sub_1450e1d80(v9, v6);
    if ((uint32_t)v10 == -1) {
        return 0;
    }
    if ((uint8_t)sub_1414e1ee0(v3, (uint32_t)v10) != 0) {
        if (sub_144eb37f0(v9) != v6) {
            return 0;
        }
    }
    v11 = sub_14518cf10(v7);
    if (v11 == 0) {
        v11 = sub_140fe0260(v7, v6);
        if (v11 == 0) {
            return 0;
        }
    }
    *(uint32_u *)&local_78[56] = 0;
    sub_140b26b50(v11 + 24, (uint32_t)v10, local_78);
    v12 = *(uint32_u *)&local_78[56];
    v13 = ((uint64_t)local_78 & 0xffffffffffffff00) | (uint8_t)(v12 > 0);
    if (v12 < 1) {
        return v13;
    }
    v14 = *(ptr_u *)a3;
    if (v14 == NULL) {
        v15 = (struct s_144ab4450_33 *)sub_140aeb590(0, (uint32_t)v12, &g_14abc4288);
        *(ptr_u *)a3 = v15;
        v16 = *(uint64_u *)&g_14abce178;
        if (((v16 + 0x1fffff >= (uint64_t)v15) & (v16 <= (uint64_t)v15)) == 1) {
            v17 = *(uint64_u *)&g_14abce1e8;
            v18 = (uint64_t)a3 - v17;
            if (((v18 > 0xffffff) | ((uint64_t)a3 < v17)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v14);
    }
    v19 = 0;
    do {
        v20 = *(ptr_u *)(local_a8 + (v19 << 3) + 48);
        if (v20 == NULL) goto continue_b25;
        v21 = VCALL(v20, 27)(v20);
        v22 = *(ptr_u *)a3;
        v23 = v22->f0x8_32;
        if (v23 == v22->f0xc_32) {
            if (v23 < 32) {
                v24 = 32;
            } else {
                v25 = (float)(int64_t)(uint64_t)v23;
                v26 = f32_to_i64_trunc(v25 + v25);
                v24 = (v23 == v26) + v26;
            }
            v22 = (struct s_144ab4450_33 *)sub_140aeb590(v23, v24, v22->f0x20_64);
            sub_1410752f0(v22, *(uint64_u *)a3);
        }
        local_7c = v21;
        sub_140e5eee0(v22, &local_7c);
        sub_1414a2360(a3, v22);
    continue_b25:
        v19 = v19 + 1;
    } while (v19 < (uint64_t)v12);
    return v13;
}
