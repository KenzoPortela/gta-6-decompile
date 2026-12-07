#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415977a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t sub_1415977a0(struct s_1415977a0_0 *a1, struct s_1415977a0_1 *a2)
{
    int32_t v1;
    float v2;
    uint32_t v3, v7, v8, v11, v15, v16, v19, v21, v22;
    uint64_t v4, v5, v9, v10, v12, v13, v17, v18;
    struct s_1415977a0_33 *v6;
    struct s_1415977a0_34 *v14;
    struct s_1415977a0_32 *v20;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 == 32), 0)) {
        v2 = a2->f0xf4_f32 + a2->f0xf0_f32;
        if (v2 != 0.0f) {
            v3 = a2->f0xb8_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 == 0x1ffff) {
                v5 = 8;
            } else {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    v5 = 8;
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                    if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                        v5 = 8;
                    } else {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) != v8) {
                            v5 = 8;
                        } else {
                            v9 = v6->f0x0_64;
                            if (v9 == 0) {
                                v5 = 8;
                            } else {
                                v10 = v9 + (uint32_t)v4 * v6->f0x8_32;
                                v11 = a1->f0x38_32;
                                v12 = (uint64_t)v11 & 0x1ffff;
                                if (v12 == 0x1ffff) {
                                    v13 = 0;
                                } else {
                                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                                    if (v14 == NULL) {
                                        v13 = 0;
                                    } else {
                                        v15 = v14->f0x30_32;
                                        v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                                        v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
                                    }
                                }
                                if (v10 != v13) {
                                    v5 = 8;
                                } else {
                                    v17 = 0x40000000;
                                    a1->f0x168_64 = a1->f0x168_64 | v17;
                                    v5 = 8;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v18 = 0x80000000;
            a1->f0x168_64 = a1->f0x168_64 | v18;
            v5 = 8;
        }
    } else if (v1 == 253) {
        v19 = a2->f0xe4_32;
        if (v19 > 2) {
            v5 = 4096;
        } else {
            a1->f0x168_64 = a1->f0x168_64 | *(uint64_u *)(g_14640b388 + ((uint64_t)v19 << 3));
            v5 = 4096;
        }
    } else {
        if ((a2->f0x28_8 & 2) != 0) {
            v20 = *(ptr_u *)&g_14abb6918;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 138))(a2, (a1->f0xd4_32 & 0x1ffff) * v20->f0x8_32 + v20->f0x0_64)   != 0) {
                v21 = ror32((uint32_t)(v1 - 127), 1);
                if (v21 <= 5 && ((uint32_t)39 >> (v21 & 0x1f)) & 1) {
                    a1->f0x168_64 = a1->f0x168_64 | *(uint64_u *)(g_14640b3a0 + ((uint64_t)v21 << 3));
                }
            }
        }
        if (v1 != 165) {
            if (__builtin_expect(!!(v1 < 259), 0)) {
                if (__builtin_expect(!!(v1 < 160), 0)) {
                    if (v1 > 38) {
                        if (v1 > 46) {
                            if (v1 > 128) {
                                if (__builtin_expect(!!(v1 == 129), 0)) {
                                    v5 = 0x8000;
                                } else if (v1 == 131) {
                                    v5 = 8192;
                                } else {
                                    if (__builtin_expect(!!(v1 != 137), 0)) {
                                        sub_141597c70((void *)a1 - 32, a2);
                                        return 7;
                                    }
                                    v5 = 0x10000;
                                }
                            } else if (v1 == 47) {
                                v5 = 0x40000;
                            } else if (v1 == 102) {
                                v5 = 256;
                            } else {
                                if (v1 != 127) {
                                    sub_141597c70((void *)a1 - 32, a2);
                                    return 7;
                                }
                                v5 = 0x4000;
                            }
                        } else {
                            if (v1 != 39) {
                                sub_141597c70((void *)a1 - 32, a2);
                                return 7;
                            }
                            v5 = 32;
                        }
                    } else {
                        v22 = v1 - 14;
                        if (v22 > 6) {
                            if (v1 != 35) {
                                sub_141597c70((void *)a1 - 32, a2);
                                return 7;
                            }
                            v5 = 16;
                        } else {
                            switch ((uint64_t)v22) {
                            case 0:
                                v5 = 1024;
                                break;
                            case 1:
                                v5 = 512;
                                break;
                            case 2:
                                v5 = 2048;
                                break;
                            case 3: case 4: case 5:
                                sub_141597c70((void *)a1 - 32, a2);
                                return 7;
                            case 6:
                                v5 = 0x20000;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                    }
                } else if (v1 != 160) {
                    if (v1 != 161) {
                        if (v1 != 253) {
                            sub_141597c70((void *)a1 - 32, a2);
                            return 7;
                        }
                        v5 = 4096;
                    } else {
                        v5 = 128;
                    }
                } else {
                    v5 = 64;
                }
            } else if (v1 > 259) {
                if (v1 > 270) {
                    if (__builtin_expect(!!(v1 != 271), 0)) {
                        if (v1 == 489) {
                            v5 = 0x100000;
                        } else {
                            if (v1 != 548) {
                                sub_141597c70((void *)a1 - 32, a2);
                                return 7;
                            }
                            v5 = 0x200000;
                        }
                    } else {
                        v5 = 0x80000;
                    }
                } else {
                    if (v1 != 260) {
                        sub_141597c70((void *)a1 - 32, a2);
                        return 7;
                    }
                    v5 = 1;
                }
            } else {
                v5 = 2;
            }
        } else {
            v5 = 4;
        }
    }
    a1->f0x168_64 = a1->f0x168_64 | v5;
    sub_141597c70((void *)a1 - 32, a2);
    return 7;
}

int8_t sub_141597b60(void *a1, void *a2)
{
    uint64_t v1, v2;
    float v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = VCALL(a1, 132)(a1);
    v2 = VCALL(a1, 133)(a1, a2);
    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, &local_68);
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 118))(a1, &local_68));
    if (__builtin_expect(!!(0.0f >= v3), 0)) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v4 = 0;
        } else {
            VCALL(a1, 72)(a1, &local_58);
            v5 = v_fsub32x4(local_58, local_68);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v4 = v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        }
        if (v4 == 0 && (uint8_t)v2 == 1) {
            VCALL(a1, 73)(a1, &local_58);
            v8 = v_fsub32x4(local_58, local_68);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v4 = v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        }
    }
    return v4;
}

void sub_141597c70(struct s_141597c70_0 *a1, struct s_141597c70_1 *a2)
{
    int32_t v1, v4, v5, v6;
    uint64_t v2, v8;
    struct s_141597c70_32 *v3;
    uint128_t v7;
    struct s_141597c70_33 *v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a2->f0x10_32;
    local_a8 = 0;
    if (__builtin_expect(!!(v6 - 259 < 2), 0)) {
        local_78 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_78, &local_48);
        v7 = local_48;
        local_98 = 0;
        local_88 = v7;
        sub_140fb96d0(a2, &local_88, &local_a8, &local_98);
        v8 = 0;
    } else if (v6 == 32) {
        local_68 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_68, &local_a8);
        v9 = (struct s_141597c70_33 *)VCALL(a2, 113)(a2, &local_a8);
        v8 = (uint32_t)sub_1452f70d0(v9->f0x0_32, v9->f0x4_32, 0, 0);
    } else {
        VCALL(a2, 72)(a2, &local_a8);
        v8 = 0;
    }
    local_58 = local_a8;
    sub_141597dd0(a1, v6, &local_58, v8);
    return;
}

void sub_141597dd0(struct s_141597dd0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6, v9, v10, v11;
    void *v7;
    struct s_141597dd0_32 *v8;
    uint32_t local_48;

    if (__builtin_expect(!!((uint32_t)(a2 - 259) < 2), 0)) {
        v1 = 0x40a00000;
        v2 = 0x41200000;
        v3 = 0x41200000;
    } else {
        if (__builtin_expect(!!((uint32_t)a2 == 165), 1)) {
            v4 = sub_14503ff50(5.0f, 10.0f);
            v5 = sub_14503ff50(10.0f, 20.0f);
            v6 = a1->f0xf4_32;
            if (v6 == 0x1ffff) {
                v7 = NULL;
            } else {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = NULL;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = NULL;
                } else {
                    v7 = (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                }
            }
            if ((uint8_t)sub_140b7dc00(v7, 1, -1.0f) != 0) {
                v11 = 0x42200000;
            } else {
                v11 = 0xc0400000;
            }
            local_48 = v11;
            sub_141597f70(a1, a3, v4, v5, local_48);
            return;
        }
        if ((uint32_t)a2 == 32) {
            if (__builtin_expect(!!(a4 > 7), 0)) {
                return;
            }
            if (!(((uint32_t)208 >> (a4 & 0x1f)) & 1)) {
                return;
            }
        } else {
            if ((uint32_t)a2 != 17) {
                return;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
                return;
            }
        }
        v1 = 0x41200000;
        v2 = 0x41700000;
        v3 = 0x41200000;
    }
    v4 = sub_14503ff50(v1, v2);
    v5 = sub_14503ff50(v3, 20.0f);
    local_48 = 0xc0400000;
    sub_141597f70(a1, a3, v4, v5, local_48);
    return;
}

void sub_141597f70(struct s_141597f70_0 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6, v7, v11, v12, v13, v17;
    void *v4, *v10, *v18;
    uint64_t v5, v9;
    float v8, v15;
    int64_t v14;
    bool v16;

    v1 = a5;
    v3 = a1->f0x1b4_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v4 = (void *)a1 + 112;
    if (v3 < 2) {
        v5 = v3;
        a1->f0x1b4_32 = v5 + 1;
        v6 = v5;
    } else {
        v7 = 0;
        v8 = 10000.0f;
        v6 = 0;
        v9 = v3;
        do {
            v10 = v4 + ((uint64_t)v7 << 5);
            v11 = *(uint32_u *)(v10 + 20);
            if (v11 <= v2) {
                v12 = v11 + *(uint32_u *)(v10 + 24);
                v13 = *(uint32_u *)(v10 + 28);
                if (v12 + v13 >= v2) {
                    v14 = v2 - v12;
                    if (v2 >= v12) {
                        v15 = (float)v14 * -0.001f / (float)(int64_t)(uint64_t)v13 + 1.0f;
                        v16 = f32_unordered(v15, 0.0f);
                        if (!f32_lessgreater(v15, 0.0f) && !v16) goto L_1415980bb;
                    } else {
                        v15 = 1.0f;
                    }
                    v6 = v8 > v15 ? v7 : v6;
                    v7 = v7 + 1;
                    v8 = f32_min_x86(v15, v8);
                    continue;
                }
            }
        L_1415980bb:
            v17 = (uint32_t)v9 - 1;
            a1->f0x1b4_32 = v17;
            *(v256_u *)v10 = *(v256_u *)(v4 + ((uint64_t)v17 << 5));
            v9 = a1->f0x1b4_32;
        } while (v7 < (uint32_t)v9);
        if ((uint32_t)v9 < 2) {
            a1->f0x1b4_32 = v9 + 1;
            v6 = v9;
        }
    }
    v18 = v4 + ((uint64_t)v6 << 5);
    *(uint128_t *)v18 = *(uint128_t *)a2;
    *(uint32_u *)(v18 + 16) = v1;
    *(uint32_u *)(v18 + 20) = v2;
    *(uint32_u *)(v18 + 24) = f32_to_i64_trunc(a3 * 1000.0f);
    *(uint32_u *)(v18 + 28) = f32_to_i64_trunc(a4 * 1000.0f);
    return;
}
