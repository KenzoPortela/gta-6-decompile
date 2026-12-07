#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce7e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1432ce7e0(void *a1, struct s_1432ce7e0_1 *a2, struct s_1432cea80_3 *a3)
{
    uint32_t v1, v3, v22;
    struct s_1432ce7e0_32 *v2;
    void *v4, *v23;
    uint64_t v5, v9, v10, v11, v14, v15, v16, v17, v19;
    struct s_1432ce7e0_34 *v6, *v12, *v20;
    struct s_1432ce7e0_33 *v7, *v8;
    struct s_1432ce7e0_35 *v13, *v18;
    struct s_1432ce7e0_36 *v21;
    uint64_t local_70;
    uint8_t local_68[40];

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x44_32;
    if (v3 == 0) {
        *(uint128_t *)local_68 = 0;
        v4 = (void *)a2->f0x8_64;
        v5 = v1;
        v6 = NULL;
    } else {
        v7 = (struct s_1432ce7e0_33 *)v2->f0x48_64;
        *(ptr_u *)&local_68[32] = a2;
        *(ptr_u *)&local_68[24] = a1;
        v8 = (struct s_1432ce7e0_33 *)v7->f0x0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v7->f0xf_8 < 0 ? (uint64_t)v7 : (v8 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v8),   &v9);
        v6 = (struct s_1432ce7e0_34 *)sub_144d9c140(4, 4);
        v6->f0x0_32 = v9;
        if (v3 != 1) {
            v10 = v7->f0x10_64;
            local_70 = (uint64_t)a3;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v7->f0x1f_8 < 0 ? (uint64_t)&v7->f0x10_64 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10),   &v11);
            v12 = (struct s_1432ce7e0_34 *)sub_144d9c140(4, 8);
            v12->f0x0_32 = v6->f0x0_32;
            sub_144d9c130(v6);
            v12->f0x4_32 = v11;
            if (v3 != 2) {
                v13 = (void *)v7 + 32;
                v14 = 2;
                v15 = ((uint64_t)v3 << 4) - 32;
                v16 = 2;
                v17 = 8;
                do {
                    v18 = (struct s_1432ce7e0_35 *)v13->f0x0_64;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v13->f0xf_8 < 0 ? (uint64_t)v13 : (v18 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v18),   &v19);
                    if (v16 == (uint32_t)v14) {
                        v14 = ((uint32_t)v16 >> 1) + (uint32_t)v16;
                        v20 = (struct s_1432ce7e0_34 *)sub_144d9c140(4, v14 << 2);
                        memcpy(v20, v12, v17);
                        sub_144d9c130(v12);
                        v12 = v20;
                    }
                    *(uint32_u *)((void *)v12 + v17) = v19;
                    v16 = v16 + 1;
                    v13 = (void *)v13 + 16;
                    v15 = v15 - 16;
                    v17 = v17 + 4;
                } while (v15 != 0);
            } else {
                v16 = 2;
                v14 = 2;
            }
            v6 = v12;
            a3 = (struct s_1432cea80_3 *)local_70;
        } else {
            v16 = 1;
            v14 = 1;
        }
        v21 = *(ptr_u *)&local_68[32];
        a1 = *(ptr_u *)&local_68[24];
        v22 = v21->f0x4_32;
        *(uint32_u *)&local_68[4] = v16;
        *(uint32_u *)local_68 = v14;
        *(ptr_u *)&local_68[8] = v6;
        if (v22 == 0) {
            sub_144d9c130(v6);
            return;
        }
        v4 = (void *)v21->f0x8_64;
        v5 = v22;
    }
    v23 = v4 + (v5 << 2);
    do {
        sub_1432cea80(a1, *(uint32_u *)v4, local_68, a3);
        v4 = v4 + 4;
    } while (v4 != v23);
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_1432ce9f0(struct s_1432ce9f0_0 *a1, uint32_t a2)
{
    struct s_1403c9020_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v8;
    void *v6, *v7;

    v1 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)v3 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        do {
            sub_1403c9020(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1432cea80(void *a1, uint32_t a2, struct s_1432cea80_2 *a3, struct s_1432cea80_3 *a4)
{
    struct s_1432cea80_32 *v1;
    uint32_t v2, v5, v6, v9, v11, v14, v21, v22;
    struct s_1432cea80_33 *v3;
    uint64_t v4, v12, v16, v18, v20, v23, v25, v28;
    void *v7, *v8, *v10, *v15, *v26, *v27, *v29;
    struct s_1403c9020_0 *v13, *v17, *v19, *v24;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x64_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1432cea80_33 *)v1->f0x68_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    while (v3->f0x0_32 != a2) {
        if (v4 == 24) {
            return;
        }
        v3 = (void *)v3 + 24;
        v4 = v4 - 24;
    }
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = a3->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v3->f0x10_64;
    v8 = v7 + ((uint64_t)v5 << 2);
    v9 = v6;
    for (;;) {
        if (v9 != 0) {
            v10 = (void *)a3->f0x8_64;
            v11 = *(uint32_u *)v7;
            v12 = 0;
            while (*(uint32_u *)(v10 + (v12 << 2)) != v11) {
                v12 = v12 + 1;
                if (v9 == v12) goto L_b21;
            }
            v13 = (struct s_1403c9020_0 *)a4->f0x8_64;
            v14 = a4->f0x4_32;
            v15 = (void *)(((uint64_t)(uint32_t)v12 << 4) + *(uint64_u *)(*(uint64_u *)a1 + 72));
            if (v14 == 0) {
                v16 = 0;
                v17 = v13;
            } else {
                v18 = (uint64_t)v14 << 4;
                v19 = (void *)v13 + v18;
                v17 = v13;
                for (;;) {
                    if ((uint8_t)sub_14221cc00(v17, v15) != 0) break;
                    if (v18 == 16) {
                        v17 = v19;
                        break;
                    }
                    v17 = (void *)v17 + 16;
                    v18 = v18 - 16;
                }
                v16 = v14;
            }
            v20 = (uint32_t)v16;
            if ((uint64_t)v17 == (v20 << 4) + (uint64_t)v13) {
                if ((uint32_t)v16 == a4->f0x0_32) {
                    v21 = ((uint32_t)v16 < 2 ? 1 : (uint32_t)v16 >> 1) + (uint32_t)v16;
                    v13 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v21 << 4);
                    v22 = a4->f0x4_32;
                    if (v22 != 0) {
                        v23 = (uint64_t)v22 << 4;
                        v24 = (struct s_1403c9020_0 *)a4->f0x8_64;
                        v25 = 0;
                        do {
                            v26 = (void *)v13 + v25;
                            if (v26 != NULL) {
                                v27 = (void *)v24 + v25;
                                *(uint128_u *)v26 = *(uint128_u *)v27;
                                *(uint128_u *)v27 = 0;
                            }
                            v25 = v25 + 16;
                        } while (v23 != v25);
                        do {
                            sub_1403c9020(v24);
                            v24 = (void *)v24 + 16;
                            v23 = v23 - 16;
                        } while (v23 != 0);
                    }
                    v28 = a4->f0x8_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    a4->f0x8_64 = (uint64_t)v13;
                    a4->f0x0_32 = v21;
                    v16 = a4->f0x4_32;
                    v20 = v16;
                }
                a4->f0x4_32 = (uint32_t)v16 + 1;
                if (v13 != NULL) {
                    v29 = (void *)v13 + (v20 << 4);
                    if (*(int8_t *)(v15 + 15) < 0) {
                        *(uint128_u *)v29 = *(uint128_u *)v15;
                    } else {
                        sub_1401bd1f0(v29, *(uint64_u *)v15, *(uint16_u *)(v15 + 8));
                    }
                }
            }
        }
    L_b21:
        v7 = v7 + 4;
        if (v7 == v8) break;
        v9 = a3->f0x4_32;
    }
    return;
}
