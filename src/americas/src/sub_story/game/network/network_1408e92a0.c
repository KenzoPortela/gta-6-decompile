#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408e92a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/text/text_145de0a70.h"

int32_t sub_1408e92a0(struct s_1408e92a0_0 *a1, uint32_t a2, struct s_1408e92a0_2 *a3)
{
    uint32_t v1, v2, v13;
    struct s_1408e92a0_32 *v3;
    uint64_t v4, v6, v7, v9, v10, v11;
    void *v5;
    uint128_t v8, v12;
    uint32_t local_11c;
    uint64_t local_118;
    uint8_t local_110[28];
    uint32_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[97];
    uint8_t local_58[40];

    sub_1454bfed0(&local_11c, a1->f0x4_32);
    v1 = local_11c;
    if (v1 == 0) {
        v2 = 0;
        sub_144036260(a1);
        return v2;
    }
    v3 = (struct s_1408e92a0_32 *)sub_144f61f30(v1);
    if (v3 == NULL) {
        v2 = 0;
        sub_144036260(a1);
        return v2;
    }
    if (v3->f0x344_8 == 7) {
        v2 = 0;
        sub_144036260(a1);
        return v2;
    }
    v4 = sub_144f61f30(local_11c) + 836;
    if (*(uint8_t *)v4 == 4 || *(uint8_t *)v4 == 5 || *(uint8_t *)v4 == 6) {
        v2 = 0;
        sub_144036260(a1);
        return v2;
    }
    sub_140644b10(local_110, 2);
    v5 = (void *)sub_144f61f30(local_11c);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_c8[32] = 0;
    *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c8[96] = 1;
    sub_140066080(v5, 0, local_c8, 1, 0);
    v6 = sub_145de0a70(a1->f0x0_32);
    if (v6 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)&local_110[24] = a3->f0x10_32;
        v7 = *(uint64_u *)&g_14abce178;
        v8 = *(uint128_u *)a3;
        local_118 = v6;
        *(uint128_t *)&local_110[8] = v8;
        if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) != 1) {
            v9 = v6;
        } else {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_118 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&local_118 < v10)) != 0) {
                v9 = v6;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v9 = local_118;
            }
        }
        v12 = *(uint128_t *)&local_110[8];
        *(uint64_u *)local_58 = v9;
        v13 = *(uint32_u *)&local_110[24];
        *(uint32_u *)&local_58[8] = a2;
        *(uint32_u *)&local_58[12] = 0;
        *(uint32_u *)&local_58[32] = v13;
        *(ptr_u *)local_e0 = local_58;
        *(uint64_u *)&local_e0[16] = 0x100000005;
        *(ptr_u *)&local_e0[8] = &local_e8;
        *(uint128_t *)&local_58[16] = v12;
        *(uint32_u *)&local_58[36] = 0;
        sub_140b7b6b0(local_e0);
        v2 = local_e8 != 0;
    }
    if (*(uint8_t *)&local_c8[96] == 1) {
        sub_140065fd0(local_c8, __noarg);
    }
    sub_140644920(local_110);
    if (v6 != 0) {
        return v2;
    }
    sub_144036260(a1);
    return v2;
}
