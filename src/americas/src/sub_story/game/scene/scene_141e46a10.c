#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e46a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_14076a8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145b24f90.h"

int32_t sub_141e46a10(void *a1)
{
    uint64_t v1, v9, v11, v18, v19, v25, v33, v37;
    struct s_141e46a10_32 *v2;
    int32_t v3, v8;
    void *v4, *v12, *v16, *v22, *v30;
    int64_t v5, v29, v31;
    uint32_t v6, v7, v10, v15, v17, v23, v32, v34;
    struct s_141e46a10_34 *v13, *v14;
    struct s_141e46a10_35 *v20, *v21;
    struct s_141e46a10_36 *v24;
    v256_t v26, v27, v28;
    struct s_141e46a10_33 *v35, *v36;
    uint8_t local_79;
    uint8_t local_78[24];
    uint8_t local_58[24];

    sub_145b24ff0(local_58);
    *(uint8_t *)&local_78[23] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    v1 = sub_145b24f90(a1, local_78);
    v2 = (struct s_141e46a10_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 != 0) {
        local_79 = v1;
        sub_140004b40(&g_147bdfda0);
        v3 = *(uint32_u *)&local_78[8];
        if (v3 >= 1) {
            v4 = *(ptr_u *)local_78;
            v5 = 0;
            do {
                v2 = *(ptr_u *)(v4 + (v5 << 3));
                if (v2 == NULL) goto continue_141e46a7e;
                for (;;) {
                    v6 = *(uint32_u *)&g_147bdfdc8;
                    if (v6 != 0) {
                        v7 = v6;
                    } else {
                        v8 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_147bdfdc8 = v8;
                        *(uint64_u *)&g_147bdfdc0 = sub_144f97130(v8 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v8 << 3);
                        if (v8 != 0) {
                            v9 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_147bdfdc0 + (v9 << 3)) = 0;
                                v9 = v9 + 1;
                            } while ((uint32_t)v8 != v9);
                        }
                        *(uint8_t *)&g_147bdfdd7 = 1;
                        v7 = v8;
                    }
                    v10 = v2->f0x0_32;
                    v11 = v10 % v7;
                    v12 = *(ptr_u *)&g_147bdfdc0;
                    v13 = *(ptr_u *)(v12 + (v11 << 3));
                    v14 = v13;
                    while (v14 != NULL) {
                        if (v10 == v14->f0x0_32) goto L_b38;
                        v14 = (struct s_141e46a10_34 *)v14->f0x100_64;
                    }
                    v15 = *(uint32_u *)&g_147bdfdd0 + 1;
                    *(uint32_u *)&g_147bdfdd0 = v15;
                    if (v15 != v7 || *(uint8_t *)&g_147bdfdd7 == 0) {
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
                                v21 = (struct s_141e46a10_35 *)v20->f0x100_64;
                                v22 = v16 + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                                v20->f0x100_64 = *(uint64_u *)v22;
                                *(ptr_u *)v22 = v20;
                                v20 = v21;
                            }
                            v19 = v19 + 1;
                        } while (v19 != v7);
                        *(uint32_u *)&g_147bdfdc8 = v17;
                        if (v12 == NULL) {
                            v23 = v17;
                        } else {
                            sub_144d9c130(v12);
                            v23 = *(uint32_u *)&g_147bdfdc8;
                        }
                        *(ptr_u *)&g_147bdfdc0 = v16;
                        v11 = v2->f0x0_32 % v23;
                        v13 = *(ptr_u *)(v16 + (v11 << 3));
                    }
                    v24 = (struct s_141e46a10_36 *)sub_144f97130(272);
                    if (v24 != NULL) {
                        v24->f0x0_32 = v2->f0x0_32;
                        sub_141e74c70((void *)v24 + 16);
                        v24->f0x100_64 = (uint64_t)v13;
                    }
                    v25 = v11 << 3;
                    *(ptr_u *)(v16 + v25) = v24;
                    v14 = *(ptr_u *)(*(uint64_u *)&g_147bdfdc0 + v25);
                L_b38:
                    v26 = *(v256_u *)((void *)v2 + 16);
                    v27 = *(v256_u *)((void *)v2 + 48);
                    *(v256_u *)((void *)v14 + 64) = *(v256_u *)((void *)v2 + 64);
                    *(v256_u *)((void *)v14 + 48) = v27;
                    *(v256_u *)((void *)v14 + 16) = v26;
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
                    v14->f0xf0_32 = v2->f0xf0_32;
                    v28 = *(v256_u *)((void *)v2 + 176);
                    *(v256_u *)((void *)v14 + 208) = *(v256_u *)((void *)v2 + 208);
                    *(v256_u *)((void *)v14 + 176) = v28;
                    v2 = (struct s_141e46a10_32 *)v2->f0x100_64;
                    if (v2 != NULL) continue;
                    v29 = *(int32_u *)&local_78[8];
                    v30 = *(ptr_u *)local_78;
                    v31 = (int32_t)v5;
                    for (;;) {
                        v5 = v31 + 1;
                        if (v5 >= v29) goto break_b5;
                        v2 = *(ptr_u *)(v30 + (v31 << 3) + 8);
                        if (v2 != NULL) break;
                        v31 = v5;
                    }
                }
            continue_141e46a7e:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    break_b5:
        sub_144d9dab0(&g_147bdfda0);
        v2 = (struct s_141e46a10_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_79);
    }
    v32 = *(uint32_u *)&local_78[8];
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = *(ptr_u *)(*(uint64_u *)local_78 + (v33 << 3));
            if (v35 == NULL) goto continue_b11;
            do {
                v36 = (struct s_141e46a10_33 *)v35->f0x100_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 16);
                v35 = v36;
            } while (v35 != NULL);
            v34 = *(uint32_u *)&local_78[8];
        continue_b11:
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    v37 = *(uint64_u *)local_78;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return (uint64_t)v2;
}
