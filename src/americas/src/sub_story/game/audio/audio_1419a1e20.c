#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419a1e20(void *a1, struct s_1419a1f00_1 *a2)
{
    struct s_1419a1e20_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    uint32_t v3, v8, v14;
    bool v7, v12;
    void *v10, *v11;
    struct s_1419a1e20_33 *v13;

    v1 = *(ptr_u *)&g_149df7ab0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = 0x1ffff;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v11 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v12 = v10 == NULL;
            if (v12 || v1->f0x18_64 == 0) {
                if (v12) {
                    v3 = 0x1ffff;
                    break;
                }
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v11, 255);
            }
            sub_1419a1f00(v11, a2);
            v13 = *(ptr_u *)&g_149df7ab0;
            v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    *(uint32_u *)a1 = v3;
    return;
}

struct s_1419a1f00_0 *sub_1419a1f00(struct s_1419a1f00_0 *a1, struct s_1419a1f00_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v11, v13, v21, v22, v23, v26, v30, v31, v34, v36, v38, v46, v47,
        v49;
    void *v3, *v29;
    bool v7, v10, v15, v19, v27, v32, v35, v40, v44, v50;
    uint64_t v8, v24, v28, v33, v48;
    int64_t v12, v14, v16, v17, v18, v37, v39, v41, v42, v43;
    struct s_1419a1f00_35 *v20;
    struct s_140323580_0 *v25;
    struct s_1419a1f00_36 *v45;
    uint64_t local_38;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 64);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    a1->f0x50_64 = a2->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = a2->f0x28_32;
    a1->f0x5c_32 = a2->f0x50_32;
    *(v256_u *)&a1->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    sub_1451acce0((void *)a1 + 164);
    a1->f0xc4_64 = 0;
    a1->f0xcb_32 = 0;
    v1 = atomic_add32((uint64_t)&g_147bb7df4, 1);
    v2 = v1 + 1;
    a1->f0xa0_32 = v2;
    v3 = (void *)a2->f0x30_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            a1->f0x60_32 = v4;
            a1->f0x64_32 = 1;
            v5 = *(uint32_u *)&g_149df73a8;
            for (;;) {
                if ((v5 & 0x1ff0000) == 0) {
                    v6 = atomic_cas32((uint64_t)&g_149df73a8, v5, v5 + 1);
                    v7 = v5 == v6;
                    if (v5 == v6) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = atomic_cas32((uint64_t)&g_149df73a8, v5, v5 + 256);
                    v10 = v5 == v9;
                    if (v5 != v9) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = ((uint32_t)*(uint64_u *)&g_149df73b0 >> 7) & 0xffffff;
                    v12 = *(uint64_u *)&g_149df73b0;
                    v13 = v11;
                    while (v13 != 0) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = *(uint64_u *)&g_149df73b0;
                        } else {
                            v14 = atomic_cas64((uint64_t)&g_149df73b0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                            v15 = v12 == v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b23;
                            v12 = v16;
                        }
                        v13 = v13 - 1;
                    }
                    v17 = *(uint64_u *)&g_149df73b0;
                    do {
                        local_38 = v17;
                        for (; v17 <= 4294967295; v17 = local_38) {
                            if ((uint8_t)sub_140006180(&g_149df73b0, 1, &local_38) != 0) goto L_b23;
                        }
                        v18 = atomic_cas64((uint64_t)&g_149df73b0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v19 = v17 == v18;
                        v17 = v19 ? v17 : v18;
                    } while (local_38 != (uint64_t)v17);
                L_b23:
                    v5 = v8;
                }
            }
            v20 = *(ptr_u *)&g_149df7ab0;
            v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            v23 = *(uint32_u *)&g_149df75a0;
            v24 = *(uint32_u *)&g_149df75a4;
            for (;;) {
                if ((uint32_t)v24 == v23) {
                    v25 = (struct s_140323580_0 *)&g_149df73a8;
                    sub_140323580(v25);
                    return a1;
                }
                v26 = atomic_cas32((uint64_t)&g_149df75a4, (uint32_t)v24, (uint32_t)(v24 + 1));
                v27 = (uint32_t)v24 == v26;
                v28 = v27 ? v24 : (uint64_t)v26;
                if ((uint32_t)v24 != v26) {
                    v24 = v28;
                } else {
                    break;
                }
            }
            v29 = *(ptr_u *)&g_149df75a8;
            v25 = (struct s_140323580_0 *)&g_149df73a8;
            goto L_b48;
        }
    }
    v30 = *(uint32_u *)&g_149df7390;
    for (;;) {
        if ((v30 & 0x1ff0000) == 0) {
            v31 = atomic_cas32((uint64_t)&g_149df7390, v30, v30 + 1);
            v32 = v30 == v31;
            if (v30 == v31) break;
            v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
        } else {
            v33 = v30;
            v34 = atomic_cas32((uint64_t)&g_149df7390, v30, v30 + 256);
            v35 = v30 == v34;
            if (v30 != v34) {
                v30 = v35 ? v33 : (uint64_t)v34;
                continue;
            }
            v36 = ((uint32_t)*(uint64_u *)&g_149df7398 >> 7) & 0xffffff;
            v37 = *(uint64_u *)&g_149df7398;
            v38 = v36;
            while (v38 != 0) {
                if (v37 < 4294967296) {
                    pause();
                    v37 = *(uint64_u *)&g_149df7398;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_149df7398, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) goto L_b41;
                    v37 = v41;
                }
                v38 = v38 - 1;
            }
            v42 = *(uint64_u *)&g_149df7398;
            do {
                local_38 = v42;
                for (; v42 <= 4294967295; v42 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149df7398, 1, &local_38) != 0) goto L_b41;
                }
                v43 = atomic_cas64((uint64_t)&g_149df7398, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v44 = v42 == v43;
                v42 = v44 ? v42 : v43;
            } while (local_38 != (uint64_t)v42);
        L_b41:
            v30 = v33;
        }
    }
    v45 = *(ptr_u *)&g_149df7ab0;
    v46 = (uint32_t)(((uint64_t)a1 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
    v22 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
    v47 = *(uint32_u *)&g_149df7490;
    v48 = *(uint32_u *)&g_149df7494;
    for (;;) {
        if ((uint32_t)v48 == v47) {
            v25 = (struct s_140323580_0 *)&g_149df7390;
            sub_140323580(v25);
            return a1;
        }
        v49 = atomic_cas32((uint64_t)&g_149df7494, (uint32_t)v48, (uint32_t)(v48 + 1));
        v50 = (uint32_t)v48 == v49;
        v28 = v50 ? v48 : (uint64_t)v49;
        if ((uint32_t)v48 != v49) {
            v48 = v28;
        } else {
            break;
        }
    }
    v29 = *(ptr_u *)&g_149df7498;
    v25 = (struct s_140323580_0 *)&g_149df7390;
L_b48:
    if (v29 == NULL) {
        sub_140323580(v25);
        return a1;
    }
    *(uint32_u *)(v29 + ((uint64_t)(uint32_t)v28 << 2)) = v22;
    sub_140323580(v25);
    return a1;
}
