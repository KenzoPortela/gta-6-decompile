#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259bdb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"

void sub_14259bdb0(void *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint32_t a11)
{
    uint8_t v1, v2, v27;
    uint32_t v3, v5, v6, v7, v9, v18;
    void *v4, *v20, *v21, *v22, *v23, *v25, *v26;
    int32_t v8, v10;
    uint64_t v11, v13, v14, v15, v16, v19;
    struct s_14259bdb0_32 *v12;
    bool v17;
    v256_t v24;

    v1 = a10;
    v2 = a9;
    v3 = a11;
    v4 = (void *)a7;
    v5 = a8;
    v6 = a6;
    v7 = a5;
    v8 = (uint32_t)sub_140682040(&g_14ab468c0, a2);
    if (v8 < 0) {
        return;
    }
    if (v7 == v6) {
        v9 = v7;
    } else {
        v10 = v6 + 1;
        v11 = (int64_t)v10 * 715827883;
        v9 = v10 - ((uint32_t)(v11 >> 34) + (uint32_t)(v11 >> 63)) * 24;
    }
    v12 = *(ptr_u *)&g_149aae3e0;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0xfffffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = v20 + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            *(ptr_u *)v21 = "pH";
            v22 = v21 + 48;
            *(uint64_u *)v22 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v22 + 8) = 0x7f7fffff7f7fffff;
            v23 = v21 + 64;
            *(uint64_u *)v23 = 0xff7fffffff7fffff;
            *(uint64_u *)(v23 + 8) = 0xff7fffffff7fffff;
            *(uint128_t *)v22 = *(uint128_t *)a1;
            *(uint128_t *)v23 = *(uint128_t *)(a1 + 16);
            *(float_u *)(v21 + 12) = a3 * 0.01f;
            *(float_u *)(v21 + 16) = a4;
            *(uint32_u *)(v21 + 8) = v8;
            *(uint32_u *)(v21 + 20) = v7;
            *(uint32_u *)(v21 + 24) = v9;
            v24 = *(v256_u *)v4;
            *(v256_u *)(v21 + 112) = *(v256_u *)(v4 + 32);
            *(v256_u *)(v21 + 80) = v24;
            *(uint32_u *)(v21 + 28) = v5;
            v25 = v21 + 144;
            *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xfe) + v2;
            v26 = v21 + 36;
            v27 = *(uint8_t *)v26;
            *(uint32_u *)(v21 + 32) = v3;
            *(uint8_t *)v26 = (((a2 == 0xde969e50) | (a2 == 0xae3ba771)) << 1) | ((v27 & 0xfc) + v1);
            *(uint8_t *)&g_14ab47f59 = 0;
            return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}
