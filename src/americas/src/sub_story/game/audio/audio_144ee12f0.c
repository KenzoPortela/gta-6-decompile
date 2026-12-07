#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_140075220.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140075a10.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"

uint64_t sub_144ee12f0(struct s_144ee12f0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v7;
    bool v3, v9, v11, v28;
    uint32_t v4, v5, v6, v8, v10, v23, v24, v27, v35, v36, v38, v40, v41, v42, v43, v48, v50;
    uint64_t v12, v13, v14, v17, v18, v19, v20, v21, v22, v25, v29, v30, v33, v34, v37, v39, v44, v45,
        v46, v49, v51;
    struct s_144ee12f0_32 *v15, *v16, *v31, *v32, *v47;
    void *v26, *v52, *v53;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = a8;
    local_84 = a3;
    v2 = a7;
    *(ptr_u *)local_70 = a2;
    v3 = (uint8_t)a4 != 0;
    v4 = a3 & 0x3ffffff;
    v5 = ((uint32_t)v3 << 29) | ((uint32_t)(v1 & 3) << 26) | v4;
    v6 = (uint32_t)(uint8_t)~v3 << 31;
    v7 = (*(uint8_t *)(v3 ? (uint64_t)&g_14840d8b1 : (uint64_t)&g_14840d8b0) ^ 1) | v2;
    v8 = (~a1->f0x0_32 << 21) & 0x40000000;
    v9 = (uint8_t)a4 == 1;
    if (!v9 && (v7 & 1) == 0) {
        v10 = (v8 + v6) | v5;
        if (__builtin_expect(!!((v10 & 0x40000000) != 0), 1)) {
            *(uint32_u *)&local_70[16] = v10;
            *(uint64_u *)&local_70[32] = 0;
            v11 = (uint8_t)a4 == 0;
            if (__builtin_expect(!!(v11), 0)) {
                v12 = v5;
            } else {
                *(uint32_u *)&g_14840d8ec = *(uint32_u *)&g_14840d8ec + 1;
                v13 = sub_144ee1820(v4);
                v14 = *(uint64_u *)&g_14840a4b0;
                v12 = v13 + v14;
                if (__builtin_expect(!!(v12 <= *(uint64_u *)&g_14840a4b8), 0)) {
                    v15 = (struct s_144ee12f0_32 *)(v14 + *(uint64_u *)(g_14840a4a0 + ((uint64_t)*(uint32_u *)&g_14840a4c0 << 3)));
                    *(ptr_u *)&local_70[32] = v15;
                    v16 = (struct s_144ee12f0_32 *)a1->f0x28_64;
                    if (v16 != NULL) {
                        sub_144ee1830(v16, v15);
                        a1->f0x28_64 = (uint64_t)v15;
                        v12 = v13 + *(uint64_u *)&g_14840a4b0;
                    }
                    *(uint64_u *)&g_14840a4b0 = v12;
                }
            }
            if (a1->f0x34_32 == 0 || (a1->f0x1_8 & 2) != 0) {
                v17 = a1->f0x18_64;
            } else {
                v17 = a1->f0x20_64 | a1->f0x18_64;
                v12 = v17;
            }
            if (__builtin_expect(!!(v17 == 0), 0)) {
                v18 = 0;
                v19 = (uint64_t)&local_78;
                v20 = (uint64_t)&local_80;
                v21 = v10;
                goto L_b18;
            }
            if (__builtin_expect(!!(v11), 1)) {
                return v12;
            }
            v22 = a1->f0x8_64;
            a1->f0x0_32 = (a1->f0x0_32 & 0xffffffcf) | (((uint32_t)(uint8_t)a4 << 4) & 0x30);
            sub_140075240(a1);
            v23 = *(uint32_u *)&g_14840634c;
            if (__builtin_expect(!!(v23 == *(uint32_u *)&g_148406348), 0)) {
                v24 = v23 >> 1;
                ((void (*)(FD_ANYARGS))sub_140075a10)((v23 > 1 ? v24 : 1) + v23, (uint8_t)v24);
                v25 = *(uint32_u *)&g_14840634c;
            } else {
                v25 = v23;
            }
            v26 = *(ptr_u *)&g_148406350;
            v12 = (uint64_t)(uint32_t)v25 << 4;
            *(uint32_u *)&g_14840634c = v25 + 1;
            *(uint64_u *)(v26 + v12) = v22;
            *(uint8_t *)(v26 + v12 + 8) = 1;
            return v12;
        }
    }
    v27 = v6 | v5 | ((v7 & 1) != 0 ? 0 : v8);
    *(uint32_u *)&local_70[16] = v27;
    *(uint64_u *)&local_70[32] = 0;
    v28 = (uint8_t)a4 == 0;
    if (__builtin_expect(!!(v28), 0)) {
        v12 = v5;
    } else {
        *(uint32_u *)&g_14840d8ec = *(uint32_u *)&g_14840d8ec + 1;
        v29 = sub_144ee1820(v4);
        v30 = *(uint64_u *)&g_14840a4b0;
        v12 = v29 + v30;
        if (v12 <= *(uint64_u *)&g_14840a4b8) {
            v31 = (struct s_144ee12f0_32 *)(v30 + *(uint64_u *)(g_14840a4a0 + ((uint64_t)*(uint32_u *)&g_14840a4c0 << 3)));
            *(ptr_u *)&local_70[32] = v31;
            v32 = (struct s_144ee12f0_32 *)a1->f0x28_64;
            if (v32 != NULL) {
                sub_144ee1830(v32, v31);
                a1->f0x28_64 = (uint64_t)v31;
                v12 = v29 + *(uint64_u *)&g_14840a4b0;
            }
            *(uint64_u *)&g_14840a4b0 = v12;
        }
    }
    if (__builtin_expect(!!(a1->f0x34_32 == 0 || (a1->f0x1_8 & 2) != 0), 1)) {
        v33 = a1->f0x18_64;
    } else {
        v33 = a1->f0x20_64 | a1->f0x18_64;
        v12 = v33;
    }
    if (v33 != 0) {
        if (v28) {
            return v12;
        }
        v34 = a1->f0x8_64;
        a1->f0x0_32 = (a1->f0x0_32 & 0xffffffcf) | (((uint32_t)(uint8_t)a4 << 4) & 0x30);
        if (v9) {
            a1->f0x4c_32 = *(uint32_u *)&g_14840d904;
            a1->f0x41_8 = a1->f0x41_8 & 0xbf;
        }
        if ((v27 >> 30) & 1) {
            sub_140075240(a1);
        }
        v35 = *(uint32_u *)&g_14840634c;
        if (__builtin_expect(!!(v35 == *(uint32_u *)&g_148406348), 0)) {
            v36 = v35 >> 1;
            ((void (*)(FD_ANYARGS))sub_140075a10)((v35 > 1 ? v36 : 1) + v35, (uint8_t)v36);
            v37 = *(uint32_u *)&g_14840634c;
        } else {
            v37 = v35;
        }
        v26 = *(ptr_u *)&g_148406350;
        v12 = (uint64_t)(uint32_t)v37 << 4;
        *(uint32_u *)&g_14840634c = v37 + 1;
        *(uint64_u *)(v26 + v12) = v34;
        *(uint8_t *)(v26 + v12 + 8) = 1;
        return v12;
    }
    v18 = 0;
    v19 = (uint64_t)&local_78;
    v20 = (uint64_t)&local_80;
    v21 = v27;
L_b18:
    *(uint64_u *)v19 = v18;
    *(uint64_u *)v20 = v18;
    sub_140075220(a2, v21, v19, v20);
    v38 = a1->f0x0_32;
    if (__builtin_expect(!!((v38 >> 9) & 1), 1)) {
        v39 = a1->f0x30_32;
    } else {
        a1->f0x20_64 = 0;
        v39 = local_78;
    }
    a1->f0x30_32 = v39;
    v40 = local_84;
    v41 = local_80;
    a1->f0x34_32 = v41;
    v42 = v38 & 0xffffffcf;
    a1->f0x40_32 = (a1->f0x40_32 & 0xffffe000) | (v40 & 0x1fff);
    a1->f0x0_32 = v42;
    a1->f0x18_64 = 0;
    if ((uint32_t)v39 == 0 || v41 == 0) {
        return v42;
    }
    v43 = a6;
    a1->f0x44_32 = a5;
    a1->f0x48_32 = v43;
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_140075420)((uint8_t)v43);
    if ((uint32_t)v12 >= v41) {
        v44 = a1->f0x30_32;
        v12 = *(uint64_u *)&g_14840db10 + v44;
        if (v12 <= *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800) {
            v45 = sub_140075230(v44, 0);
            a1->f0x18_64 = v45;
            if (v45 == 0) {
                if (__builtin_expect(!!((a1->f0x1_8 & 2) != 0), 0)) {
                    a1->f0x20_64 = 0;
                }
                v12 = *(uint32_u *)&g_14840d8a8;
                v46 = (v12 << 3) + (uint64_t)g_14840db20;
                *(uint64_u *)v46 = *(uint64_u *)v46 + 1;
                if (v3) {
                    return v12;
                }
                v12 = *(uint64_u *)&g_1484207f0;
                *(uint64_u *)&g_14840db10 = v12;
                return v12;
            }
            v47 = (struct s_144ee12f0_32 *)sub_144ee1860(local_70);
            a1->f0x28_64 = (uint64_t)v47;
            a1->f0x68_64 = *(uint64_u *)&local_70[40];
            if (__builtin_expect(!!((a1->f0x1_8 & 2) != 0), 0)) {
                memcpy(a1->f0x18_64, a1->f0x20_64, v39);
                a1->f0x20_64 = 0;
                a1->f0x0_32 = (a1->f0x0_32 & 0xffffffcf) | 0x20;
                v47 = (struct s_144ee12f0_32 *)a1->f0x28_64;
            }
            a1->f0x40_32 = (a1->f0x40_32 & 0xfffeffff) | ((v47->f0x18_32 >> 15) & 0x10000);
            a1->f0x4c_32 = *(uint32_u *)&g_14840d904;
            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + a1->f0x30_32;
            v48 = *(uint32_u *)&g_14840634c;
            v49 = a1->f0x8_64;
            if (__builtin_expect(!!(v48 == *(uint32_u *)&g_148406348), 0)) {
                v50 = v48 >> 1;
                ((void (*)(FD_ANYARGS))sub_140075a10)((v48 > 1 ? v50 : 1) + v48, (uint8_t)v50);
                v51 = *(uint32_u *)&g_14840634c;
            } else {
                v51 = v48;
            }
            v52 = *(ptr_u *)&g_148406350;
            v12 = (uint64_t)(uint32_t)v51 << 4;
            *(uint32_u *)&g_14840634c = v51 + 1;
            v53 = v52 + v12;
            *(uint64_u *)v53 = v49;
            *(uint8_t *)(v53 + 8) = v3;
            return v12;
        }
    }
    if ((a1->f0x1_8 & 2) == 0) {
        return v12;
    }
    a1->f0x20_64 = 0;
    return v12;
}

uint64_t sub_144ee1820(uint32_t a1)
{
    return sub_144ee1840(a1);
}

void sub_144ee1830(struct s_144ee1870_0 *a1, struct s_144ee1870_1 *a2)
{
    sub_144ee1870(a1, a2); return;
}

uint64_t sub_144ee1840(uint32_t a1)
{
    return ((uint64_t)a1 * 56 + a1 * 48 + 79) & 0x7ffffffff0;
}

uint64_t sub_144ee1860(struct s_140075480_0 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140075480)(a1);
}

void sub_144ee1870(struct s_144ee1870_0 *a1, struct s_144ee1870_1 *a2)
{
    void *v1, *v2, *v6, *v7;
    uint64_t v3, v4, v5, v8;
    v256_t v9;

    v1 = (void *)a2 + 64;
    *(v256_u *)a2 = *(v256_u *)a1;
    v2 = (void *)a1 + 64;
    a2->f0x20_64 = a1->f0x20_64;
    *(uint128_u *)((void *)a2 + 40) = *(uint128_u *)((void *)a1 + 40);
    a2->f0x38_64 = (uint64_t)v1;
    memcpy(v1, v2, (uint64_t)(a1->f0x18_32 & 0x7fffffff) * 56);
    v3 = (uint64_t)a1->f0x18_32 & 0x7fffffff;
    if (v3 == 0) {
        return;
    }
    v4 = v3 * 56;
    v5 = 72;
    v6 = (void *)(((uint64_t)v1 + v4 + 15) & 0xfffffffffffffff0);
    v7 = (void *)(((uint64_t)v2 + v4 + 15) & 0xfffffffffffffff0);
    v8 = 0;
    do {
        if (__builtin_expect(!!(*(uint64_u *)((void *)a1 + v5) != 0), 0)) {
            *(ptr_u *)((void *)a2 + v5) = v6;
            v9 = *(v256_u *)v7;
            *(v256_u *)(v6 + 16) = *(v256_u *)(v7 + 16);
            *(v256_u *)v6 = v9;
            v6 = v6 + 48;
            v7 = v7 + 48;
        } else {
            *(uint64_u *)((void *)a2 + v5) = 0;
        }
        v8 = v8 + 1;
        v5 = v5 + 56;
    } while (v8 < (a1->f0x18_32 & 0x7fffffff));
    return;
}
