#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079760.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5f290.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb51f0.h"

int8_t sub_144079760(struct s_144079760_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v9;
    uint32_t v3, v7, v8, v10;
    struct s_144079760_32 *v5, *v6;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)a3 != 0) {
        v1 = sub_1440798d0(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if ((uint8_t)a4 != 0) {
        v2 = sub_144079c40(a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = a1->f0x4_32;
    v4 = *(uint64_u *)a2;
    if (__builtin_expect(!!((v3 >> 12) & 1), 1)) {
        v5 = NULL;
        v6 = (void *)a1 + ((uint64_t)(v3 & 0x1f) << 2) + ((uint64_t)((v3 >> 5) & 0x3f) << 2) + 8;
        do {
            if (v5 == NULL) {
                for (;;) {
                    if ((uint8_t)sub_144079760(v6, a2, a3, a4)   == 0) {
                        v5 = v6;
                        break;
                    }
                    sub_145bb51f0(0, v6, a1, a2);
                    if ((a1->f0x5_8 & 0x10) == 0) goto break_b15;
                }
            } else {
                for (;;) {
                    if ((uint8_t)sub_144079760(v6, a2, a3, a4)   == 0) {
                        v5 = v6;
                        break;
                    }
                    sub_145bb51f0(v5, v6, a1, a2);
                    v7 = a1->f0x4_32 & 0x1000;
                    v6 = v7 == 0 ? NULL : v6;
                    if (v5->f0x4_32 < 8192) goto break_b15;
                    if (v7 == 0) goto break_b15;
                }
            }
            v8 = v5->f0x4_32;
            v6 = (void *)v5 + ((uint64_t)(v8 >> 13) << 2) + 8;
        } while (v8 > 8191);
    }
break_b15:
    v9 = *(uint64_u *)a2;
    if (v4 != v9) {
        v10 = a1->f0x4_32;
        if (v10 >= 8192) {
            a1->f0x4_32 = (v10 & 0x1fff) | ((v10 - ((((uint32_t)v4 - (uint32_t)v9) & 0xfffffffc) << 11)) & 0xffffe000);
        }
    }
    return 0;
}

int32_t sub_1440798d0(struct s_1440798d0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v9, v10, v19, v20, v25, v27, v31, v33;
    struct s_1440798d0_32 *v3, *v5;
    void *v4, *v16, *v23;
    uint64_t v7, v11, v12, v18, v21, v26, v29, v34, v35;
    struct s_1403c9020_0 *v13;
    struct s_1428d7aa0_0 *v14, *v15, *v17;
    struct s_1440798d0_33 *v22, *v24;
    struct s_1440798d0_34 *v28, *v30, *v32;
    uint8_t local_68[16];
    uint8_t local_50[16];

    *(uint128_t *)local_68 = 0;
    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2) + 8;
        v4 = (void *)v3 + ((uint64_t)v2 << 2);
        for (;;) {
            if (v3->f0x0_32 == 0x2fbe482d) break;
            v5 = (void *)v3 + 4;
            for (;;) {
                v6 = v5->f0x0_32;
                if ((~((0x1010100 - v6) | v6) & 0x80808080) == 0) {
                    v5 = (void *)v5 + 4;
                } else {
                    break;
                }
            }
            if ((void *)&v5->f0x4_8 == v4) goto L_b20;
            v3 = (void *)v5 + 4;
        }
        if (v3->f0x4_8 != 0) {
            v7 = strlen((void *)v3 + 4);
            sub_1401bd1f0(local_50, (void *)v3 + 4, (uint32_t)v7);
            v8 = ((uint64_t)&v3->f0x4_8 & 0xffffffffffffff00) | 1;
            sub_141ceaf40(local_50, local_68, &g_1467783be, 1);
            v9 = *(uint32_u *)&local_68[4];
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v10 = 0;
                goto L_b47;
            }
            v11 = 0;
            v12 = 0;
            v10 = v9;
            for (;;) {
                v13 = *(ptr_u *)&local_68[8];
                v14 = (void *)v13 + v11;
                sub_1428d7aa0(v14);
                sub_1428d8290(v14);
                v15 = *(ptr_u *)v14;
                v16 = (void *)v14 + 15;
                if ((uint8_t)sub_145b5f290(*(int8_t *)v16 < 0 ? (uint64_t)v14 : (v15 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v15)) != 0) break;
                if ((uint8_t)sub_1428d7bf0(v14, &g_14678a1f7) == 0) goto continue_b11;
                v17 = *(ptr_u *)v14;
                if ((uint8_t)sub_145b5f290((*(int8_t *)v16 < 0 ? (uint64_t)v14 : (v17 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v17)) + 1) == 0) {
                    v10 = *(uint32_u *)&local_68[4];
                    v13 = *(ptr_u *)&local_68[8];
                    break;
                }
                v10 = *(uint32_u *)&local_68[4];
            continue_b11:
                v12 = v12 + 1;
                if (v12 >= v10) goto L_b47;
                v11 = v11 + 16;
            }
            sub_1403c9020(local_50);
            if (v10 != 0) {
                v18 = (uint64_t)v10 << 4;
                do {
                    sub_1403c9020(v13);
                    v13 = (void *)v13 + 16;
                    v18 = v18 - 16;
                } while (v18 != 0);
            }
        }
    }
L_b20:
    *(uint32_u *)&local_68[4] = 0;
    v19 = a1->f0x4_32;
    v20 = (v19 >> 5) & 0x3f;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        v21 = *(uint64_u *)&local_68[8];
        v8 = 0;
        goto L_b50;
    }
    v22 = (void *)a1 + 8 + ((uint64_t)(v19 & 0x1f) << 2);
    v23 = (void *)v22 + ((uint64_t)v20 << 2);
    for (;;) {
        if (v22->f0x0_32 == 0xf3760873) break;
        v24 = (void *)v22 + 4;
        for (;;) {
            v25 = v24->f0x0_32;
            if ((~((0x1010100 - v25) | v25) & 0x80808080) == 0) {
                v24 = (void *)v24 + 4;
            } else {
                break;
            }
        }
        if ((void *)&v24->f0x4_8 == v23) {
            v21 = *(uint64_u *)&local_68[8];
            v8 = 0;
            goto L_b50;
        }
        v22 = (void *)v24 + 4;
    }
    if (v22->f0x4_8 == 0) {
        v21 = *(uint64_u *)&local_68[8];
        v8 = 0;
        goto L_b50;
    }
    v26 = strlen((void *)v22 + 4);
    sub_1401bd1f0(local_50, (void *)v22 + 4, (uint32_t)v26);
    v8 = ((uint64_t)&v22->f0x4_8 & 0xffffffffffffff00) | 1;
    sub_141ceaf40(local_50, local_68, &g_1467783be, 1);
    v27 = *(uint32_u *)&local_68[4];
    if (v27 == 0) {
        v10 = v27;
    } else {
        v28 = *(ptr_u *)&local_68[8];
        v29 = v27;
        for (;;) {
            sub_1428d7aa0(v28);
            sub_1428d8290(v28);
            v30 = (struct s_1440798d0_34 *)v28->f0x0_64;
            v31 = (uint32_t)sub_144fc21d0((int8_t)v28->f0xf_8 < 0 ? (uint64_t)v28 : (v30 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v30), 0);
            if (v31 == 0xcc2d4526) {
                if ((uint32_t)sub_14501ad20() == 1) break;
            } else if (v31 == 0x1d3530d1) {
                if ((uint32_t)sub_14501ad20() == 2) break;
            } else if (v31 == 0xdf3407b5) break;
            if ((uint8_t)sub_1428d7bf0(v28, &g_14678a1f7) == 0) goto continue_b43;
            v32 = (struct s_1440798d0_34 *)v28->f0x0_64;
            v33 = (uint32_t)sub_144fc21d0(((int8_t)v28->f0xf_8 < 0 ? (uint64_t)v28 : (v32 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v32)) + 1, 0);
            if (!(v33 == 0xcc2d4526)) {
                if (v33 == 0xdf3407b5) goto continue_b43;
                if (v33 != 0x1d3530d1) break;
                if ((uint32_t)sub_14501ad20() != 2) break;
            } else {
                if ((uint32_t)sub_14501ad20() != 1) break;
            }
        continue_b43:
            if (v29 == 1) {
                v10 = v27;
                goto L_b47;
            }
            v28 = (void *)v28 + 16;
            v29 = v29 - 1;
        }
        v10 = v27;
        v8 = 0;
    }
L_b47:
    sub_1403c9020(local_50);
    v21 = *(uint64_u *)&local_68[8];
    if (v10 != 0) {
        v34 = (uint64_t)v10 << 4;
        v35 = 0;
        do {
            sub_1403c9020(v21 + v35);
            v35 = v35 + 16;
        } while (v34 != v35);
    }
L_b50:
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return v8;
}

int8_t sub_144079c40(struct s_144079c40_0 *a1)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v5;
    void *v4;
    struct s_144079c40_32 *v6, *v7;
    uint8_t v9;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1 & 0x1f;
        v4 = (void *)a1 + (v3 << 2);
        v5 = (uint64_t)v4 + ((uint64_t)v2 << 2) + 8;
        v6 = v4 + 8;
        for (;;) {
            if (v6->f0x0_32 == 0x79e2bb39) break;
            v7 = (void *)v6 + 4;
            for (;;) {
                v8 = v7->f0x0_32;
                if ((~((0x1010100 - v8) | v8) & 0x80808080) == 0) {
                    v7 = (void *)v7 + 4;
                } else {
                    break;
                }
            }
            if ((uint64_t)&v7->f0x4_8 == v5) {
                return 0;
            }
            v6 = (void *)v7 + 4;
            v3 = 0;
        }
        v9 = (v6->f0x4_8 & 0xdf) == 84;
    } else {
        v9 = 0;
    }
    return v9;
}
