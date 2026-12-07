#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f44340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/task/ai_143c7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_1446a9670.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int32_t class_14653d560::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x28_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 48) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (a2 == 2) {
                if (a3 != 1) {
                    return 0;
                }
                sub_140f44400(this);
                return 0;
            }
            if (a2 != 1) {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 != 1) {
                    return 0;
                }
                sub_140f44710(this);
                return 0;
            }
            if (a3 == 1) {
                sub_140f44760(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140f443e0(this);
            return 0;
        }
    }
    if (a3 != 1) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_140f443e0(struct class_14653d560 *a1)
{
    a1->f0xc4_8 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xb0_64 = 0;
    return;
}

void sub_140f44400(struct class_14653d560 *a1)
{
    struct s_140f44400_32 *v1, *v3;
    struct s_140f44400_33 *v2;
    uint32_t v4, v7, v14;
    void *v5, *v8, *v12, *v20, *v22;
    uint128_t v6, v9, v10, v13, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28;
    uint64_t v11, v29;
    bool v19;
    uint128_t local_88;
    uint8_t local_78[53];

    a1->f0xc4_16 = 0;
    v1 = (struct s_140f44400_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        if (a1->f0x10_f32 > 3.0f) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) == 0) {
        if (a1->f0x10_f32 > 3.0f) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        return;
    }
    v2 = (struct s_140f44400_33 *)sub_140f446c0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x28_32 != 3) {
        if (a1->f0x10_f32 > 3.0f) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        return;
    }
    v3 = (struct s_140f44400_32 *)a1->f0x28_64;
    v4 = v2->f0x3e0_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)v3)) + 112;
        v6 = *(uint128_t *)v5;
        v7 = a1->f0xb0_32;
        v8 = ((char *)((void *)v2)) + 96;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6);
        v11 = 0;
        v12 = v8;
        v13 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v14 = 0xffffffff;
        do {
            if (v7 != 0) {
                if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 176) >> ((uint32_t)v11 & 0x1f)) & 1)) goto continue_b17;
            }
            v15 = v_fsub32x4(*(uint128_t *)v12, v10);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = (v_fcmp_uge32x4(v18, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v19) {
                v18 = v13;
            }
            v13 = v18;
            v14 = v19 ? (uint32_t)v11 : v14;
        continue_b17:
            v11 = v11 + 1;
            v12 = ((char *)(v12)) + 16;
        } while (v4 != v11);
        if (v14 == -1) {
            v20 = ((char *)((void *)a1)) + 160;
        } else {
            a1->f0xc5_8 = 1;
            v20 = ((char *)((void *)a1)) + 160;
            v21 = v_fadd32x4(v_shuffle32x4(v10, (uint128_t)*(uint32_u *)&g_1492dcf20, -1, -1, 4, -1), *(uint128_u *)(((char *)(v8)) + ((int64_t)(int32_t)v14 << 4)));
            *(uint128_t *)v20 = v21;
            local_88 = v21;
            if ((uint8_t)sub_143c7d3e0(v3, &local_88) == 0) {
                a1->f0xc5_8 = 0;
            } else if ((uint8_t)sub_1446a9670(v2->f0x120c_32, v2->f0x1212_8) != 0) {
                if ((uint8_t)sub_145451d40(v3->f0x9c_32, 9) != 0) {
                    v22 = ((char *)((void *)a1)) + ((uint64_t)(v14 >> 5) << 2);
                    if ((*(uint32_u *)(((char *)(v22)) + 176) >> (v14 & 0x1f)) & 1 && (*(uint32_u *)(((char *)(v22)) + 180) & ((uint32_t)1 << ((uint8_t)v14 & 0x1f))) != 0) {
                        v23 = *(uint128_t *)v5;
                        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                        v26 = v_fsub32x4(v25, v21);
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x4180000041800000, 0x4180000041800000), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(ptr_u *)local_78 = v3;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint128_t *)&local_78[16] = v25;
                            *(uint128_t *)&local_78[32] = v21;
                            *(uint32_u *)&local_78[48] = 0x10000;
                            *(uint8_t *)&local_78[52] = 0;
                            if (sub_140da1fb0(((struct s_140da1fb0_0 *)(local_78))) == 0) {
                                a1->f0xc4_8 = 1;
                            }
                            v21 = *(uint128_t *)v20;
                        }
                    }
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
                if (a1->f0x10_f32 > 3.0f) {
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
                }
                return;
            }
            v3 = (struct s_140f44400_32 *)a1->f0x28_64;
        }
    } else {
        v20 = ((char *)((void *)a1)) + 160;
    }
    v29 = ((uint64_t)(sub_144fcdf30(v3)));
    if (v29 != 0) {
        *(uint128_t *)v20 = *(uint128_t *)(v29 + 0x2ad0);
        a1->f0xc5_8 = 1;
    }
    if (a1->f0x10_f32 > 3.0f) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void *sub_140f446c0(uint32_t a1)
{
    struct s_140f446c0_32 *v1;
    struct s_140f446c0_33 *v2;
    void *v3;
    uint32_t local_14;

    v1 = (struct s_140f446c0_32 *)sub_144edb7b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140f446c0_33 *)v1->f0x1888_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x2ab0_64;
            if (v3 != NULL) {
                VCALL(v3, 13)(v3, &local_14);
                if (local_14 == 0xff0ebd4a) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_140f44710(struct class_14653d560 *a1)
{
    struct s_140f44710_32 *v1;
    struct s_140f44710_33 *v2;

    v1 = (struct s_140f44710_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) != 0) {
        v2 = (struct s_140f44710_33 *)sub_140f446c0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x28_32 == 3) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
    }
    return;
}

void sub_140f44760(struct class_14653d560 *a1)
{
    struct s_140f44760_32 *v1, *v5;
    struct s_140f44760_33 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v24, v25, v26;
    uint32_t v4, v14, v16, v17, v18, v27, v29, v32;
    struct s_140f44760_34 *v15;
    uint8_t v19;
    bool v20;
    v256_t v21, v22, v23;
    uint64_t v28, v30, v31;
    uint128_t local_c8;
    uint8_t local_b8[112];
    uint128_t local_48;

    v1 = (struct s_140f44760_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) == 0) {
        return;
    }
    v2 = (struct s_140f44760_33 *)((void * (*)(FD_ANYARGS))sub_140f446c0)(v1->f0x9c_32,   &v3);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x28_32 != 3) {
        a1->f0xc0_32 = *(uint32_u *)&g_14abbef40;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    if (v2->f0x3e0_32 == 0) {
        a1->f0xc0_32 = *(uint32_u *)&g_14abbef40;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
    }
    v4 = a1->f0xb8_32;
    v5 = (struct s_140f44760_32 *)a1->f0x28_64;
    v6 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    v7 = v_fadd32x4(v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&g_1492dcf20, -1, -1, 4, -1), *(uint128_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v4 << 4) + 96));
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v9, rsqrtps(v12)), v7);
    sub_145224f20(local_b8);
    v14 = a1->f0xbc_32;
    local_c8 = v13;
    v15 = (struct s_140f44760_34 *)sub_141375150(v5, &local_c8, 0x100000400, v14);
    if (v15 == NULL) {
        a1->f0xbc_32 = *(uint32_u *)&g_14abbef40;
        v16 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (v16 > 255) {
            v17 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
            return;
        }
        local_48 = v13;
        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v16 << 5))), v5, &local_48, 0x100000400);
        return;
    }
    v18 = *(uint32_u *)&g_14abbef40;
    a1->f0xbc_32 = v15->f0x104_8 == 2 ? v18 : 0;
    v19 = v15->f0x104_8;
    v20 = v19 == 2;
    if ((v20 | (v15->f0xfc_32 != 0)) == 0) {
        v15->f0xfc_32 = v18;
    }
    v21 = *(v256_u *)v15;
    v22 = *(v256_u *)(((char *)((void *)v15)) + 32);
    v23 = *(v256_u *)(((char *)((void *)v15)) + 64);
    *(v256_u *)&local_b8[80] = *(v256_u *)(((char *)((void *)v15)) + 80);
    *(v256_u *)&local_b8[64] = v23;
    *(v256_u *)&local_b8[32] = v22;
    *(v256_u *)local_b8 = v21;
    if (v19 == 0) {
        v24 = v_fsub32x4(*(uint128_t *)&local_b8[80], *(uint128_u *)&local_b8[64]);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v27 = v4;
            goto L_b14;
        }
        v28 = 176;
        v29 = v4;
    } else {
        if (v20) {
            return;
        }
        if (v19 != 1) {
            v27 = v4;
            goto L_b14;
        }
        v30 = (uint64_t)a1 + ((uint64_t)(v4 >> 5) << 2) + 176;
        *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        v28 = 180;
        v29 = a1->f0xb8_32;
    }
    v31 = v28 + (uint64_t)a1 + ((uint64_t)(v29 >> 5) << 2);
    *(uint32_u *)v31 = *(uint32_u *)v31 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
    v27 = a1->f0xb8_32;
L_b14:
    v32 = v27 + 1;
    a1->f0xb8_32 = v32;
    if (v32 < v2->f0x3e0_32) {
        return;
    }
    a1->f0xc0_32 = v18;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2);
    return;
}
