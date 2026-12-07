#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911cb0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"

void sub_141911cb0(struct s_141911cb0_0 *a1)
{
    uint64_t v1, v4, v5, v9, v10, v13, v14, v15, v16, v18, v21, v23, v27, v29;
    struct s_141911cb0_32 *v2, *v3;
    void *v6, *v17, *v22;
    uint32_t v7, v8, v11, v19, v24, v26, v30;
    int32_t v12, v20, v25, v28;
    uint8_t local_128[36];
    uint32_t local_104;
    uint8_t local_100[16];
    uint8_t local_f0[196];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = (struct s_141911cb0_32 *)a1->f0x0_64;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = (void *)v3 + v5;
        v7 = *(uint32_u *)v6;
        if (v7 == 0xb51a6a1a) {
            sub_141912020(v2, (void *)a1 + v5 + 16);
            v1 = (int32_t)a1->f0xd0_32;
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = v1;
            if (v4 == 0) {
                v3 = v2;
                v4 = 0;
                continue;
            }
            v4 = v4 - 1;
            sub_141912020(v2, (void *)v2 + v5 - 4);
            a1->f0x0_64 = (uint64_t)v2;
            v1 = (int32_t)a1->f0xd0_32;
        } else {
            if (__builtin_expect(!!(v7 == 0x93bfa76d), 1)) {
                if (v1 > v4 + 1) {
                    v8 = *(uint32_u *)(v6 + 4);
                    if (v8 != 0) {
                        v9 = v4 + 2;
                        *(v256_u *)&local_f0[160] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_f0[128] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_f0[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_f0[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_f0[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_f0 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_f0[192] = 0;
                        *(ptr_u *)local_100 = local_f0;
                        *(uint64_u *)&local_100[8] = 0;
                        if (__builtin_expect(!!(v9 < v1), 0)) {
                            v10 = 0;
                            do {
                                v11 = *(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v9 << 2));
                                if (__builtin_expect(!!(v11 != 0), 0)) {
                                    *(uint32_u *)&local_f0[192] = v10 + 1;
                                    *(uint32_u *)(local_128 + ((int64_t)(int32_t)v10 << 2) + 56) = v11;
                                    v10 = *(int32_u *)&local_f0[192];
                                    *(ptr_u *)local_100 = local_f0;
                                    *(uint64_u *)&local_100[8] = v10;
                                }
                                v9 = v9 + 1;
                            } while (v1 != v9);
                        }
                        sub_141912030(v2, (void *)v2 + v5, (void *)v2 + ((int64_t)(int32_t)a1->f0xd0_32 << 2));
                        v12 = a1->f0xd0_32;
                        a1->f0x0_64 = (uint64_t)v2;
                        a1->f0x8_64 = v12;
                        if (v12 == 0) {
                            v13 = 0;
                        } else {
                            v13 = v12;
                            v14 = (uint32_t)(v12 - 1);
                            while (*(uint32_u *)((void *)a1 + (v13 << 2) + 12) != v8) {
                                v15 = v13 - 1;
                                a1->f0xd0_32 = v14;
                                a1->f0x0_64 = (uint64_t)v2;
                                a1->f0x8_64 = v15;
                                if (v13 == 1) {
                                    v13 = 0;
                                    break;
                                }
                                v13 = v15;
                                v14 = (uint32_t)(v14 - 1);
                            }
                        }
                        if ((void *)local_100 == a1) {
                            v16 = *(uint64_u *)&local_100[8];
                            v17 = *(ptr_u *)local_100;
                            v18 = 0;
                            while (v16 != v18) {
                                v19 = *(uint32_u *)(v17 + (v18 << 2));
                                if (v19 != 0) {
                                    v20 = a1->f0xd0_32;
                                    a1->f0xd0_32 = v20 + 1;
                                    *(uint32_u *)((void *)a1 + ((int64_t)v20 << 2) + 16) = v19;
                                }
                                v18 = v18 + 1;
                            }
                        } else {
                            v21 = *(uint64_u *)&local_100[8];
                            v22 = *(ptr_u *)local_100;
                            v23 = 0;
                            while (v21 != v23) {
                                v24 = *(uint32_u *)(v22 + (v23 << 2));
                                if (v24 != 0) {
                                    v25 = a1->f0xd0_32;
                                    a1->f0xd0_32 = v25 + 1;
                                    *(uint32_u *)((void *)a1 + ((int64_t)v25 << 2) + 16) = v24;
                                }
                                v23 = v23 + 1;
                            }
                        }
                        v1 = (int32_t)a1->f0xd0_32;
                        a1->f0x0_64 = (uint64_t)v2;
                        a1->f0x8_64 = v1;
                        v3 = v2;
                        v4 = v13 + 1;
                        continue;
                    }
                }
                sub_141912020(v2, (void *)v2 + v5);
            } else {
                if (__builtin_expect(!!(v7 != 0x6d2aefa5), 0)) {
                    v4 = v4 + 1;
                    continue;
                }
                v26 = v3->f0x0_32;
                v27 = v4 + 1;
                *(v256_u *)&local_f0[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f0[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f0[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f0[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_f0[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_f0 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_f0[192] = 0;
                *(ptr_u *)local_100 = local_f0;
                *(uint64_u *)&local_100[8] = 0;
                if (v27 >= v1) {
                    if ((void *)local_100 == a1) goto L_b48;
                    a1->f0xd0_32 = 0;
                    v28 = 0;
                } else {
                    v29 = 0;
                    do {
                        v30 = *(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v27 << 2));
                        if (v30 != 0) {
                            *(uint32_u *)&local_f0[192] = v29 + 1;
                            *(uint32_u *)(local_128 + ((int64_t)(int32_t)v29 << 2) + 56) = v30;
                            v29 = *(int32_u *)&local_f0[192];
                            *(ptr_u *)local_100 = local_f0;
                            *(uint64_u *)&local_100[8] = v29;
                        }
                        v27 = v27 + 1;
                    } while (v1 != v27);
                    if ((void *)local_100 == a1) goto L_b48;
                    a1->f0xd0_32 = v29;
                    if ((uint32_t)v29 == 0) {
                        v28 = 0;
                    } else {
                        memcpy(v2, local_f0, (int64_t)(int32_t)v29 << 2);
                        v28 = a1->f0xd0_32;
                    }
                }
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_64 = v28;
            L_b48:
                local_104 = v26;
                sub_1415409c0(v2, v2, &local_104);
            }
            v1 = (int32_t)a1->f0xd0_32;
            a1->f0x0_64 = (uint64_t)v2;
        }
        a1->f0x8_64 = v1;
        v3 = v2;
    } while (v4 < v1);
    return;
}

void sub_141912020(struct s_141912030_0 *a1, void *a2)
{
    sub_141912030(a1, a2, a2 + 4); return;
}

void sub_141912030(struct s_141912030_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0xc0_32;
    v2 = (void *)a1 + (v1 << 2);
    if (v2 != a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = v3 + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = v4 + 4;
        } while (v3 != v2);
        v1 = a1->f0xc0_32;
    }
    a1->f0xc0_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 2);
    return;
}
