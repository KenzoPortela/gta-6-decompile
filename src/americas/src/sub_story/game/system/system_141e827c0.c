#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e827c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"
#include "americas/src/sub_story/game/system/system_1409ddf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145b24f10.h"

int32_t sub_141e827c0(void *a1)
{
    uint64_t v1, v9, v11, v18, v19, v25, v31, v35;
    struct s_141e827c0_32 *v2;
    int32_t v3, v8;
    void *v4, *v12, *v16, *v22, *v28;
    int64_t v5, v27, v29;
    uint32_t v6, v7, v10, v15, v17, v23, v30, v32;
    struct s_141e827c0_34 *v13, *v14;
    struct s_141e827c0_35 *v20, *v21;
    struct s_141e827c0_36 *v24;
    v256_t v26;
    struct s_141e827c0_33 *v33, *v34;
    uint8_t local_79;
    uint8_t local_78[24];
    uint8_t local_58[24];

    sub_145b24f70(local_58);
    *(uint8_t *)&local_78[23] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    v1 = sub_145b24f10(a1, local_78);
    v2 = (struct s_141e827c0_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 != 0) {
        local_79 = v1;
        sub_140004b40(&g_147bdfbc8);
        v3 = *(uint32_u *)&local_78[8];
        if (v3 >= 1) {
            v4 = *(ptr_u *)local_78;
            v5 = 0;
            do {
                v2 = *(ptr_u *)(v4 + (v5 << 3));
                if (v2 == NULL) goto continue_141e8282e;
                for (;;) {
                    v6 = *(uint32_u *)&g_147bdfbf0;
                    if (v6 != 0) {
                        v7 = v6;
                    } else {
                        v8 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_147bdfbf0 = v8;
                        *(uint64_u *)&g_147bdfbe8 = sub_144f97130(v8 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v8 << 3);
                        if (v8 != 0) {
                            v9 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_147bdfbe8 + (v9 << 3)) = 0;
                                v9 = v9 + 1;
                            } while ((uint32_t)v8 != v9);
                        }
                        *(uint8_t *)&g_147bdfbff = 1;
                        v7 = v8;
                    }
                    v10 = v2->f0x0_32;
                    v11 = v10 % v7;
                    v12 = *(ptr_u *)&g_147bdfbe8;
                    v13 = *(ptr_u *)(v12 + (v11 << 3));
                    v14 = v13;
                    while (v14 != NULL) {
                        if (v10 == v14->f0x0_32) goto L_b38;
                        v14 = (struct s_141e827c0_34 *)v14->f0x1a0_64;
                    }
                    v15 = *(uint32_u *)&g_147bdfbf8 + 1;
                    *(uint32_u *)&g_147bdfbf8 = v15;
                    if (v15 != v7 || *(uint8_t *)&g_147bdfbff == 0) {
                        v16 = v12;
                    } else {
                        v17 = (uint32_t)sub_1400f6200(v7);
                        v18 = (uint64_t)v17 << 3;
                        v16 = (void *)sub_144f97130((int32_t)v17 < 0 ? 0xffffffffffffffff : v18);
                        memset(v16, 0, v18);
                        v19 = 0;
                        do {
                            v20 = *(ptr_u *)(v12 + (v19 << 3));
                            while (v20 != NULL) {
                                v21 = (struct s_141e827c0_35 *)v20->f0x1a0_64;
                                v22 = v16 + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                                v20->f0x1a0_64 = *(uint64_u *)v22;
                                *(ptr_u *)v22 = v20;
                                v20 = v21;
                            }
                            v19 = v19 + 1;
                        } while (v19 != v7);
                        *(uint32_u *)&g_147bdfbf0 = v17;
                        if (v12 == NULL) {
                            v23 = v17;
                        } else {
                            sub_144d9c130(v12);
                            v23 = *(uint32_u *)&g_147bdfbf0;
                        }
                        *(ptr_u *)&g_147bdfbe8 = v16;
                        v11 = v2->f0x0_32 % v23;
                        v13 = *(ptr_u *)(v16 + (v11 << 3));
                    }
                    v24 = (struct s_141e827c0_36 *)sub_144f97130(424);
                    if (v24 != NULL) {
                        v24->f0x0_32 = v2->f0x0_32;
                        sub_1409ddf60((void *)v24 + 4);
                        v24->f0x1a0_64 = (uint64_t)v13;
                    }
                    v25 = v11 << 3;
                    *(ptr_u *)(v16 + v25) = v24;
                    v14 = *(ptr_u *)(*(uint64_u *)&g_147bdfbe8 + v25);
                L_b38:
                    v14->f0x14_32 = v2->f0x14_32;
                    *(uint128_u *)((void *)v14 + 4) = *(uint128_u *)((void *)v2 + 4);
                    v14->f0x18_64 = v2->f0x18_64;
                    v14->f0x20_64 = v2->f0x20_64;
                    v14->f0x28_64 = v2->f0x28_64;
                    v14->f0x30_64 = v2->f0x30_64;
                    v14->f0x38_64 = v2->f0x38_64;
                    v14->f0x40_64 = v2->f0x40_64;
                    v14->f0x48_64 = v2->f0x48_64;
                    v14->f0x50_64 = v2->f0x50_64;
                    v14->f0x58_64 = v2->f0x58_64;
                    v14->f0x60_64 = v2->f0x60_64;
                    v14->f0x68_64 = v2->f0x68_64;
                    v14->f0x70_64 = v2->f0x70_64;
                    v14->f0x78_64 = v2->f0x78_64;
                    v14->f0x80_64 = v2->f0x80_64;
                    v14->f0x88_64 = v2->f0x88_64;
                    v14->f0x90_64 = v2->f0x90_64;
                    v14->f0x98_64 = v2->f0x98_64;
                    v14->f0xa0_64 = v2->f0xa0_64;
                    v14->f0xa8_64 = v2->f0xa8_64;
                    v14->f0xb0_64 = v2->f0xb0_64;
                    v14->f0xb8_64 = v2->f0xb8_64;
                    v14->f0xc0_64 = v2->f0xc0_64;
                    v14->f0xc8_64 = v2->f0xc8_64;
                    v14->f0xd0_64 = v2->f0xd0_64;
                    v14->f0xd8_64 = v2->f0xd8_64;
                    v14->f0xe0_64 = v2->f0xe0_64;
                    v14->f0xe8_64 = v2->f0xe8_64;
                    v14->f0xf0_64 = v2->f0xf0_64;
                    v14->f0xf8_64 = v2->f0xf8_64;
                    v14->f0x100_64 = v2->f0x100_64;
                    v14->f0x108_64 = v2->f0x108_64;
                    v14->f0x110_64 = v2->f0x110_64;
                    v14->f0x118_64 = v2->f0x118_64;
                    v14->f0x120_64 = v2->f0x120_64;
                    v14->f0x128_64 = v2->f0x128_64;
                    v14->f0x130_64 = v2->f0x130_64;
                    v14->f0x138_64 = v2->f0x138_64;
                    v14->f0x140_64 = v2->f0x140_64;
                    v14->f0x148_64 = v2->f0x148_64;
                    v14->f0x150_64 = v2->f0x150_64;
                    v14->f0x198_16 = v2->f0x198_16;
                    v26 = *(v256_u *)((void *)v2 + 344);
                    *(v256_u *)((void *)v14 + 376) = *(v256_u *)((void *)v2 + 376);
                    *(v256_u *)((void *)v14 + 344) = v26;
                    v2 = (struct s_141e827c0_32 *)v2->f0x1a0_64;
                    if (v2 != NULL) continue;
                    v27 = *(int32_u *)&local_78[8];
                    v28 = *(ptr_u *)local_78;
                    v29 = (int32_t)v5;
                    for (;;) {
                        v5 = v29 + 1;
                        if (v5 >= v27) goto break_b5;
                        v2 = *(ptr_u *)(v28 + (v29 << 3) + 8);
                        if (v2 != NULL) break;
                        v29 = v5;
                    }
                }
            continue_141e8282e:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    break_b5:
        sub_144d9dab0(&g_147bdfbc8);
        v2 = (struct s_141e827c0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_79);
    }
    v30 = *(uint32_u *)&local_78[8];
    if (v30 != 0) {
        v31 = 0;
        v32 = v30;
        do {
            v33 = *(ptr_u *)(*(uint64_u *)local_78 + (v31 << 3));
            if (v33 == NULL) goto continue_b11;
            do {
                v34 = (struct s_141e827c0_33 *)v33->f0x1a0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 168);
                v33 = v34;
            } while (v33 != NULL);
            v32 = *(uint32_u *)&local_78[8];
        continue_b11:
            v31 = v31 + 1;
        } while (v31 < v32);
    }
    v35 = *(uint64_u *)local_78;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    return (uint64_t)v2;
}
