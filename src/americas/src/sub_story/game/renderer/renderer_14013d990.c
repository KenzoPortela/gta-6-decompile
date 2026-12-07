#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t sub_14013d990(struct s_14013d990_0 *a1, struct s_14013d990_1 *a2, void *a3)
{
    uint32_t v1, v3, v5;
    struct s_144edb730_0 *v2;
    struct s_14013d990_32 *v4;
    struct s_14013d990_33 *v6;
    bool v7;
    uint16_t v8;
    struct s_14013d990_34 *v9;
    struct s_14013daa0_0 *v10;
    uint64_t v11;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144edb730(v2, 28) != 0), 0)) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14013d990_32 *)sub_14526f770(v3);
    if (v4 == NULL) {
        sub_144ffa820(a2->f0x10_32, a2->f0x48_32);
        return 0;
    }
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((v4->f0x1520_8 & 1) != 0) {
        return v5;
    }
    v6 = (struct s_14013d990_33 *)sub_145451d80(v4);
    v7 = v6 == NULL;
    if (__builtin_expect(!!(!v7), 0)) {
        v8 = v6->f0x30_32;
        if ((v8 >> 8) & 1) {
            return v5;
        }
        if ((v8 >> 10) & 1) {
            if ((uint8_t)sub_144f47310(v3, 1) != 0) {
                return v5;
            }
        }
    }
    v9 = (struct s_14013d990_34 *)sub_145311f50(v3);
    if (v9 == NULL) {
        sub_144ffa820(a2->f0x10_32, a2->f0x48_32);
        return 0;
    }
    v10 = (struct s_14013daa0_0 *)v9->f0x2c0_64;
    if (v10 == NULL) {
        sub_144ffa820(a2->f0x10_32, a2->f0x48_32);
        return 0;
    }
    v11 = sub_14013dac0(v10, sub_144edcb00(a2));
    if (v7 || (uint8_t)v11 != 0) {
        if ((uint8_t)v11 != 0) {
            return v5;
        }
    } else if ((v6->f0x31_8 & 2) != 0) {
        if ((uint8_t)sub_14013daa0(v10) != 0) {
            *(uint8_t *)a3 = 1;
            return v5;
        }
    }
    sub_144ffa820(a2->f0x10_32, a2->f0x48_32);
    return 0;
}

int32_t sub_14013daa0(struct s_14013daa0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x8_32 != 4 || a1->f0x544_8 != 1), 1)) {
        return 0;
    }
    return sub_14079c2f0((void *)a1 + 1152);
}

int8_t sub_14013dac0(struct s_14013dac0_0 *a1, struct s_14013dac0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v12, v13;
    uint64_t v2, v6, v8, v9, v10, v14;
    struct s_14013dac0_33 *v3;
    struct s_14013dac0_34 *v11;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x8_32 != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_144f01ca0(a1) + 72);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return 0;
    }
    if (a2 != NULL) {
        v7 = a2->f0x28_32;
        v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
        v9 = (uint64_t)v7 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                v10 = (((v7 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
            }
        }
        if (v10 != v8) {
            return 0;
        }
    }
    if ((uint8_t)sub_14079c080(a1, &local_38) != 0) {
        local_28 = local_38;
        v14 = sub_14013dfc0((void *)a1 + 512, &local_28);
        if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14013dc10(struct s_14013dc10_0 *a1, struct s_14013dc10_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v15, v16, v17, v18, v40, v42;
    void *v3, *v8, *v38, *v39, *v44, *v45;
    bool v4;
    uint64_t v7, v14, v19, v20, v25, v28, v29, v32, v34, v35, v41, v43;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = v3 + (v7 << 3);
            v9 = *(uint32_u *)v8;
            if (__builtin_expect(!!(v9 != v5), 0)) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 8) >> 3) & v6;
                    v8 = v3 + (v7 << 3);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b36;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (void *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint64_t)v8 - (uint64_t)v3;
                v7 = v14 >> 3;
                if (v13 == (uint32_t)(v14 >> 3)) {
                    v15 = (uint32_t)(v14 >> 3);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                        v15 = v13;
                        goto break_b42;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b42;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b36:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b42;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = sub_144d9c140(4, (uint64_t)v18 << 3);
        a1->f0x8_64 = v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3)) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 8) = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 16) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 24) = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 32) = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 40) = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + (v25 << 3) + 56) = 0;
            }
            v25 = v25 + 8;
        } while (v20 != v25);
        if (!v4) {
            v38 = v3 + ((uint64_t)v2 << 3);
            v39 = v3;
            do {
                v40 = *(uint32_u *)v39;
                if (v40 == 0) goto continue_b33;
                v41 = a1->f0x8_64;
                v42 = a1->f0x0_32 - 1;
                v43 = v42 & v40;
                v44 = (void *)(v41 + 8);
                while (*(uint32_u *)(v41 + (v43 << 3)) != 0) {
                    v43 = (uint32_t)(((uint64_t)v44 + (v43 << 3) - v41) >> 3) & v42;
                }
                v45 = (void *)(v41 + (v43 << 3));
                *(uint32_u *)v45 = v40;
                *(uint32_u *)(v45 + 4) = *(uint32_u *)(v39 + 4);
                *(uint32_u *)v39 = 0;
            continue_b33:
                v39 = v39 + 8;
            } while (v39 != v38);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b42:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return v7;
}

int8_t sub_14013dfc0(struct s_14013dfc0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14013dfc0_32 *v3;
    void *v6;
    float v7;
    struct s_14013dfc0_33 *v9;
    uint128_t v10, v11, v12, v13, v14;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_14013e130(a1->f0xf8_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e60((void *)a1 + 128) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ffa820(a1->f0x90_32, a1->f0xc8_32) == 0) {
        return 0;
    }
    v1 = a1->f0xc8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(float_u *)&g_1492dce88;
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = (struct s_14013dfc0_33 *)a1->f0x70_64;
    if (v9 != NULL) {
        v9 = (struct s_14013dfc0_33 *)sub_144edb7b0(v9->f0x9c_32);
        if (v9 != NULL) {
            v7 = v9->f0x1764_f32;
        }
    }
    v10 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)(v6 + v8 + 112);
    sub_144dc3790(&local_68, &local_58);
    v11 = v_fsub32x4(local_58, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = (uint128_t)as_u32(v7 * v7);
    return (v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_14013e130(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v1 <= 1999) {
            return 1;
        }
    }
    return 0;
}
