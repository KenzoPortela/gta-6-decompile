#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143163190.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/script/script_142b3fcf0.h"
#include "americas/src/sub_story/game/network/network_142e8bcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_143163190(struct class_1463cdd30 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_143163190_32 *v1;
    void *v2;
    struct s_143163190_33 *v3;
    struct s_14024f450_0 *v4;
    uint64_t local_40;
    uint64_t local_38;

    if (__builtin_expect(!!(((a2 == 0) | (a1->f0x8_32 == 0)) != 0), 1)) {
        return;
    }
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v1 = (struct s_143163190_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        if ((v1->f0xb28_8 & 1) != 0) {
            v2 = (void *)v1 + 2848;
            for (;;) {
                v3 = *(ptr_u *)v2;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   != 0) {
                    v2 = (void *)v3 + 8;
                } else {
                    break;
                }
            }
            sub_1431632e0(v3, a2, a4, sub_142b3fcf0(a3));
        }
    } else {
        sub_1402499a0(v1, &local_40, a2, 1, 1);
        v4 = (struct s_14024f450_0 *)local_40;
        if (v4 != NULL) {
            local_38 = sub_142b3fcf0(a3);
            sub_14024f450(v4, a4, &local_38);
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_1431632e0(struct s_1431632e0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_142e8bcc0_0 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v34, v37, v38;
    void *v5, *v8, *v11, *v32, *v33, *v36, *v39;
    uint128_t v9;
    uint64_t v19, v20, v30, v31, v35, v40;
    uint8_t local_60[8];

    if (a1->f0xb0_32 * 1392 <= 99) {
        sub_143163590((void *)a1 + 176, 4);
    }
    if (a4 == 0) {
        return;
    }
    sub_140644b10(local_60, 2);
    v1 = (struct s_142e8bcc0_0 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_142e8bcc0(v1, a4, a3);
    }
    v2 = (uint8_t)a2 & 0x7f;
    v3 = a2 >> 7;
    for (;;) {
        v4 = a1->f0xb0_32;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (void *)a1->f0xb8_64;
            v6 = v4 - 1;
            v7 = v3 & v6;
            for (;;) {
                v8 = v5 + (uint64_t)v7 * 400;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a2) goto continue_1431633c9;
                        v14 = v4 << 4;
                        v15 = v13 | (v7 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b25;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b25:
                        v19 = v16 >> 4;
                        v20 = v16 & 0xf;
                        goto break_b26;
                    continue_1431633c9:
                        v21 = (v12 - 1) & v12;
                        v12 = v21;
                    } while (v12 != 0);
                }
                v22 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v22 != 0) break;
                v7 = (v7 + 1) & v6;
            }
            v23 = a1->f0xb4_32;
            if (__builtin_expect(!!(v23 == v4 * 1392 / 100), 0)) {
                v24 = v23;
                goto continue_b18;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v8 + v25) = v2;
            a1->f0xb4_32 = a1->f0xb4_32 + 1;
            v26 = (v7 << 4) | v25;
            v5 = (void *)a1->f0xb8_64;
            v27 = a1->f0xb0_32 << 4;
            if (v26 == v27) {
                v28 = v26;
            } else {
                v28 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            v19 = v28 >> 4;
            v20 = v28 & 0xf;
            v30 = v19 * 400 + (uint64_t)v5 + v20 * 24;
            *(uint32_u *)(v30 + 16) = a2;
            *(uint128_u *)(v30 + 24) = 0;
            break;
        }
        v24 = 0;
    continue_b18:
        sub_143163590((void *)a1 + 176, v24 << 1);
    }
break_b26:
    v31 = v19 * 400 + (uint64_t)v5 + v20 * 24;
    v32 = (void *)(v31 + 24);
    v33 = (void *)(v31 + 28);
    v34 = *(uint32_u *)v33;
    if (v34 != *(uint32_u *)v32) {
        v35 = v34;
        v36 = *(ptr_u *)(v31 + 32);
    } else {
        v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
        v38 = *(uint32_u *)v33;
        if (v38 != 0) {
            memcpy(v36, *(uint64_u *)(v31 + 32), (uint64_t)v38 << 3);
        }
        v39 = (void *)(v31 + 32);
        v40 = *(uint64_u *)v39;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(ptr_u *)v39 = v36;
        *(uint32_u *)v32 = v37;
        v35 = *(uint32_u *)v33;
    }
    *(uint32_u *)v33 = v35 + 1;
    *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_140644920)(local_60, __noarg);
    return;
}

void sub_143163590(struct s_143163590_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26, *v27, *v28, *v30, *v32, *v33, *v35;
    uint32_t v2, v19, v20, v24, v29, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v25, v34;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b15;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + v15 * 24;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            v26 = v22 + v25 * 24;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v18;
            v27 = v26 + 24;
            *(uint128_u *)v27 = 0;
            v28 = v18 + 12;
            v29 = *(uint32_u *)v28;
            v30 = v18 + 8;
            v31 = *(uint32_u *)v30;
            if (__builtin_expect(!!(((v31 != 0) | (v29 == 0)) != 1), 1)) {
                v32 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                v33 = v26 + 32;
                *(ptr_u *)v33 = v32;
                if (v32 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v29;
                memcpy(v32, *(uint64_u *)(v18 + 16), (uint64_t)*(uint32_u *)v28 << 3);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v30 = 0;
                *(uint64_u *)v27 = *(uint64_u *)v30;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v27 = v31;
                *(uint32_u *)(v26 + 28) = v29;
                *(uint32_u *)v28 = 0;
            }
            v35 = v26 + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(v18 + 16);
            *(uint8_t *)v16 = 128;
            *(uint128_u *)v30 = 0;
        continue_b15:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
