#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/game/task/ai_143c7c620.h"
#include "americas/src/sub_story/game/task/ai_143c7d4d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8780.h"

int8_t sub_14079c080(struct s_14079c080_0 *a1, void *a2)
{
    struct s_14079c080_32 *v1;
    uint32_t v2, v19;
    struct s_14079c080_33 *v3, *v16;
    uint128_t v4, v9, v10, v11, v12, v13, v15;
    uint64_t v5, v6, v7, v8, v14;
    struct s_14079c080_34 *v17;
    struct s_14079c080_35 *v18;
    uint8_t v20;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14079c080_32 *)sub_144f01ca0(a1);
    if ((uint8_t)sub_145311e80(sub_144edcb00(v1)) == 0) {
        return 0;
    }
    v2 = a1->f0x8_32 - 1;
    if (v2 > 5) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 3:
        if (a1->f0x545_8 != 0) {
            v3 = (struct s_14079c080_33 *)sub_14079c2f0((void *)a1 + 1152);
            if ((uint8_t)(uint64_t)v3 == 0) break;
            v4 = *(uint128_t *)((void *)a1 + 1312);
            *(uint128_t *)a2 = v4;
            return 1;
        }
    case 0:
        v3 = (struct s_14079c080_33 *)sub_14079c5f0((void *)a1 + 512, &local_78);
        goto L_b9;
    case 1:
        v3 = (struct s_14079c080_33 *)sub_143c7d190((void *)a1 + 784, &local_78);
        goto L_b9;
    case 2:
        if ((uint8_t)sub_144ffa820(v1->f0x10_32, v1->f0x48_32) != 0) {
            return 0;
        }
        v5 = sub_140a570b0(v1->f0x10_32, v1->f0x48_32);
        v6 = sub_1456d8720(v1->f0x10_32, v1->f0x48_32);
        v7 = sub_144fd53c0();
        v8 = sub_144dc06d0((uint32_t)v6, (uint32_t)v7);
        if ((uint32_t)sub_144dc06d0((uint32_t)v5, (uint32_t)v7) > 0x240c83ff) {
            if ((uint32_t)v8 > 4999) {
                v3 = (struct s_14079c080_33 *)a1->f0x28_64;
                v9 = *(uint128_t *)((void *)v3 + 80);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                local_68 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_68, &local_78);
                v4 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v9, u128(0x447a0000447a0000, 0x447a0000447a0000)), local_78);
                *(uint128_t *)a2 = v4;
                return 1;
            }
        } else if ((((uint32_t)v6 <= (uint32_t)v5) | ((uint32_t)v8 > 4999)) != 0) {
            ((int32_t (*)(FD_ANYARGS))sub_144ff9ee0)(v1, &local_78, 0,   &v3);
            v14 = (uint64_t)&local_78;
            v15 = *(uint128_t *)v14;
            *(uint128_t *)a2 = v15;
            return 1;
        }
        ((void (*)(FD_ANYARGS))sub_1456d8780)(v1->f0x10_32, v1->f0x48_32, &local_78,   &v3);
        v14 = (uint64_t)&local_78;
        v15 = *(uint128_t *)v14;
        *(uint128_t *)a2 = v15;
        return 1;
    case 4:
        v3 = (struct s_14079c080_33 *)sub_143c7d4d0((void *)a1 + 1360);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v4 = *(uint128_t *)((void *)a1 + 1520);
            *(uint128_t *)a2 = v4;
            return 1;
        }
        break;
    case 5:
        v16 = (struct s_14079c080_33 *)a1->f0x28_64;
        if (v16 == NULL) {
            return 0;
        }
        v17 = (struct s_14079c080_34 *)sub_144edb7b0(v16->f0x9c_32);
        if (v17 == NULL) {
            return 0;
        }
        v18 = (struct s_14079c080_35 *)v17->f0x1b80_64;
        if (v18 != NULL && (v18->f0x18_8 & 1) != 0) {
            v4 = *(uint128_t *)((void *)v18 + 32);
            v19 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
            v20 = ~(uint8_t)v19;
            if ((v20 & 7) != 0) {
                v3 = (struct s_14079c080_33 *)(((uint64_t)v19 & 0xffffffffffffff00) | v20);
                *(uint128_t *)a2 = v4;
                return 1;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
L_b9:
    if ((uint8_t)(uint64_t)v3 != 0) {
        v15 = local_78;
        *(uint128_t *)a2 = v15;
        return 1;
    }
    return 0;
}

int8_t sub_14079c2f0(struct s_14079c2f0_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11;
    void *v2;
    uint64_t v3, v7, v8;
    struct s_14079c2f0_32 *v4;

    v1 = a1->f0x78_32;
    v2 = (void *)a1 + 48;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = v4->f0x0_64;
                    if (v7 != 0) {
                        v8 = sub_1453c80d0(a1->f0x28_64, v7 + (uint32_t)v3 * v4->f0x8_32);
                        if ((uint8_t)sub_145311e60(v2) == 0) {
                            return 0;
                        }
                        if ((uint8_t)v8 == 0) {
                            v9 = a1->f0x78_32;
                            goto L_b8;
                        }
                        v10 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 160)));
                        if ((~(uint8_t)v10 & 7) == 0) {
                            return 0;
                        }
                        return a1->f0xc5_8;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145311e60(v2) == 0) {
        return 0;
    }
    v9 = v1;
L_b8:
    v11 = a1->f0x40_32;
    if ((uint8_t)sub_14079c4f0(v11, v9) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14079c3e0(v11, v9) != 0) {
        return 0;
    }
    v10 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 160)));
    if ((~(uint8_t)v10 & 7) == 0) {
        return 0;
    }
    return a1->f0xc5_8;
}

int8_t sub_14079c3e0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_14079c3e0_32 *v2;
    uint32_t v3, v4, v6, v8, v9;
    void *v5;
    struct s_14079c3e0_33 *v7;
    uint64_t v10, v11;
    struct s_144ffa120_0 *v12;
    struct s_14079c3e0_34 *v13;

    v1 = 1;
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = a2 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return v1;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return v1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v8 >> 17) & 0x3ff) != a2 >> 22) {
        return v1;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return v1;
    }
    v10 = v7->f0x0_64;
    if (v10 == 0) {
        return v1;
    }
    v11 = v6 * v7->f0x8_32;
    v12 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v12 != NULL) {
        v13 = (struct s_14079c3e0_34 *)sub_144ffa120(v12, v10 + v11);
        if (v13 != NULL) {
            return ((int32_t)v13->f0x208_32 < 3) & (v13->f0x215_8 >> 1);
        }
    }
    return 0;
}

int32_t sub_14079c4f0(uint32_t a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_14079c4f0_32 *v2;
    void *v5;
    struct s_14079c4f0_33 *v7;
    uint64_t v10, v11;
    struct s_1451d0260_0 *v12;
    struct s_14079c4f0_34 *v13;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = a2 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return v1;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return v1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v8 >> 17) & 0x3ff) != a2 >> 22) {
        return v1;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return v1;
    }
    v10 = v7->f0x0_64;
    if (v10 != 0) {
        v11 = v6 * v7->f0x8_32;
        v12 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v12 != NULL) {
            v13 = (struct s_14079c4f0_34 *)sub_1451d0260(v12, v10 + v11);
            if (v13 != NULL) {
                v1 = (rbx & 0xffffffffffffff00) | ((v13->f0x8b_8 & 0x40) >> 6);
            }
        }
    }
    return v1;
}

int32_t sub_14079c5f0(struct s_14079c5f0_0 *a1, void *a2)
{
    void *v1, *v20;
    uint32_t v2, v3, v18, v19, v21, v24, v25, v27;
    uint64_t v4, v22, v33;
    struct s_14079c5f0_32 *v5, *v26, *v31;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v32;
    struct s_14079c5f0_33 *v23;
    struct s_1451d0260_0 *v28;
    struct s_14079c5f0_34 *v29;
    float v30;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x70_64 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 128;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x90_32;
    v3 = a1->f0xc8_32;
    if ((uint8_t)sub_14079c4f0(v2, v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14079c3e0(v2, v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14079c980(a1->f0x90_32, a1->f0xc8_32) == 0) {
        v4 = v2;
    } else {
        sub_144ff9ee0(v1, &local_c8, 0);
        v5 = (struct s_14079c5f0_32 *)a1->f0x70_64;
        local_98 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_98, &local_48);
        v6 = v_fsub32x4(local_c8, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = *(uint128_t *)((void *)v5 + 96);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6), v10), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = *(uint32_u *)(g_1492dcecc + ((uint64_t)(f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)) > *(float_u *)&g_1492dcea8) << 2));
        if ((uint32_t)sub_1405bb980(a1->f0x90_32, a1->f0xc8_32) <= v18) {
            return 0;
        }
        v4 = 0;
    }
    v19 = (uint32_t)sub_144dc06d0(a1->f0xf8_32, *(uint32_u *)&g_14abbef40);
    if (v19 <= 7999) {
        if ((uint8_t)sub_14079c980(a1->f0x90_32, a1->f0xc8_32) != 0) {
            if ((uint32_t)sub_1405bb980(a1->f0x90_32, a1->f0xc8_32) <= v19) {
                v4 = v19;
                goto L_b24;
            }
        }
        v20 = (void *)a1 + 48;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v20)) & 7) != 0) {
            v21 = a1->f0xc8_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) {
                v4 = v19;
            } else {
                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                if (v23 == NULL) {
                    v4 = v19;
                } else {
                    v24 = v23->f0x30_32;
                    v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    v4 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
                    if (v4 != 0 && a1->f0x109_8 != 0) {
                        v26 = (struct s_14079c5f0_32 *)a1->f0x70_64;
                        if ((~v26->f0xa4_32 & 0x7ffe) != 0) {
                            v27 = v26->f0xa0_32;
                            if ((uint8_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16) == 0) {
                                v28 = (struct s_1451d0260_0 *)sub_145311f50(v26->f0x9c_32);
                                if (v28 != NULL) {
                                    v29 = (struct s_14079c5f0_34 *)sub_1451d0260(v28, v4);
                                    if (v29 != NULL && (v30 = *(float_u *)&g_1492dcec0, v29->f0x60_f32 > v30 * v30)) {
                                        local_58 = *(uint128_t *)v20;
                                        if ((uint8_t)sub_14013dfc0(a1, &local_58) == 0) goto L_b24;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            local_68 = *(uint128_t *)v20;
            v31 = (struct s_14079c5f0_32 *)a1->f0x70_64;
            v32 = *(uint128_t *)((void *)v31 + 96);
            local_b8 = *(uint128_t *)((void *)v31 + 112);
            local_a8 = v32;
            sub_14079cb80(&local_a8, &local_b8, &local_c8, &local_68);
            v33 = (uint64_t)&local_c8;
            *(uint128_t *)a2 = *(uint128_t *)v33;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v4 = v19;
    }
L_b24:
    v33 = (uint64_t)a1 + 64;
    local_78 = *(uint128_t *)v33;
    if ((uint8_t)sub_14079ca80(a1, &local_78) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v33;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v33 = (uint64_t)a1 + 80;
    local_88 = *(uint128_t *)v33;
    if ((uint8_t)sub_14079ca80(a1, &local_88) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v33;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_14079c980(uint32_t a1, uint32_t a2)
{
    struct s_14079c980_32 *v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4;
    struct s_14079c980_33 *v6;
    uint64_t v9, v10;
    struct s_144ffa120_0 *v11;
    struct s_14079c980_34 *v12;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = a2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = v6->f0x0_64;
    if (v9 == 0) {
        return 0;
    }
    v10 = v5 * v6->f0x8_32;
    v11 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v11 != NULL) {
        v12 = (struct s_14079c980_34 *)sub_144ffa120(v11, v9 + v10);
        if (v12 != NULL) {
            return (v12->f0x214_8 & 0x40) >> 6;
        }
    }
    return 0;
}

int8_t sub_14079ca80(struct s_14079ca80_0 *a1, void *a2)
{
    struct s_14079ca80_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    struct s_140079270_0 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14079ca80_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_140079270_0 *)sub_144eea730(v3, 1, 0);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 1;
        }
        v1 = (struct s_14079ca80_32 *)a1->f0x70_64;
        v2 = *(uint128_t *)a2;
    }
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = *(uint128_t *)((void *)v1 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, v_fsub32x4(v2, local_38)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 1;
    }
    return 0;
}

void sub_14079cb80(void *a1, void *a2, struct s_14079cb80_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17, v18;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    *(uint128_t *)a3 = *(uint128_t *)a4;
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v3 = v_fsub32x4(*(uint128_t *)a3, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = *(uint32_u *)&g_1492dceac;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3), v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v12, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = *(float_u *)&g_1492dceb0;
        v17 = *(float_u *)&g_1492dceb4;
        local_78 = v1;
        v18 = (v17 - v16) * (1.0f - as_f32((uint32_t)v15)) / (1.0f - as_f32((uint32_t)v12)) + v16;
        sub_144dc3790(&local_78, local_58);
        a3->f0x8_f32 = v18 + *(float_u *)&local_58[8];
    }
    return;
}
