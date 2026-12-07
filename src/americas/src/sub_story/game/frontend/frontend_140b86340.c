#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401c2cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/task/ai_14055e0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e0020.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"
#include "americas/src/sub_story/game/frontend/frontend_1454819c0.h"
#include "americas/src/sub_story/game/physics/physics_145a01b10.h"

void sub_140b86340(struct s_140b86340_0 *a1, struct s_140846130_1 *a2, void *a3, void *a4)
{
    struct s_140b86340_33 *v1, *v8, *v21;
    void *v2, *v11, *v13, *v22;
    uint64_t v3, v4, v7, v10, v12, v15, v17, v18, v19, v20;
    struct s_140846130_0 *v5;
    uint32_t v6, v9, v14;
    struct s_145a01cc0_0 *v16;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[24];
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = (struct s_140b86340_33 *)a1->f0xf98_64;
    local_80 = (uint64_t)a4;
    local_78 = (uint64_t)a3;
    *(v256_u *)((void *)v1 + 0x3a38) = v256(0, 0, 0, 0);
    v2 = (void *)v1 + 6464;
    *(v256_u *)((void *)v1 + 0x3a20) = v256(0, 0, 0, 0);
    local_70 = (uint64_t)v1 + 64;
    sub_140b866c0(a1);
    sub_140b86640(*(uint64_u *)(a1->f0xf98_64 + 4352));
    sub_140845d10(v2);
    v3 = *(uint64_u *)(a1->f0xf98_64 + 0x3a08);
    v4 = *(uint64_u *)(a1->f0xf98_64 + 0x3a10);
    sub_140845e20(a1->f0xf98_64, v3, v4, a2, 1);
    sub_140845d40(a1->f0xf98_64 + 4312, v3, v4);
    sub_140845db0(v2);
    sub_140b86630(v1->f0x1944_32, v1->f0x1948_64, v1->f0x48_64, v1->f0x50_64, local_48, local_50);
    sub_140b867b0(a1->f0xf98_64 + 4312, a2);
    v5 = (struct s_140846130_0 *)local_70;
    *(uint64_u *)local_68 = local_78;
    *(ptr_u *)&local_68[8] = a2;
    *(uint64_u *)&local_68[16] = a1->f0xf98_64;
    sub_140846130(v5, a2, local_48, local_50);
    sub_140b86910(a1, a2);
    sub_140845cf0(a1->f0xf98_64 + 6464);
    v6 = *(uint32_u *)(a1->f0xf98_64 + 0x3dd4);
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    *(uint32_u *)v7 = v6;
    sub_1406e0170(local_68, 1);
    sub_1406e00a0(local_68, 1);
    sub_1406e00d0(local_68, 1);
    if (__builtin_expect(!!(v6 == 0), 1)) {
        *(uint32_u *)v7 = 0;
        return;
    }
    *(uint64_u *)local_68 = local_80;
    v8 = (struct s_140b86340_33 *)a1->f0xf98_64;
    v9 = v8->f0x3a64_32;
    if (v9 < v6) {
        v10 = (uint64_t)v6 * 88;
        v11 = (void *)v8 + 0x3ab8;
        v12 = (uint64_t)v9 * 88;
        do {
            v13 = v11 + v12;
            *(uint64_u *)(v13 - 16) = 0xffffffff;
            *(uint64_u *)(v13 - 8) = 0;
            *(uint32_u *)v13 = 0;
            *(v256_u *)(v13 - 48) = v256(0, 0, 0, 0);
            v12 = v12 + 88;
        } while (v10 != v12);
    }
    v8->f0x3a64_32 = v6;
    v14 = v8->f0x3c7c_32;
    if (v14 < v6) {
        v15 = (uint64_t)v14 * 56;
        v16 = (void *)v8 + v15 + 0x3c80;
        v17 = (uint64_t)v6 * 56 - v15;
        do {
            sub_145a01cc0(v16);
            v16 = (void *)v16 + 56;
            v17 = v17 - 56;
        } while (v17 != 0);
    }
    v8->f0x3c7c_32 = v6;
    v18 = 0;
    v19 = 0x3ab8;
    v20 = 0x3c80;
    do {
        v21 = (struct s_140b86340_33 *)a1->f0xf98_64;
        v22 = (void *)v21 + v19;
        *(uint32_u *)(v22 - 16) = v18;
        *(uint64_u *)(v22 - 24) = 0;
        *(uint64_u *)(v22 - 8) = 0;
        v18 = v18 + 1;
        *(uint128_u *)(v22 - 48) = *(uint128_u *)local_68;
        *(uint64_u *)(v22 - 32) = *(uint64_u *)&local_68[16];
        *(ptr_u *)(v22 - 40) = (void *)v21 + v20;
        *(uint32_u *)v22 = 0;
        v19 = v19 + 88;
        v20 = v20 + 56;
    } while (v6 != v18);
    sub_1401c2cd0(local_68, a1->f0xf98_64 + 0x3a60, v6);
    *(uint32_u *)v7 = 0;
    return;
}

void sub_140b86630(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_1454819c0(a1, a2, a3, a4, a5, a6); return;
}

void sub_140b86640(struct s_140b86640_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)&g_14abce1e8;
    do {
        v2 = a1->f0x8_64;
        if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
            v3 = (void *)(((((uint64_t)a1 - v1) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8);
            v4 = a1->f0x20_64 + (v2 & 0xfffffffffffffffc);
            memset(v3, 0, ((v4 + (v4 == 0) + (uint64_t)v3 - 1) >> 9) - ((uint64_t)v3 >> 9) + 1);
        }
        a1 = (struct s_140b86640_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return;
}

void sub_140b866c0(struct s_140b866c0_0 *a1)
{
    uint32_t v1, v4, v11;
    uint64_t v2, v3, v5, v6, v7, v8, v9;
    void *v10;
    bool v12;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        return;
    }
    v2 = -v1;
    v3 = 0;
    v4 = 0;
    v5 = 1;
    for (;;) {
        v6 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v3 << 3)) + ((uint64_t)v4 << 3));
        if (((uint8_t)v6 & 1) != 0) {
            v7 = v6 & 0xfffffffffffffffe;
            if (v7 != 0) {
                v8 = ((v7 + 0x3fff) >> 9) - (v6 >> 9);
                v9 = v8 + 1;
                v10 = (void *)((((v7 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8);
                if (__builtin_expect(!!(v8 != 31), 1)) {
                    memset(v10, 0, v9);
                } else {
                    *(v256_u *)v10 = v256(0, 0, 0, 0);
                }
            }
        }
        if ((uint32_t)v5 < v1) {
            v11 = v4 + 1;
            v12 = v11 >> ((uint8_t)(v3 + 5) & 0x1f) != 0;
            v3 = v12 + (uint32_t)v3;
            v4 = v12 ? 0 : v11;
        }
        if (__builtin_expect(!!((uint32_t)(v2 + v5 + 1) != 1), 0)) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140b867b0(struct s_140b867b0_0 *a1, struct s_140b867b0_1 *a2)
{
    struct s_140b867b0_32 *v1;
    struct s_140b867b0_33 *v2;
    uint64_t v3, v5, v10;
    void *v4, *v6, *v8, *v11;
    bool v7;
    struct s_140b867b0_35 *v9;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140b867b0_32 *)a1->f0x0_64;
    v2 = (struct s_140b867b0_33 *)a1->f0x28_64;
    while (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = (void *)v2 + v2->f0x20_64;
        sub_1454819c0(v1->f0x1944_32, v1->f0x1948_64, v4, v4 + (v3 & 0xfffffffffffffffc), &local_48, &local_50);
        if (((uint8_t)v3 & 1) != 0) goto continue_b8;
        if (local_48 == local_50) goto continue_b8;
        v2->f0x8_64 = v3 | 1;
        if (((uint8_t)v3 & 2) == 0) goto continue_b8;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 8);
        v6 = (void *)a2->f0x8_64;
        v7 = v6 == NULL;
        if (!v7) {
            v8 = (void *)a2->f0x0_64;
            if ((uint64_t)v8 != (uint64_t)v6 + 2048) goto L_b7;
        }
        if (!v7) {
            *(uint64_u *)v6 = 127;
        }
        sub_145086330(a2);
        v8 = (void *)a2->f0x0_64;
    L_b7:
        a2->f0x0_64 = (uint64_t)v8 + 16;
        *(ptr_u *)v8 = v4;
        *(uint64_u *)(v8 + 8) = v5;
    continue_b8:
        v2 = (struct s_140b867b0_33 *)v2->f0x0_64;
    }
    v9 = (struct s_140b867b0_35 *)a1->f0x30_64;
    if (v9 == NULL) {
        return;
    }
    do {
        v10 = v9->f0x8_64;
        v11 = (void *)v9 + v9->f0x20_64;
        sub_1454819c0(v1->f0x1944_32, v1->f0x1948_64, v11, v11 + (v10 & 0xfffffffffffffffc), &local_48, &local_50);
        if (((uint8_t)v10 & 1) != 0) goto continue_b18;
        if (local_48 != local_50) {
            v9->f0x8_64 = v10 | 1;
        }
    continue_b18:
        v9 = (struct s_140b867b0_35 *)v9->f0x0_64;
    } while (v9 != NULL);
    return;
}

void sub_140b86910(struct s_140b86910_0 *a1, void *a2)
{
    struct s_140b86910_32 *v1;
    uint32_t v2, v4, v5, v19, v20;
    uint64_t v3, v6, v13, v14, v15, v17;
    void *v7, *v8, *v11, *v12, *v18;
    int64_t v9, v10;
    struct s_140b86910_33 *v16;
    bool v21;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_78 = (uint64_t)a2;
    v1 = (struct s_140b86910_32 *)a1->f0xf98_64;
    local_58 = (uint64_t)a1;
    v2 = a1->f0x108_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(*(uint64_u *)(local_58 + ((uint64_t)(uint32_t)v3 << 3)) + ((uint64_t)v4 << 3)) & 0xfffffffffffffffe;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = (void *)(v6 + 0x4000);
            v8 = (void *)(v6 + 304);
            sub_1454819c0(v1->f0x1944_32, v1->f0x1948_64, v8, v7, &local_48, &local_50);
            v10 = local_50;
            v9 = local_48;
            if (__builtin_expect(!!(v9 != v10 && v9 < v10), 0)) {
                v11 = (void *)v1->f0x1948_64;
                v12 = v11 + (v9 << 3);
                local_70 = (uint64_t)v11 + (v10 << 3);
                v13 = 0xffffffffffffffff;
                do {
                    v14 = *(uint32_u *)v6;
                    v15 = (*(uint64_u *)v12 - (uint64_t)v8) / v14;
                    if (v15 == v13) goto continue_b17;
                    if (v15 >= 0x3ed0 / v14) goto continue_b17;
                    v16 = v8 + v14 * v15;
                    v17 = v16->f0x0_64;
                    if (v17 == 0) goto continue_b17;
                    if (((v17 >= v6) & (v17 < (uint64_t)v7)) != 0) goto continue_b17;
                    local_68 = v15;
                    local_60 = (uint64_t)v12;
                    for (;;) {
                        if (__builtin_expect(!!(v16->f0x0_64 == 0xcccccccccccccccc), 0)) {
                            v16 = (void *)v16 + 8;
                        } else {
                            break;
                        }
                    }
                    sub_140b86ab0(v6, v16, local_78);
                    v12 = (void *)local_60;
                    v13 = local_68;
                continue_b17:
                    v12 = v12 + 8;
                } while ((uint64_t)v12 < local_70);
                if (v13 != -1) {
                    v18 = (void *)(v6 + 11);
                    *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
                }
            }
        }
        v19 = v5 + 1;
        if (__builtin_expect(!!(v19 < v2), 0)) {
            v20 = v4 + 1;
            v21 = v20 >> ((uint8_t)(v3 + 5) & 0x1f) != 0;
            v3 = v21 + (uint32_t)v3;
            v4 = v21 ? 0 : v20;
        }
        v5 = v19;
    } while (v5 != v2);
    return;
}
