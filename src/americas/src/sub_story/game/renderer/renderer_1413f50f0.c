#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f50f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"

void sub_1413f50f0(struct s_1413f50f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1413f50f0_34 *v1;
    struct s_1413f50f0_32 *v2;
    uint32_t v3, v8, v16, v17, v18, v23, v24, v25, v26, v30;
    void *v4, *v19, *v20, *v27, *v28;
    uint64_t v5, v9, v21, v22, v29;
    uint16_t v6, v7;
    v256_t v10, v11, v12, v13, v14;
    struct s_1413f50f0_33 *v15;

    v1 = (struct s_1413f50f0_34 *)a5;
    v2 = (struct s_1413f50f0_32 *)a1->f0x10_64;
    v3 = a2;
    v4 = (void *)v2->f0x18_64;
    v1->f0xf00_32 = v2->f0x6e_16;
    v5 = sub_1413f53b0(v2, *(uint32_u *)(v4 + (v3 << 6) + 52));
    v6 = v2->f0x20_16;
    v7 = v2->f0x30_16;
    v8 = (v7 & 0xff) > (uint16_t)(uint8_t)v5 ? (uint32_t)(uint8_t)v5 : (uint32_t)(uint8_t)((uint64_t)v7 - 1);
    v9 = ((v6 & 0xff) > (uint16_t)a2 ? v3 : (uint32_t)(uint8_t)((uint64_t)v6 - 1)) << 6;
    memcpy(v1, *(uint64_u *)(v4 + v9 + 24), 512);
    memcpy((void *)v1 + 512, *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 24) + v9 + 40), 512);
    memcpy((void *)v1 + 1536, *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 40) + (uint64_t)v8 * 40 + 24), 512);
    memcpy((void *)v1 + 3328, *(uint64_u *)(a1->f0x10_64 + 96), 256);
    v10 = zext256_8(a3);
    v11 = v_shuffle8x32(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 2560) = v11;
    *(v256_u *)((void *)v1 + 2592) = v11;
    *(v256_u *)((void *)v1 + 2624) = v11;
    *(v256_u *)((void *)v1 + 2656) = v11;
    *(v256_u *)((void *)v1 + 2688) = v11;
    *(v256_u *)((void *)v1 + 2720) = v11;
    *(v256_u *)((void *)v1 + 2752) = v11;
    *(v256_u *)((void *)v1 + 2784) = v11;
    v12 = zext256_8(a4);
    v13 = v_shuffle8x32(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 2816) = v13;
    *(v256_u *)((void *)v1 + 2848) = v13;
    *(v256_u *)((void *)v1 + 2880) = v13;
    *(v256_u *)((void *)v1 + 2912) = v13;
    *(v256_u *)((void *)v1 + 2944) = v13;
    *(v256_u *)((void *)v1 + 2976) = v13;
    *(v256_u *)((void *)v1 + 3008) = v13;
    *(v256_u *)((void *)v1 + 3040) = v13;
    v14 = v_eq32x8(v13, v13);
    *(v256_u *)((void *)v1 + 3072) = v14;
    *(v256_u *)((void *)v1 + 3104) = v14;
    *(v256_u *)((void *)v1 + 3136) = v14;
    *(v256_u *)((void *)v1 + 3168) = v14;
    *(v256_u *)((void *)v1 + 3200) = v14;
    *(v256_u *)((void *)v1 + 3232) = v14;
    *(v256_u *)((void *)v1 + 3264) = v14;
    *(v256_u *)((void *)v1 + 3296) = v14;
    v15 = *(ptr_u *)&g_148fe1190;
    if (v15 == NULL) {
        v16 = 0xffffffff;
        v17 = 0;
        memset((void *)v1 + 2048, v16 <= v17 ? v16 : 0, 512); return;
    }
    if (__builtin_expect(!!(v15->f0x20_8 == 1 && v15->f0x21_8 != 1), 0)) {
        v18 = v15->f0x14_32;
        v19 = (void *)v15->f0x18_64;
        v20 = *(ptr_u *)&g_14ab83ec0;
        v21 = 0;
        v22 = v18 - 1;
        for (;;) {
            v23 = (uint32_t)(v21 + v22) >> 1;
            v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
            v25 = *(uint32_u *)((v24 == 0 ? (uint64_t)v24 : (uint64_t)v20 + v24) + 32);
            if (v25 == 0xe4df46d5) break;
            if (v25 > 0xe4df46d5) {
                v22 = v23 - 1;
            } else {
                v21 = v23 + 1;
            }
            if ((uint32_t)v21 > (uint32_t)v22) {
                v16 = 0xffffffff;
                v17 = v18;
                memset((void *)v1 + 2048, v16 <= v17 ? v16 : 0, 512); return;
            }
        }
        v16 = v23;
        v17 = v18;
        memset((void *)v1 + 2048, v16 <= v17 ? v16 : 0, 512); return;
    }
    v26 = v15->f0x14_32;
    if (v26 == 0) {
        v16 = 0xffffffff;
        v17 = 0;
        memset((void *)v1 + 2048, v16 <= v17 ? v16 : 0, 512); return;
    }
    v27 = (void *)v15->f0x18_64;
    v28 = *(ptr_u *)&g_14ab83ec0;
    v29 = 0;
    while ((v30 = *(uint32_u *)(v27 + (v29 << 2)), *(uint32_u *)((v30 == 0 ? (uint64_t)v30 : (uint64_t)v28 + v30) + 32) != 0xe4df46d5)) {
        v29 = v29 + 1;
        if (v26 == v29) {
            v16 = 0xffffffff;
            v17 = v26;
            memset((void *)v1 + 2048, v16 <= v17 ? v16 : 0, 512); return;
        }
    }
    v16 = v29;
    v17 = v26;
    memset((void *)v1 + 2048, v16 <= v17 ? v16 : 0, 512); return;
}

int8_t sub_1413f53b0(struct s_1413f53b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint8_t v3, v4;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (uint64_t)v3 * 40 + 32) == a2) {
                return v3;
            }
            v4 = v3 + 1;
            v3 = v4;
        } while (v1 > (uint16_t)v3);
    }
    return 0;
}
