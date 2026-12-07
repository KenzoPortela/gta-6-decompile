#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14157c450.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e8f0.h"
#include "americas/src/sub_story/game/camera/camera_14415c8a0.h"
#include "americas/src/sub_story/game/camera/camera_14415cbb0.h"
#include "americas/src/sub_story/game/camera/camera_14415ce70.h"
#include "americas/src/sub_story/game/camera/camera_14415cf60.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1457f5840.h"
#include "americas/src/sub_story/game/task/ai_1457f5850.h"

void sub_1419a8530(struct s_1419a8530_0 *a1)
{
    uint64_t rbp;
    void *v1, *v5, *v11, *v12, *v16, *v19, *v21, *v24, *v25, *v29, *v30, *v31, *v33, *v34, *v35, *v37,
        *v39;
    uint16_t v2, v4, v20;
    uint32_t v3, v8, v15;
    uint64_t v6, v7, v17, v18, v22, v26, v27, v28, v32, v36, v38;
    uint128_t v9, v10, v13, v14;
    uint8_t v23;
    struct s_1419a88c0_0 *v40;
    uint8_t local_d0[24];
    uint8_t local_b8[12];

    a1->f0x1bc_8 = a1->f0x178_16 > 32;
    v1 = (void *)a1->f0x180_64;
    v2 = a1->f0x188_16;
    if (v2 != 0) {
        *(ptr_u *)&local_d0[16] = v1 + ((uint64_t)v2 << 2);
        do {
            v3 = *(uint32_u *)v1;
            *(uint64_u *)local_d0 = 0;
            *(uint32_u *)&local_d0[8] = 0;
            v4 = a1->f0x178_16;
            if (v4 == 0) goto continue_b40;
            v5 = (void *)a1->f0x170_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            v8 = 0;
            v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v11 = NULL;
            do {
                v12 = *(ptr_u *)(v5 + v7);
                if (*(uint32_u *)v12 != v3) goto continue_b33;
                v13 = *(uint128_t *)(v12 + 16);
                v14 = *(uint128_t *)(v12 + 32);
                if ((uint16_t)v8 == *(uint16_u *)&local_d0[10]) {
                    sub_141f6e8f0(local_d0, (uint64_t)(uint16_t)v8 + 16, (uint16_t)v8);
                    v8 = *(uint16_u *)&local_d0[8];
                    v11 = *(ptr_u *)local_d0;
                }
                v15 = v8 + 1;
                *(uint16_u *)&local_d0[8] = v15;
                *(ptr_u *)(v11 + ((uint64_t)(uint16_t)v8 << 3)) = v12;
                v8 = v15;
                v9 = v_fmin_x86_32x4(v13, v9);
                v10 = v_fmax_x86_32x4(v14, v10);
            continue_b33:
                v7 = v7 + 8;
            } while (v6 != v7);
            v16 = *(ptr_u *)local_d0;
            if ((uint16_t)v8 != 0) {
                v17 = (uint32_t)(uint16_t)v8 << 3;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v16 + v18);
                    v18 = v18 + 8;
                    *(uint128_t *)(v19 + 16) = v9;
                    *(uint128_t *)(v19 + 32) = v10;
                } while (v17 != v18);
            }
            if (v16 != NULL && *(uint16_u *)&local_d0[10] != 0) {
                sub_144d9c130(v16);
            }
        continue_b40:
            v1 = v1 + 4;
        } while ((uint64_t)v1 != *(uint64_u *)&local_d0[16]);
        v1 = (void *)a1->f0x180_64;
        rbp = v3;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    if (a1->f0x1bc_8 == 0) {
        return;
    }
    v20 = a1->f0x178_16;
    if (v20 == 0) {
        v21 = NULL;
        v22 = 0;
        v23 = 1;
    } else {
        *(ptr_u *)&local_d0[16] = a1;
        v24 = (void *)a1->f0x170_64;
        v25 = v24 + ((uint64_t)v20 << 3);
        v26 = 0;
        v27 = 0;
        v21 = NULL;
        v28 = 0;
        do {
            v29 = *(ptr_u *)v24;
            if (v26 != (uint32_t)v27) goto continue_b6;
            v27 = v26 + 16;
            v30 = (void *)sub_144d9c140(16, v27 << 5);
            if (v26 != 0) {
                v31 = v21 + 16;
                v32 = 0;
                do {
                    v33 = v30 + v32;
                    if (v33 != NULL) {
                        v34 = v31 + v32;
                        *(uint128_t *)v33 = *(uint128_t *)(v34 - 16);
                        *(uint128_t *)(v33 + 16) = *(uint128_t *)v34;
                    }
                    v32 = v32 + 32;
                } while (v28 != v32);
            }
            v35 = v30 + v28;
            v36 = 0;
            do {
                v37 = v35 + v36;
                if (v37 != NULL) {
                    *(uint64_u *)v37 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v37 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v37 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v37 + 24) = 0xff7fffffff7fffff;
                }
                v36 = v36 + 32;
            } while (v36 != 512);
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
            v21 = v30;
        continue_b6:
            v22 = v26 + 1;
            v38 = v26 << 5;
            v24 = v24 + 8;
            v39 = v21 + v38;
            *(uint128_t *)v39 = *(uint128_t *)(v29 + 16);
            *(uint128_t *)(v39 + 16) = *(uint128_t *)(v29 + 32);
            v26 = v22;
            v28 = v28 + 32;
        } while (v24 != v25);
        a1 = *(ptr_u *)&local_d0[16];
        v23 = (uint32_t)v27 == 0;
    }
    v40 = (struct s_1419a88c0_0 *)sub_144f97130(24);
    if (v40 != NULL) {
        *(ptr_u *)local_b8 = v21;
        *(uint32_u *)&local_b8[8] = v22;
        sub_1419a88c0(v40, local_b8);
    }
    a1->f0x140_64 = (uint64_t)v40;
    if ((v23 | (v21 == NULL)) == 0) {
        sub_144d9c130(v21); return;
    }
    return;
}

struct s_1419a88c0_0 *sub_1419a88c0(struct s_1419a88c0_0 *a1, struct s_1419a88c0_1 *a2)
{
    uint32_t v1, v2, v9, v11, v13;
    void *v3, *v6, *v16, *v17;
    uint64_t v4, v5, v7, v10, v12, v14, v18, v19, v20;
    struct s_1419a88c0_32 *v8;
    uint128_t v15;
    uint8_t local_58[56];

    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 1;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = (uint64_t)v1 << 5;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v3 + v5;
            v2 = v2 + ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v6, *(uint128_u *)(v6 + 16))) & 7) == 0);
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    a1->f0x11_8 = v2 != 0;
    v7 = v2 + (v2 == 0);
    v8 = (struct s_1419a88c0_32 *)sub_1457f5850(v7);
    v9 = a2->f0x8_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = v9;
        do {
            v14 = a2->f0x0_64 + (v10 << 3);
            v15 = *(uint128_t *)v14;
            v16 = (void *)(v14 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v15, *(uint128_u *)v16)) & 7) == 0) {
                v17 = (void *)v8 + (uint64_t)v11 * 48;
                *(uint128_t *)v17 = v15;
                *(uint128_t *)(v17 + 16) = *(uint128_t *)v16;
                *(uint64_u *)(v17 + 32) = (uint32_t)v10 & 0xfffffffc;
                v13 = a2->f0x8_32;
                v11 = v11 + 1;
            }
            v12 = v12 + 1;
            v10 = v10 + 4;
        } while (v12 < v13);
    }
    if (a1->f0x11_8 == 0) {
        v8->f0x20_64 = 0;
        *(v256_u *)v8 = v256(0, 0, 0, 0);
    }
    sub_14157c700(local_58, v8, (void *)v8 + v7 * 48);
    if (a1->f0x10_8 == 0) {
        v18 = sub_14415d030(local_58, sub_14415cfe0, 0);
    } else {
        v19 = sub_1457f5840(16);
        *(uint64_u *)&g_1499fd358 = v19;
        *(uint32_u *)&g_1499fd360 = 0;
        sub_1419a8a90(local_58, 0);
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v20 = sub_1457f5840((int64_t)*(int32_u *)&g_1499fd360);
        a1->f0x0_64 = v20;
        *(uint64_u *)&g_1499fd358 = v20;
        *(uint32_u *)&g_1499fd360 = 0;
        v18 = sub_1419a8ce0(local_58, 0);
    }
    a1->f0x8_64 = v18;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    return a1;
}

void *sub_1419a8a90(struct s_1419a8a90_0 *a1, int32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v7, v18;
    v256_t v4, v17;
    uint64_t v5, v6, v8, v14, v15, v16, v19, v20, v22, v23, v24;
    float v9, v11;
    uint128_t v10;
    uint8_t v12;
    int32_t v13;
    struct s_1419a8a90_32 *v21;
    uint8_t local_3d8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[48];
    uint8_t local_368[48];

    *(uint32_u *)&g_1499fd360 = *(uint32_u *)&g_1499fd360 + 1;
    v1 = (void *)(((int64_t)a2 << 9) + *(uint64_u *)&g_1499fd358);
    sub_14415ce70(v1);
    v2 = (void *)a1->f0x20_64;
    v3 = ((int64_t)(a1->f0x28_64 - (uint64_t)v2) >> 4) * -6148914691236517205;
    if ((int32_t)v3 > 16) {
        v4 = *(v256_u *)a1;
        *(v256_u *)&local_368[16] = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)local_368 = v4;
        v5 = 1;
        for (;;) {
            v6 = (uint64_t)&local_368[40];
            v7 = 0xffffffff;
            v8 = 0;
            v9 = -3.4028235e38f;
            do {
                v10 = *(uint128_t *)(v6 - 40);
                local_3b8 = *(uint128_t *)(v6 - 24);
                local_3a8 = v10;
                sub_14415d280(&local_3a8, &local_3b8, local_398);
                v11 = as_f32((uint32_t)*(uint128_t *)local_398);
                v12 = ((int32_t)((uint32_t)((*(uint64_u *)v6 - *(uint64_u *)(v6 - 8)) >> 4) * 0xaaaaaaab) > 16) & (v11 > v9);
                v13 = v12 == 0 ? v7 : (uint32_t)v8;
                if (v12 != 0) {
                    v9 = v11;
                }
                v8 = v8 + 1;
                v6 = v6 + 48;
                v7 = v13;
            } while (v5 != v8);
            if (v13 == -1) break;
            v14 = (uint64_t)local_3d8 + (int64_t)v13 * 48;
            v15 = v14 + 112;
            v16 = v5 + 1;
            sub_14157c450(v15, local_398, local_3d8 + v5 * 48 + 112);
            v17 = *(v256_u *)local_398;
            *(v256_u *)(v14 + 128) = *(v256_u *)&local_398[16];
            *(v256_u *)v15 = v17;
            if (v5 == 15) {
                v5 = 16;
                break;
            }
            v5 = v16;
        }
        sub_14415cbb0(v1, local_368, (uint32_t)v5);
        v18 = a2 + 1;
        v19 = (uint64_t)local_368;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v19 + 32);
            if ((int32_t)((uint32_t)((*(uint64_u *)(v19 + 40) - (uint64_t)v21) >> 4) * 0xaaaaaaab) > 1) {
                *(uint64_u *)(v1 + (v20 << 3) + 384) = sub_1419a8a90(v19, v18);
            } else {
                sub_14415cf60(v1, (uint32_t)v20, v21->f0x20_64);
            }
            v20 = v20 + 1;
            v19 = v19 + 48;
        } while ((uint32_t)v5 != v20);
    } else {
        sub_14415c8a0(v1, v2, v3);
        if ((int32_t)v3 >= 1) {
            v22 = v3 & 0x7fffffff;
            v23 = 0;
            v24 = 32;
            do {
                sub_14415cf60(v1, (uint32_t)v23, *(uint64_u *)(a1->f0x20_64 + v24));
                v23 = v23 + 1;
                v24 = v24 + 48;
            } while (v22 != v23);
        }
    }
    return v1;
}

void *sub_1419a8ce0(struct s_1419a8ce0_0 *a1, uint32_t a2)
{
    int32_t v1, v14;
    void *v2, *v3;
    uint32_t v4, v8, v19;
    v256_t v5, v18;
    uint64_t v6, v7, v9, v15, v16, v17, v20, v21, v23, v24, v25;
    float v10, v12;
    uint128_t v11;
    uint8_t v13;
    struct s_1419a8ce0_32 *v22;
    uint8_t local_3d8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[48];
    uint8_t local_368[48];

    v1 = *(uint32_u *)&g_1499fd360;
    v2 = (void *)(((int64_t)v1 << 9) + *(uint64_u *)&g_1499fd358);
    *(uint32_u *)&g_1499fd360 = v1 + 1;
    sub_14415ce70(v2);
    v3 = (void *)a1->f0x20_64;
    v4 = ((int64_t)(a1->f0x28_64 - (uint64_t)v3) >> 4) * -6148914691236517205;
    if ((int32_t)v4 > 16) {
        v5 = *(v256_u *)a1;
        *(v256_u *)&local_368[16] = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)local_368 = v5;
        v6 = 1;
        for (;;) {
            v7 = (uint64_t)&local_368[40];
            v8 = 0xffffffff;
            v9 = 0;
            v10 = -3.4028235e38f;
            do {
                v11 = *(uint128_t *)(v7 - 40);
                local_3b8 = *(uint128_t *)(v7 - 24);
                local_3a8 = v11;
                sub_14415d280(&local_3a8, &local_3b8, local_398);
                v12 = as_f32((uint32_t)*(uint128_t *)local_398);
                v13 = ((int32_t)((uint32_t)((*(uint64_u *)v7 - *(uint64_u *)(v7 - 8)) >> 4) * 0xaaaaaaab) > 16) & (v12 > v10);
                v14 = v13 == 0 ? v8 : (uint32_t)v9;
                if (v13 != 0) {
                    v10 = v12;
                }
                v9 = v9 + 1;
                v7 = v7 + 48;
                v8 = v14;
            } while (v6 != v9);
            if (v14 == -1) break;
            v15 = (uint64_t)local_3d8 + (int64_t)v14 * 48;
            v16 = v15 + 112;
            v17 = v6 + 1;
            sub_14157c450(v16, local_398, local_3d8 + v6 * 48 + 112);
            v18 = *(v256_u *)local_398;
            *(v256_u *)(v15 + 128) = *(v256_u *)&local_398[16];
            *(v256_u *)v16 = v18;
            if (v6 == 15) {
                v6 = 16;
                break;
            }
            v6 = v17;
        }
        sub_14415cbb0(v2, local_368, (uint32_t)v6);
        v19 = a2 + 1;
        v20 = (uint64_t)local_368;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + 32);
            if ((int32_t)((uint32_t)((*(uint64_u *)(v20 + 40) - (uint64_t)v22) >> 4) * 0xaaaaaaab) > 1) {
                *(uint64_u *)(v2 + (v21 << 3) + 384) = sub_1419a8ce0(v20, v19);
            } else {
                sub_14415cf60(v2, (uint32_t)v21, v22->f0x20_64);
            }
            v21 = v21 + 1;
            v20 = v20 + 48;
        } while ((uint32_t)v6 != v21);
    } else {
        sub_14415c8a0(v2, v3, v4);
        if ((int32_t)v4 >= 1) {
            v23 = v4 & 0x7fffffff;
            v24 = 0;
            v25 = 32;
            do {
                sub_14415cf60(v2, (uint32_t)v24, *(uint64_u *)(a1->f0x20_64 + v25));
                v24 = v24 + 1;
                v25 = v25 + 48;
            } while (v23 != v24);
        }
    }
    return v2;
}
