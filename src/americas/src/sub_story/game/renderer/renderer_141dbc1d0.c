#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc1d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1408e92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/text/text_145de0a70.h"

void sub_141dbc1d0(struct s_141dbc1d0_0 *a1, uint32_t a2, struct s_141dbc1d0_2 *a3)
{
    uint32_t v1, v11;
    struct s_141dbc1d0_32 *v2;
    uint64_t v3, v5, v6, v8, v9;
    void *v4;
    uint128_t v7, v10;
    uint32_t local_fc;
    uint64_t local_f8;
    uint8_t local_f0[28];
    uint8_t local_d0[8];
    uint8_t local_c8[97];
    uint8_t local_60[24];
    uint8_t local_48[40];

    sub_1454bfed0(&local_fc, a1->f0x4_32);
    v1 = local_fc;
    if (v1 == 0) {
        sub_144036260(a1);
        return;
    }
    v2 = (struct s_141dbc1d0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        sub_144036260(a1);
        return;
    }
    if (v2->f0x344_8 == 7) {
        sub_144036260(a1);
        return;
    }
    v3 = sub_144f61f30(local_fc) + 836;
    if (*(uint8_t *)v3 == 4 || *(uint8_t *)v3 == 5 || *(uint8_t *)v3 == 6) {
        sub_144036260(a1);
        return;
    }
    sub_140644b10(local_f0, 2);
    v4 = (void *)sub_144f61f30(local_fc);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_c8[32] = 0;
    *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c8[96] = 1;
    sub_140066080(v4, 0, local_c8, 1, 0);
    v5 = sub_145de0a70(a1->f0x0_32);
    if (v5 != 0) {
        *(uint32_u *)&local_f0[24] = a3->f0x10_32;
        v6 = *(uint64_u *)&g_14abce178;
        v7 = *(uint128_u *)a3;
        local_f8 = v5;
        *(uint128_t *)&local_f0[8] = v7;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)&local_f8 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)&local_f8 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v5 = local_f8;
            }
        }
        v10 = *(uint128_t *)&local_f0[8];
        v11 = *(uint32_u *)&local_f0[24];
        *(uint64_u *)local_48 = v5;
        *(uint32_u *)&local_48[8] = a2;
        *(uint32_u *)&local_48[12] = 0;
        *(uint32_u *)&local_48[32] = v11;
        *(ptr_u *)local_60 = local_48;
        *(uint64_u *)&local_60[16] = 0x100000005;
        *(uint128_t *)&local_48[16] = v10;
        *(uint32_u *)&local_48[36] = 0;
        *(ptr_u *)&local_60[8] = local_d0;
        sub_140b7b6b0(local_60);
        if (*(uint8_t *)&local_c8[96] == 1) {
            sub_140065fd0(local_c8, __noarg);
        }
        sub_140644920(local_f0);
        return;
    }
    if (*(uint8_t *)&local_c8[96] == 1) {
        sub_140065fd0(local_c8, __noarg);
    }
    sub_140644920(local_f0);
    sub_144036260(a1);
    return;
}
