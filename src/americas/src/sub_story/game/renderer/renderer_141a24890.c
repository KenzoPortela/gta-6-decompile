#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a24890.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t sub_141a24890(struct s_141a24890_0 *a1, struct s_141a24890_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34;
    bool v4;
    void *v9, *v12, *v31;
    uint8_t v10, v15;
    uint128_t v13;
    uint8_t local_49;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = v1 - 1;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a1->f0x8_64;
            v11 = (v8 >> 7) & v2;
            v10 = (uint8_t)v8 & 0x7f;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v3 != 0x3fffff;
                    local_49 = v15;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = *(uint32_u *)(v12 + ((uint64_t)v17 << 3) + 16);
                        local_48 = v17;
                        v19 = v18 & 0x3fffff;
                        if (__builtin_expect(!!((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v3 == v19) & v15) : (uint32_t)v4) == 1), 0)) {
                            v21 = v17 | (v11 << 4);
                            v20 = v1 << 4;
                            if (v21 != v20) {
                                v22 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) {
                                        v23 = v22;
                                        goto L_b21;
                                    }
                                    v24 = v22 + 1;
                                    v22 = v24;
                                } while (v20 != v22);
                                v23 = v20;
                            } else {
                                v23 = v20;
                            }
                        L_b21:
                            a2->f0x8_32 = v20;
                            a2->f0xc_32 = v23;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v9;
                            return (uint64_t)v9;
                        }
                        v25 = (v16 - 1) & v16;
                        if (v25 == 0) break;
                        v16 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 != 0) break;
                v11 = (v11 + 1) & v2;
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b17;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(v12 + v29) = v10;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = (v11 << 4) | v29;
            v31 = (void *)a1->f0x8_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            v9 = (void *)(uint64_t)v32;
            break;
        }
        v28 = 0;
    continue_b17:
        sub_141a24ad0(a1, v28 << 1);
    }
    return (uint64_t)v9;
}

void sub_141a24ad0(struct s_141a24ad0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v13, *v14, *v22, *v29, *v30;
    uint32_t v2, v3, v15, v16, v17, v18, v19, v20, v24, v26, v27;
    uint64_t v4, v5, v6, v7, v10, v12, v21, v28;
    uint128_t v23, v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = v10 << 3;
            v13 = v9 + v12;
            v14 = (void *)a1->f0x8_64;
            v15 = *(uint32_u *)v13 & 0x3fffff;
            v16 = v15 == 0x3fffff ? 0xffffffff : v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (v20 >> 7) & v17;
            v22 = v14 + v21 * 144;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            if (v24 == 0) {
                for (;;) {
                    v21 = ((uint32_t)v21 + 1) & v17;
                    v22 = v14 + v21 * 144;
                    v25 = *(uint128_t *)v22;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) {
                        v27 = v26;
                        break;
                    }
                }
            } else {
                v27 = v24;
            }
            v28 = ctz32(v27);
            v29 = v13 + 4;
            *(uint8_t *)(v22 + v28) = (uint8_t)v20 & 0x7f;
            v30 = v22 + (v28 << 3);
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v8 + v12 + 16);
            sub_1451fb610(v30 + 20, v29);
            *(uint8_t *)v11 = 128;
            sub_144fefc30(v29);
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
