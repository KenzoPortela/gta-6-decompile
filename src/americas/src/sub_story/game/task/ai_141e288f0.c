#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e288f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145b25010.h"

int32_t sub_141e288f0(void *a1)
{
    uint64_t v1, v9, v11, v18, v19, v25, v30, v34;
    struct s_141e288f0_32 *v2;
    int32_t v3, v8;
    void *v4, *v12, *v16, *v22, *v27;
    int64_t v5, v26, v28;
    uint32_t v6, v7, v10, v15, v17, v23, v29, v31;
    struct s_141e288f0_34 *v13, *v14;
    struct s_141e288f0_35 *v20, *v21;
    struct s_141e288f0_36 *v24;
    struct s_141e288f0_33 *v32, *v33;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_70[24];

    sub_145b25070(local_70);
    *(uint8_t *)&local_88[23] = 0;
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    v1 = sub_145b25010(a1, local_88);
    v2 = (struct s_141e288f0_32 *)(uint64_t)(uint32_t)v1;
    if ((uint8_t)v1 != 0) {
        local_89 = v1;
        sub_140004b40(&g_147bdfed0);
        v3 = *(uint32_u *)&local_88[8];
        if (v3 >= 1) {
            v4 = *(ptr_u *)local_88;
            v5 = 0;
            do {
                v2 = *(ptr_u *)(v4 + (v5 << 3));
                if (v2 == NULL) goto continue_141e28964;
                for (;;) {
                    v6 = *(uint32_u *)&g_147bdfef8;
                    if (v6 != 0) {
                        v7 = v6;
                    } else {
                        v8 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_147bdfef8 = v8;
                        *(uint64_u *)&g_147bdfef0 = sub_144f97130(v8 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v8 << 3);
                        if (v8 != 0) {
                            v9 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_147bdfef0 + (v9 << 3)) = 0;
                                v9 = v9 + 1;
                            } while ((uint32_t)v8 != v9);
                        }
                        *(uint8_t *)&g_147bdff07 = 1;
                        v7 = v8;
                    }
                    v10 = v2->f0x0_32;
                    v11 = v10 % v7;
                    v12 = *(ptr_u *)&g_147bdfef0;
                    v13 = *(ptr_u *)(v12 + (v11 << 3));
                    v14 = v13;
                    while (v14 != NULL) {
                        if (v10 == v14->f0x0_32) goto L_b38;
                        v14 = (struct s_141e288f0_34 *)v14->f0x20_64;
                    }
                    v15 = *(uint32_u *)&g_147bdff00 + 1;
                    *(uint32_u *)&g_147bdff00 = v15;
                    if (v15 != v7 || *(uint8_t *)&g_147bdff07 == 0) {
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
                                v21 = (struct s_141e288f0_35 *)v20->f0x20_64;
                                v22 = v16 + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                                v20->f0x20_64 = *(uint64_u *)v22;
                                *(ptr_u *)v22 = v20;
                                v20 = v21;
                            }
                            v19 = v19 + 1;
                        } while (v19 != v7);
                        *(uint32_u *)&g_147bdfef8 = v17;
                        if (v12 == NULL) {
                            v23 = v17;
                        } else {
                            sub_144d9c130(v12);
                            v23 = *(uint32_u *)&g_147bdfef8;
                        }
                        *(ptr_u *)&g_147bdfef0 = v16;
                        v11 = v2->f0x0_32 % v23;
                        v13 = *(ptr_u *)(v16 + (v11 << 3));
                    }
                    v24 = (struct s_141e288f0_36 *)sub_144f97130(40);
                    if (v24 != NULL) {
                        v24->f0x0_32 = v2->f0x0_32;
                        *(uint128_u *)((void *)v24 + 4) = 0;
                        v24->f0x14_64 = 0xffffffff00000000;
                        v24->f0x20_64 = (uint64_t)v13;
                    }
                    v25 = v11 << 3;
                    *(ptr_u *)(v16 + v25) = v24;
                    v14 = *(ptr_u *)(*(uint64_u *)&g_147bdfef0 + v25);
                L_b38:
                    v14->f0x14_64 = v2->f0x14_64;
                    *(uint128_u *)((void *)v14 + 4) = *(uint128_u *)((void *)v2 + 4);
                    v2 = (struct s_141e288f0_32 *)v2->f0x20_64;
                    if (v2 != NULL) continue;
                    v26 = *(int32_u *)&local_88[8];
                    v27 = *(ptr_u *)local_88;
                    v28 = (int32_t)v5;
                    for (;;) {
                        v5 = v28 + 1;
                        if (v5 >= v26) goto break_b5;
                        v2 = *(ptr_u *)(v27 + (v28 << 3) + 8);
                        if (v2 != NULL) break;
                        v28 = v5;
                    }
                }
            continue_141e28964:
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    break_b5:
        sub_144d9dab0(&g_147bdfed0);
        v2 = (struct s_141e288f0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | local_89);
    }
    v29 = *(uint32_u *)&local_88[8];
    if (v29 != 0) {
        v30 = 0;
        v31 = v29;
        do {
            v32 = *(ptr_u *)(*(uint64_u *)local_88 + (v30 << 3));
            if (v32 == NULL) goto continue_b11;
            do {
                v33 = (struct s_141e288f0_33 *)v32->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 40);
                v32 = v33;
            } while (v32 != NULL);
            v31 = *(uint32_u *)&local_88[8];
        continue_b11:
            v30 = v30 + 1;
        } while (v30 < v31);
    }
    v34 = *(uint64_u *)local_88;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    return (uint64_t)v2;
}
