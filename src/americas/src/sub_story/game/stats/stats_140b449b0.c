#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b449b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_140b449b0(struct s_140b449b0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_140b449b0_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    void *v4;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a0[24];
    uint8_t local_88[97];

    sub_1454bfed0(&local_d4, a1->f0x4_32);
    v1 = local_d4;
    if (v1 == 0) {
        sub_14131d9b0(a1);
        return;
    }
    v2 = (struct s_140b449b0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        sub_14131d9b0(a1);
        return;
    }
    if (v2->f0x344_8 == 7) {
        sub_14131d9b0(a1);
        return;
    }
    v3 = sub_144f61f30(local_d4) + 836;
    if (*(uint8_t *)v3 == 4 || *(uint8_t *)v3 == 5 || *(uint8_t *)v3 == 6) {
        sub_14131d9b0(a1);
        return;
    }
    sub_140644b10(local_c8, 2);
    v4 = (void *)sub_144f61f30(local_d4);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[96] = 1;
    sub_140066080(v4, 0, local_88, 1, 0);
    v5 = sub_141540fd0(a1->f0x0_32);
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce178;
        local_d0 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) != 1) {
            v7 = v5;
        } else {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)&local_d0 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)&local_d0 < v8)) != 0) {
                v7 = v5;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v7 = local_d0;
            }
        }
        *(uint64_u *)local_b8 = v7;
        *(uint64_u *)&local_b8[8] = a2;
        *(ptr_u *)local_a0 = local_b8;
        *(uint64_u *)&local_a0[16] = 0x100000002;
        *(ptr_u *)&local_a0[8] = local_c0;
        sub_140b7b6b0(local_a0);
    }
    if (*(uint8_t *)&local_88[96] == 1) {
        sub_140065fd0(local_88, __noarg);
    }
    sub_140644920(local_c8);
    if (v5 != 0) {
        return;
    }
    sub_14131d9b0(a1);
    return;
}
