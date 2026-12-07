#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140151fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

void sub_143ae5650(struct s_143ae5650_0 *a1)
{
    uint64_t v1, v3, v5, v6;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint32_t v4;

    v1 = a1->f0x12d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = ((char *)((void *)a1)) + 4640;
    a1->f0x12d0_64 = 0;
    a1->f0x12d8_32 = 0;
    sub_14274d640(((struct s_1405dd610_32 *)(v2)));
    if (a1->f0x12da_16 != 0) {
        v3 = a1->f0x12d0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x12c0_64 != 0) {
        sub_14274d640(((struct s_1405dd610_32 *)(v2)));
    }
    v4 = a1->f0x10_32;
    if (v4 == 0) {
        a1->f0x10_64 = 32;
        return;
    }
    v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
    v6 = 0;
    do {
        v7 = ((char *)((void *)a1)) + v6;
        v8 = ((char *)(v7)) + 32;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v7)) + 33;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v7)) + 34;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v7)) + 35;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v7)) + 36;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v7)) + 37;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v7)) + 38;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v7)) + 39;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v7)) + 40;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v7)) + 41;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v7)) + 42;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v7)) + 43;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v7)) + 44;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v7)) + 45;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v7)) + 46;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v7)) + 47;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v6 = v6 + 144;
    } while (v5 != v6);
    a1->f0x10_64 = 32;
    return;
}

void sub_143ae57b0(void)
{
    struct s_143ae5650_0 *v1;

    v1 = ((struct s_143ae5650_0 *)(*(ptr_u *)&g_1498f14c0));
    if (v1 != NULL) {
        sub_143ae5650(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    *(uint64_u *)&g_1498f14c0 = 0;
    return;
}

int32_t sub_143ae57f0(void *a1)
{
    uint64_t rdi;
    struct s_143ae57f0_32 *v1;
    void *v2, *v16, *v17;
    uint64_t v3;
    uint128_t v4, v5;
    uint32_t v6, v7, v8, v9, v10, v12, v13, v14, v15;
    struct s_143ae57f0_33 *v11;
    uint8_t local_58[32];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (void *)sub_144fc0880(v1);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            VCALL(v2, 71)(v2, local_58);
            rdi = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)(a1)) + 16))) & 7) == 0) {
                return rdi;
            }
        }
        v3 = sub_144dd7540(v1->f0x9c_32);
        if (v3 != 0) {
            v4 = *(uint128_t *)(v3 + 2240);
            v5 = *(uint128_t *)(v3 + 2256);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, v5)) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v5) & v_fcmp_ole32x4(v4, *(uint128_u *)(((char *)(a1)) + 16))) & 7) == 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    return rdi;
                }
            }
        }
    }
    v6 = *(uint32_u *)&g_149251b24;
    if (v6 == 0) {
        rdi = 0;
        return rdi;
    }
    v7 = *(uint32_u *)&g_149251b20;
    v8 = *(uint32_u *)&g_149251b28;
    v9 = v6;
    do {
        v10 = *(uint32_u *)(g_149251b30 + (uint64_t)(v8 - (v8 < v7 ? 0 : v7)) * 12);
        if (v10 == 0x1ffff) goto continue_b13;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        v14 = ~v13 & v11->f0x30_32;
        if (v14 != 0) goto continue_b13;
        v15 = v13 & 0x7fe0000;
        if (v15 != (v10 & 0xfffe0000)) goto continue_b13;
        v16 = (void *)v11->f0x0_64;
        if (v16 == NULL) goto continue_b13;
        v17 = ((char *)(v16)) + v12 * v11->f0x8_32;
        VCALL(v17, 71)(v17, local_58, v15, v14);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)(((char *)(a1)) + 16))) & 7) == 0) {
            rdi = 1;
            return rdi;
        }
    continue_b13:
        v8 = v8 + 1;
        v9 = v9 - 1;
    } while (v9 != 0);
    rdi = 0;
    return rdi;
}

int32_t sub_143ae5990(struct s_143ae5990_0 *a1, struct s_143ae5990_1 *a2)
{
    return a1->f0x8_32 - a2->f0x8_32;
}

void *sub_143ae59a0(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v17, v19, v20, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

struct class_1465287e0 *class_1465287e0::vf0(uint32_t a2)
{
    struct s_143ae5b20_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143ae5bf0(uint32_t a1)
{
    if (a1 == 1) {
        sub_143ae57b0(); return;
    }
    return;
}
