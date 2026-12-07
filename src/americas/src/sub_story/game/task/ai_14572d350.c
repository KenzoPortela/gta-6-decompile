#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572d350.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd430.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

uint64_t sub_14572d350(struct s_14572d350_0 *a1, uint32_t a2)
{
    struct s_14572d470_0 *v1;
    int64_t v2;
    struct s_14572d430_16 *v3;
    uint32_t v4, v5;
    struct s_14572d350_32 *v6;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[16];

    local_4c = a2;
    v1 = *(ptr_u *)(a1->f0x20_64 + 48);
    v2 = sub_14572d470(v1, &local_4c);
    if (__builtin_expect(!!(v2 > -1), 0)) {
        v3 = *(ptr_u *)((void *)v1 + (v2 << 5) + 40);
    } else {
        v4 = a2 >> 8;
        v5 = a2 >> 24;
        v3 = (struct s_14572d430_16 *)sub_14572d430(*(uint64_u *)(a1->f0x18_64 + 24), 0);
        v6 = (struct s_14572d350_32 *)a1->f0x20_64;
        *(ptr_u *)local_40 = &local_4c;
        local_48 = (uint64_t)v3;
        *(ptr_u *)&local_40[8] = &local_48;
        sub_14572d510((void *)v6 + 48, (void *)v6 + 48, local_40, (uint64_t)(a2 & 0xff) + 0xb8908ffcb768f005 + ((v4 & 0xff) + (((a2 >> 16) & 0xff) + (uint64_t)(v5 * 0x1003f)) * 0x1003f) * 0x1003f);
    }
    return (uint64_t)v3;
}

struct s_14572d430_16 *sub_14572d430(struct s_14572d430_0 *a1, uint64_t a2)
{
    struct s_14572d430_16 *v1;

    v1 = (struct s_14572d430_16 *)sub_140aa0b20((void *)a1 + 168, 24, a1->f0xa8_8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = a2;
        v1->f0x10_64 = 0;
    }
    return v1;
}

uint64_t sub_14572d470(struct s_14572d470_0 *a1, struct s_14572d470_1 *a2)
{
    uint64_t v1, v6, v7;
    void *v2, *v5;
    struct s_14572d470_32 *v3;
    uint32_t v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0xffffffffffffffff;
    }
    v1 = ((uint64_t)a2->f0x0_8 + 0xb8908ffcb768f005 + (a2->f0x1_8 + (a2->f0x2_8 + (uint64_t)a2->f0x3_8 * 0x1003f) * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v2 = (void *)a1 + (v1 << 5);
    v3 = v2 + 16;
    if (v3->f0x0_64 == -2 || *(uint64_u *)(v2 + 24) != v1) {
        return 0xffffffffffffffff;
    }
    v4 = a2->f0x0_32;
    v5 = (void *)a1 + 16;
    v6 = v1;
    v7 = v1;
    for (;;) {
        if (v6 == v1 && v3->f0x10_32 == v4) {
            return v7;
        }
        v7 = v3->f0x0_64;
        if (v7 == -1) break;
        v3 = v5 + (v7 << 5);
        v6 = *(uint64_u *)((void *)v3 + 8);
    }
    return 0xffffffffffffffff;
}

void sub_14572d510(void *a1, void *a2, struct s_14572d510_2 *a3, uint64_t a4)
{
    struct s_14572d510_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12;

    sub_14572d600(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = (void *)v1 + (v3 << 5);
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 != -2), 0)) {
        v7 = (void *)v1 + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = v7 + (v8 << 5);
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(v4 + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = v7 + (v11 << 5);
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v10;
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v4 + 32);
            *(uint64_u *)(v9 + 24) = *(uint64_u *)(v4 + 40);
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v3;
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v4 + 32);
            *(uint64_u *)(v9 + 24) = *(uint64_u *)(v4 + 40);
        }
        *(uint32_u *)(v4 + 32) = *(uint32_u *)a3->f0x0_64;
        *(uint64_u *)(v4 + 40) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 32) = *(uint32_u *)a3->f0x0_64;
        *(uint64_u *)(v4 + 40) = *(uint64_u *)a3->f0x8_64;
    }
    *(uint64_u *)(v4 + 24) = v3;
    return;
}

void sub_14572d600(void *a1, uint64_t a2)
{
    struct s_14572d600_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14572d640(a1, a2, 8); return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
        sub_14572d640(a1, a2, (v2 + 1) << 1); return;
    }
    return;
}

void sub_14572d640(void *a1, uint64_t a2, void *a3)
{
    struct s_14572d640_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35;
    void *v4, *v24, *v36, *v37;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v38;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v5 = v3 + (v2 == -1);
        v4 = (void *)v1 + 16;
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 341;
        v17 = (struct s_14572d640_32 *)v16->vt->vf14__purecall(v16, a2, (v7 << 5) | 0x10, &local_7c);
        v18 = v7 - 1;
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = (void *)v17 + 112;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)(v24 - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 - 64) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = v24 + 128;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v32 == NULL), 1)) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 32;
        v35 = 0;
        do {
            v36 = (void *)(*(uint64_u *)a1 + v34);
            v37 = v36 - 16;
            if (*(uint64_u *)v37 != -2) {
                sub_1445e3c10(&local_88, a2, v36, (uint64_t)*(uint8_t *)v36 + 0xb8908ffcb768f005 + (*(uint8_t *)(v36 + 1) + (*(uint8_t *)(v36 + 2) + (uint64_t)*(uint8_t *)(v36 + 3) * 0x1003f) * 0x1003f) * 0x1003f);
                *(uint64_u *)v37 = 0xfffffffffffffffe;
            }
            v35 = v35 + 1;
            v34 = v34 + 32;
        } while (v35 <= v33);
        v38 = *(ptr_u *)&g_14abcc310;
        v38->vt->vf12__purecall(v38, *(uint64_u *)a1);
        v17 = (struct s_14572d640_32 *)local_88;
        *(ptr_u *)a1 = v17;
    }
    return;
}
