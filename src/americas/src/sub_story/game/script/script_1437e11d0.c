#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1437e11d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14205aeb0.h"
#include "americas/src/sub_story/game/script/script_1437e1330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1437e11d0(struct s_1437e11d0_0 *a1, uint32_t a2, struct s_1437e11d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax;
    uint32_t v1, v2, v4, v8, v9, v10, v11, v14, v15;
    uint8_t v3, v6;
    uint128_t v5;
    struct s_1437e11d0_32 *v7;
    uint64_t v12, v16;
    void *v13, *v17;

    v1 = a5;
    v2 = a6;
    v3 = a2 == 0;
    v4 = (rax & 0xffffffffffffff00) | v3;
    if (((a4 == 0) | v3) != 0) {
        return v4;
    }
    ((void (*)(FD_ANYARGS))sub_1437e1330)(a1, a2,   &v5);
    v6 = a3->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = a1->f0x4c_32;
    v10 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    v11 = v2 == 0 ? v2 : *(uint32_u *)&g_14abbef40 + v2;
    if (v9 != a1->f0x48_32) {
        v12 = v9;
        v13 = (void *)a1->f0x50_64;
    } else {
        v14 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v14 * 44,   &v5);
        v15 = a1->f0x4c_32;
        if (v15 != 0) {
            memcpy(v13, a1->f0x50_64, (uint64_t)v15 * 44);
            v5 = __clobbered_xmm0;
        }
        v16 = a1->f0x50_64;
        if (v16 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16,   &v5);
        }
        a1->f0x50_64 = (uint64_t)v13;
        a1->f0x48_32 = v14;
        v12 = a1->f0x4c_32;
    }
    a1->f0x4c_32 = v12 + 1;
    v17 = v13 + (uint64_t)(uint32_t)v12 * 44;
    *(uint32_u *)v17 = a2;
    *(uint32_u *)(v17 + 4) = v10;
    *(uint32_u *)(v17 + 8) = v1;
    *(uint32_u *)(v17 + 12) = a4;
    *(uint32_u *)(v17 + 16) = v11;
    *(uint128_u *)(v17 + 20) = v_eq32x4(v5, v5);
    *(uint64_u *)(v17 + 36) = 0xffffffffffffffff;
    return sub_14205aeb0(a1);
}
