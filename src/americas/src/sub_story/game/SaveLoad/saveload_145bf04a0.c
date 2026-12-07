#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf04a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14573c0e0.h"

void *sub_145bf04a0(struct s_145bf04a0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v5;
    struct s_142aedb00_0 *v3;
    bool v4;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[17];

    if (a2 == 0x1ffff) {
        return NULL;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)sub_14573c0e0(a1->f0x0_32, v1, a2);
    if (__builtin_expect(!!(v2 != -1), 0)) {
        return *(ptr_u *)(v1 + (uint64_t)(v2 >> 4) * 272 + ((v2 & 0xf) << 4) + 24);
    }
    v3 = (struct s_142aedb00_0 *)sub_144f97130(16);
    v4 = v3 == NULL;
    if (!v4) {
        *(uint128_u *)v3 = 0;
    }
    local_40 = a2;
    local_38 = (uint64_t)v3;
    sub_145bf0580(a1, local_30, &local_40, &local_38);
    if (__builtin_expect(!!(*(uint8_t *)&local_30[16] == 1), 1)) {
        v5 = *(uint32_u *)&local_30[12];
        return *(ptr_u *)(((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + *(uint64_u *)local_30) + 24);
    }
    if (__builtin_expect(!!(!v4), 0)) {
        sub_142aedb00(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    return NULL;
}

void sub_145bf0580(struct s_145bf05d0_0 *a1, struct s_145bf0580_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_145bf05d0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v2 + 24) = *(uint64_u *)a4;
    }
    return;
}

void sub_145bf05d0(struct s_145bf05d0_0 *a1, struct s_145bf05d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
            goto continue_b2;
        }
        v4 = v1 - 1;
        v3 = *(uint32_u *)a3;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + (v15 << 4) + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (__builtin_expect(!!(v17 != v16), 0)) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v8;
                        return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = a1->f0x4_32;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(v11 + v24) = v9;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v25 = (v10 << 4) | v24;
        v27 = a1->f0x0_32 << 4;
        v26 = (void *)a1->f0x8_64;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a2->f0x0_64 = (uint64_t)v26;
        a2->f0x8_32 = v27;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145bf0770(a1, v2 << 1);
    }
    return;
}

void sub_145bf0770(struct s_145bf0770_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + (v10 << 4);
            v13 = *(uint32_u *)v12;
            v18 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
