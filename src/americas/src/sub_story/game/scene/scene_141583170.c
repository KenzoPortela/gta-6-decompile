#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141583170.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/peds/peds_1415835a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141583170(struct s_141583170_0 *a1)
{
    uint16_t v1, v2, v3, v8, v9, v16, v17;
    struct s_141583170_32 *v4;
    struct s_141583170_33 *v5, *v40;
    uint64_t v6, v11, v12, v15, v19, v20, v23, v26, v27, v28, v34, v35;
    uint128_t v7, v29;
    struct s_141583170_34 *v10, *v18;
    void *v13, *v14, *v21, *v25, *v30, *v32, *v33, *v36, *v37, *v38;
    struct s_141583170_35 *v22;
    uint32_t v24, v31;
    v256_t v39;

    v1 = *(uint16_u *)&g_14a9d7550;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7548;
    } else {
        *(uint16_u *)&g_14a9d7550 = v2;
        *(uint16_u *)&g_14a9d7552 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7548 = 0;
            return;
        }
        v4 = (struct s_141583170_32 *)sub_141583510(v2);
        *(ptr_u *)&g_14a9d7548 = v4;
        v3 = *(uint16_u *)&g_14a9d7550;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_141583170_33 *)a1->f0x0_64;
    v6 = (uint64_t)v3 * 88 + (uint64_t)v5;
    do {
        v4->f0x0_8 = v5->f0x0_8;
        if ((void *)v4 == v5) {
            v7 = *(uint128_u *)((void *)v5 + 24);
            *(uint128_u *)((void *)v4 + 37) = *(uint128_u *)((void *)v5 + 37);
            *(uint128_u *)((void *)v4 + 24) = v7;
        } else {
            v8 = v4->f0x10_16;
            if (v8 != v5->f0x10_16) {
                v9 = v4->f0x12_16;
                if (v9 != 0) {
                    v10 = (struct s_141583170_34 *)v4->f0x8_64;
                    v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
                    v12 = 0;
                    do {
                        v13 = (void *)v10 + v12;
                        *(uint32_u *)(v13 + 12) = 0;
                        v14 = v13 + 16;
                        v15 = *(uint64_u *)v14;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        *(uint32_u *)(v13 + 8) = 0;
                        *(uint64_u *)v14 = 0;
                        v12 = v12 + 24;
                    } while (v11 != v12);
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                }
                v16 = v5->f0x10_16;
                if (v4->f0x10_16 == v16) {
                    v17 = v16;
                    v18 = (struct s_141583170_34 *)v4->f0x8_64;
                } else {
                    v4->f0x10_16 = v16;
                    v4->f0x12_16 = v16;
                    if (v16 == 0) {
                        v4->f0x8_64 = 0;
                        goto L_b19;
                    }
                    v19 = (uint64_t)((uint32_t)v16 << 3) * 3;
                    v18 = (struct s_141583170_34 *)sub_144d9c140(8, v19);
                    v20 = 0;
                    do {
                        v21 = (void *)v18 + v20;
                        if (v21 != NULL) {
                            *(uint32_u *)v21 = 0;
                            *(uint128_u *)(v21 + 8) = 0;
                        }
                        v20 = v20 + 24;
                    } while (v19 != v20);
                    v4->f0x8_64 = (uint64_t)v18;
                    v17 = v4->f0x10_16;
                }
            } else {
                v17 = v8;
                v18 = (struct s_141583170_34 *)v4->f0x8_64;
            }
            if (v17 != 0) {
                v22 = (struct s_141583170_35 *)v5->f0x8_64;
                v23 = (uint64_t)((uint32_t)v17 << 3) * 3;
                do {
                    v18->f0x0_32 = v22->f0x0_32;
                    if ((void *)v22 == v18) goto continue_b18;
                    v18->f0xc_32 = 0;
                    v24 = v22->f0xc_32;
                    if (v24 == 0) goto continue_b18;
                    v25 = (void *)v22->f0x10_64;
                    v26 = (uint64_t)v24 << 2;
                    if (v18->f0x8_32 < v24) {
                        v27 = v18->f0x10_64;
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        v18->f0x10_64 = 0;
                        v18->f0x8_32 = 0;
                        v28 = sub_144d9c140(4, v26);
                        v18->f0x10_64 = v28;
                        if (v28 == 0) {
                            __trap("bp");
                        }
                        v18->f0x8_32 = v24;
                    }
                    memcpy(v18->f0x10_64, v25, v26);
                    v18->f0xc_32 = v24;
                continue_b18:
                    v22 = (void *)v22 + 24;
                    v18 = (void *)v18 + 24;
                    v23 = v23 - 24;
                } while (v23 != 0);
            }
        L_b19:
            v29 = *(uint128_u *)((void *)v5 + 24);
            *(uint128_u *)((void *)v4 + 37) = *(uint128_u *)((void *)v5 + 37);
            *(uint128_u *)((void *)v4 + 24) = v29;
            v30 = (void *)v4->f0x40_64;
            v4->f0x3c_32 = 0;
            v31 = v5->f0x3c_32;
            if (v31 == 0) goto continue_b29;
            v32 = (void *)v5->f0x40_64;
            if (v4->f0x38_32 < v31) {
                if (v30 != NULL) {
                    sub_144d9c130(v30);
                }
                v4->f0x40_64 = 0;
                v4->f0x38_32 = 0;
                v30 = (void *)sub_144d9c140(16, (uint64_t)v31 << 7);
                v4->f0x40_64 = (uint64_t)v30;
                if (v30 == NULL) {
                    __trap("bp");
                }
                v4->f0x38_32 = v31;
            }
            v33 = v32 + 48;
            v34 = (uint64_t)v31 << 7;
            v35 = 0;
            do {
                v36 = v30 + v35;
                if (v36 != NULL) {
                    v37 = v33 + v35;
                    *(uint32_u *)(v36 + 16) = *(uint32_u *)(v37 - 32);
                    *(uint128_t *)v36 = *(uint128_t *)(v37 - 48);
                    v38 = v36 + 24;
                    *(uint64_u *)v38 = 0;
                    *(uint64_u *)v38 = *(uint64_u *)(v37 - 24);
                    *(uint8_t *)(v36 + 32) = *(uint8_t *)(v37 - 16);
                    *(uint8_t *)(v36 + 33) = *(uint8_t *)(v37 - 15);
                    v39 = *(v256_u *)(v37 + 32);
                    *(v256_u *)(v36 + 48) = *(v256_u *)v37;
                    *(v256_u *)(v36 + 80) = v39;
                    *(uint64_u *)(v36 + 112) = *(uint64_u *)(v37 + 64);
                }
                v35 = v35 + 128;
            } while (v34 != v35);
            v4->f0x3c_32 = v31;
        }
    continue_b29:
        v4->f0x50_8 = v5->f0x50_8;
        v40 = (void *)v5 + 88;
        v4->f0x48_64 = v5->f0x48_64;
        v5 = v40;
        v4 = (void *)v4 + 88;
    } while ((uint64_t)v5 != v6);
    return;
}

void *sub_141583510(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 88;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(uint64_u *)(v4 + 8) = 0;
                *(uint32_u *)(v4 + 16) = 0;
                *(uint8_t *)v4 = 1;
                *(uint128_u *)(v4 + 56) = 0;
                *(uint64_u *)(v4 + 72) = 0xffffffff00000000;
                sub_1415835a0(v4);
            }
            v3 = v3 + 88;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
