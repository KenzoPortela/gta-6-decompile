#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6330.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"

int32_t sub_144ed7ea0(struct s_144ed7ea0_0 *a1, uint32_t a2)
{
    struct s_144ed7ea0_32 *v1;
    struct class_1461ce470 *v2;
    v256_t v3, v4, v5, v6;
    uint8_t v7;
    bool v8;
    struct s_144ed7ea0_33 *v9;
    uint16_t v10, v11;
    void *v12, *v15, *v20;
    uint32_t v13, v18, v19, v21, v22, v23;
    uint64_t v14, v16, v17;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[144];

    v1 = (struct s_144ed7ea0_32 *)sub_144da24a0(a1, a2);
    sub_144d9edb0(a1->f0x8_32, &local_d4, a2);
    sub_1454067b0(local_d0, local_d4);
    v2 = (struct class_1461ce470 *)sub_144f97130(160);
    if (v2 != NULL) {
        v2->vt = (void *)&g_1461ce470;
        *(uint128_u *)&v2->f0x88_32 = 0;
    }
    v3 = *(v256_u *)&local_d0[16];
    v4 = *(v256_u *)&local_d0[48];
    v5 = *(v256_u *)&local_d0[80];
    v6 = *(v256_u *)&local_d0[112];
    v2->f0x98_8 = ~v1->f0xc_8 & 1;
    *(v256_u *)((void *)v2 + 8) = v3;
    *(v256_u *)((void *)v2 + 40) = v4;
    *(v256_u *)((void *)v2 + 72) = v5;
    *(v256_u *)((void *)v2 + 104) = v6;
    v1->f0x0_64 = (uint64_t)v2;
    sub_144d9edb0(a1->f0x8_32, &local_d8, a2);
    sub_1407b6330(local_d8);
    v7 = *(uint8_t *)&local_d0[136];
    v8 = (v7 & 0xfe) == 2;
    v1->f0xc_32 = (uint32_t)((v1->f0xc_32 & 0xffffffe3) + ((uint64_t)(v7 > 1) << 2) + ((uint64_t)v8 << 3)) | ((uint32_t)v8 << 4);
    v9 = *(ptr_u *)&local_d0[16];
    v10 = v9->f0x20_16;
    if (v2->f0x88_32 >= v10) {
        v11 = v10;
    } else {
        v12 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v13 = v2->f0x8c_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            memcpy(v12, v2->f0x90_64, (uint64_t)v13 << 2);
        }
        v14 = v2->f0x90_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v2->f0x90_64 = (uint64_t)v12;
        v2->f0x88_32 = v10;
        v11 = v9->f0x20_16;
    }
    if (v11 != 0) {
        v15 = (void *)v9->f0x18_64;
        v16 = (uint32_t)v11 << 3;
        v17 = 0;
        do {
            sub_144ed80b0(&local_dc, *(uint64_u *)(v15 + v17), a2);
            v18 = v2->f0x8c_32;
            v20 = (void *)v2->f0x90_64;
            v19 = local_dc;
            v17 = v17 + 8;
            v2->f0x8c_32 = v18 + 1;
            *(uint32_u *)(v20 + ((uint64_t)v18 << 2)) = v19;
        } while (v16 != v17);
    }
    v21 = v1->f0xc_32;
    if (__builtin_expect(!!(((uint8_t)v21 & 1) != 0), 0)) {
        v22 = v21 | 0x20;
        v1->f0xc_32 = v22;
        v23 = v22;
    } else {
        v23 = v21;
    }
    return v23;
}

void sub_144ed80b0(void *a1, struct s_144ed80b0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v11, v12, v14, v17;
    uint32_t v2, v10, v18, v19;
    uint8_t v5;
    struct s_144ed80b0_32 *v8;
    struct s_144ed80b0_33 *v13;
    void *v15, *v16;
    uint32_t local_44;

    v1 = a2->f0x8_64;
    local_44 = 0x3fffff;
    sub_1400bf810(v1, &local_44, 1);
    v2 = local_44;
    if (__builtin_expect(!!((~v2 & 0x3fffff) == 0), 0)) {
        v3 = v1 % *(uint32_u *)&g_1476d5cd4 * 88;
        do {
            v4 = v3 + (uint64_t)g_1476d5d14;
            v5 = atomic_cas8(v4, 0, 1);
        } while ((uint8_t)-v5 != 0);
        v6 = a2->f0x8_64;
        v7 = v6 % *(uint32_u *)&g_1476d5cd4;
        v8 = (struct s_144ed80b0_32 *)sub_144ed8260(v7);
        v9 = v3 + (uint64_t)g_1476d5d10;
        v10 = *(uint32_u *)v9;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint64_t)v10 << 4;
            for (;;) {
                if (*(uint64_u *)(v8->f0x0_64 + 8) == v6) {
                    v8->f0xc_16 = v8->f0xc_16 + 1;
                    goto L_144ed81c7;
                }
                v8 = (void *)v8 + 16;
                v12 = v11 - 16;
                if (v11 == 16) break;
                v11 = v12;
            }
        }
        if (v10 >= (uint32_t)sub_144ed8290()) {
            __trap("bp");
        }
        v13 = (struct s_144ed80b0_33 *)((void * (*)(FD_ANYARGS))sub_144da24a0)(&g_147c21ac8, a3, 208);
        v14 = sub_144ed8260(v7) + ((uint64_t)v10 << 4);
        v15 = (void *)(v14 + 8);
        *(uint32_u *)v15 = 0x3fffff;
        *(uint16_u *)(v14 + 12) = 0;
        v16 = (void *)(v14 + 14);
        *(uint8_t *)v16 = 0;
        *(ptr_u *)v14 = a2;
        *(uint32_u *)v15 = a3;
        *(uint8_t *)v16 = (v13->f0xc_32 & 0x21) == 1;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    L_144ed81c7:
        v17 = *(uint64_u *)&g_1477accd8 + (v7 >> 5 << 2);
        v18 = atomic_or32(v17, (uint32_t)1 << ((uint8_t)v7 & 0x1f));
        *(uint8_t *)&g_1477accd0 = 1;
        *(uint8_t *)v4 = 0;
        v19 = 0x3fffff;
    } else {
        sub_144ed8230(v2);
        v19 = local_44;
    }
    *(uint32_u *)a1 = v19;
    return;
}

void *sub_144ed8230(uint32_t a1)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint16_t v5;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1477accc8;
    v4 = v3 + ((uint64_t)v2 << 1);
    v5 = atomic_add16((uint64_t)v4, 1);
    return v3;
}

void *sub_144ed8260(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)(sub_144d9eda0() + 0x16998);
    return v1 + ((uint64_t)((uint32_t)sub_144ed8290() * a1) << 4);
}

uint64_t sub_144ed8290(void)
{
    uint128_t v1;

    v1 = 0x300000 / (uint128_t)((uint64_t)*(uint32_u *)&g_1476d5cd4 << 4);
    if ((uint128_t)(uint64_t)v1 != v1) __trap("de");
    return v1;
}
