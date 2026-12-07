#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/stats/stats_14026cb50.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/audio/audio_1438bc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145130990(void)
{
    struct s_145130990_32 *v1;
    struct s_145130990_33 *v2;
    int32_t v3, v6;
    uint64_t v4, v5, v7, v8;
    uint8_t local_1c[4];

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint8_t *)&g_149df7828 = 0;
    if (v1 != NULL) {
        v2 = (struct s_145130990_33 *)sub_144da6540(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x1408_32 != 0), 0)) {
            *(uint8_t *)&g_149df7828 = 1;
        }
    }
    v3 = *(uint32_u *)&g_149df780c;
    if (v3 >= 1) {
        v4 = (int64_t)v3 * 20 - 20;
        v5 = v3;
        for (;;) {
            if (__builtin_expect(!!((uint8_t)sub_145130fe0(*(uint64_u *)&g_149df7810 + v4, local_1c) == 0), 0)) {
                sub_14026cce0((uint32_t)(v5 - 1));
            }
            if (v5 > 1) {
                v4 = v4 - 20;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    v6 = *(uint32_u *)&g_149df781c;
    if (v6 < 1) {
        return;
    }
    v7 = (int64_t)v6 * 24 - 24;
    v8 = v6;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_145130a80(*(uint64_u *)&g_149df7820 + v7) == 0), 0)) {
            sub_14026cc00((uint32_t)(v8 - 1));
        }
        if (v8 > 1) {
            v7 = v7 - 24;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_145130a80(struct s_145130a80_0 *a1)
{
    int32_t v1, v4, v5, v6, v9, v11, v13, v14, v20, v27, v29, v32, v36, v38, v46, v47, v49;
    uint64_t v2, v16, v35, v37, v40, v45, v50;
    struct s_145130a80_32 *v3;
    void *v7, *v8, *v10, *v15, *v21, *v28;
    struct s_145130a80_33 *v12;
    bool v17;
    uint8_t v18, v31;
    struct s_145130a80_34 *v19;
    float v22;
    uint128_t v23, v24, v25, v26, v41, v42, v43, v44;
    struct s_145130a80_36 *v30;
    struct s_145130a80_35 *v33;
    struct s_145130ee0_0 *v34;
    struct s_145130a80_37 *v39;
    struct s_145130a80_38 *v48;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14ab7f648;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v7 + v4 * v3->f0x8_32;
    v9 = a1->f0x0_32;
    if (v9 == 0x1ffff) {
        v10 = (void *)a1 + 12;
        v2 = 0;
        v11 = *(uint32_u *)v10;
    } else {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v9 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if (__builtin_expect(!!((~v14 & v12->f0x30_32) != 0), 1)) {
            v10 = (void *)a1 + 12;
            v2 = 0;
            v11 = *(uint32_u *)v10;
        } else if ((v14 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = (void *)a1 + 12;
            v2 = 0;
            v11 = *(uint32_u *)v10;
        } else {
            v15 = (void *)v12->f0x0_64;
            v16 = v13 * v12->f0x8_32 + (uint64_t)v15;
            v17 = v15 == NULL;
            if (v17) {
                v2 = 0;
            } else if (a1->f0x11_8 != 0) {
                v2 = 0;
            } else {
                v18 = *(uint8_t *)(v16 + 48);
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                v20 = (uint32_t)((v16 - v19->f0x0_64) / v19->f0x8_32) << 2;
                if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v18 << 4)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1), 0)) {
                    v21 = *(ptr_u *)&g_14ab56e38;
                    if (v21 == NULL) {
                        v2 = 0;
                        a1->f0x11_8 = 1;
                    } else {
                        v22 = *(float_u *)&g_149df7804;
                        local_88 = *(uint128_t *)(v16 + 112);
                        v23 = (uint128_t)as_u32(v22 * v22);
                        sub_144dc3790(&local_88, &local_b8);
                        local_98 = *(uint128_t *)(v21 + 112);
                        sub_144dc3790(&local_98, &local_68);
                        v24 = v_fsub32x4(local_b8, local_68);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v2 = (uint64_t)&local_b8;
                        } else {
                            v2 = (uint64_t)&local_b8;
                            a1->f0x11_8 = 1;
                        }
                    }
                } else {
                    v2 = 0;
                }
            }
            v27 = a1->f0xc_32;
            if (v17 || v27 != 0) {
                v11 = v27;
                v10 = (void *)a1 + 12;
            } else {
                v28 = (void *)(v16 + 156);
                v29 = *(uint32_u *)v28;
                if ((uint8_t)sub_144e72530(v29) != 0) {
                    if ((uint8_t)sub_144e3fa30(v29) == 0) {
                        v30 = (struct s_145130a80_36 *)sub_144e23bb0(v29);
                        if (__builtin_expect(!!(v30 == NULL), 0)) {
                            if (a1->f0x15_8 == 0) {
                                v2 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                            v31 = 0;
                        } else {
                            v32 = v30->f0x10_32;
                            if (__builtin_expect(!!(a1->f0x15_8 == 0), 0)) {
                                v2 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                                if (((uint8_t)v32 & 1) == 0) {
                                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                                }
                                a1->f0x15_8 = 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                            v31 = (uint8_t)v32 & 1;
                        }
                        v2 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                        if (v31 != 0) {
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        if (a1->f0x16_8 != 0) {
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        a1->f0x16_8 = 1;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    a1->f0x13_8 = 1;
                    v2 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (__builtin_expect(!!(a1->f0x13_8 == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v29) != 0), 0)) {
                        a1->f0x13_8 = 1;
                    }
                }
                if (__builtin_expect(!!(a1->f0x14_8 == 0), 1)) {
                    v33 = (struct s_145130a80_35 *)sub_144fa1860(*(uint32_u *)v28);
                    if (__builtin_expect(!!(v33 != NULL && (v33->f0xe59_8 & 0x10) != 0), 0)) {
                        a1->f0x14_8 = 1;
                    }
                }
                v2 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                if (a1->f0x10_8 != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v34 = (struct s_145130ee0_0 *)sub_144e23bb0(*(uint32_u *)v28);
                if (__builtin_expect(!!(a1->f0x12_8 == 1), 0)) {
                    if (v34 != NULL) {
                        v35 = sub_145130f70(v34, 0);
                        if (v35 != 0) {
                            v36 = *(uint32_u *)(v35 + 72);
                            if (v36 != 0) {
                                v37 = 0;
                                do {
                                    v38 = *(uint32_u *)(v35 + (v37 << 2) + 40);
                                    if ((v38 & 0x3f8000) != 0x48000) goto continue_145130e1c;
                                    v39 = *(ptr_u *)&g_14ab7f6d8;
                                    if ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v38 & 0x7fff) << 2)) & v39->f0x30_32) != 0) break;
                                    if (__builtin_expect(!!(v39->f0x0_64 != 0), 0)) {
                                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                                    }
                                    break;
                                continue_145130e1c:
                                    v37 = v37 + 1;
                                } while (v36 != v37);
                            }
                        }
                    }
                    a1->f0x12_8 = 0;
                }
                if (v34 == NULL) {
                    v40 = 0;
                } else {
                    v40 = sub_145130ee0(v34);
                }
                if (v40 == (uint64_t)v8) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v41 = a1->f0x8_32;
                local_a8 = *(uint128_t *)(v16 + 112);
                sub_144dc3790(&local_a8, &local_b8);
                sub_144f92060(v8, &local_78);
                v42 = v_fsub32x4(local_b8, local_78);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v10 = (void *)a1 + 12;
                v11 = *(uint32_u *)v10;
            }
        }
    }
    v45 = sub_14026cb50(a1);
    v46 = *(uint32_u *)&g_14a955174;
    if (v11 == 0) {
        *(uint32_u *)v10 = v46;
        v11 = v46;
    }
    if (v46 < v11 + (uint32_t)v45) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((*(uint8_t *)(v8 + 83) & 4) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v47 = a1->f0x0_32;
    if (v47 != 0x1ffff) {
        v48 = *(ptr_u *)&g_14abb6918;
        v49 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)(v47 & 0x1ffff) << 2));
        if ((~v49 & v48->f0x30_32) == 0 && (v49 & 0x7fe0000) == (v47 & 0xfffe0000)) {
            v50 = (v2 & 0xffffffffffffff00) | (uint8_t)(v48->f0x0_64 != 0);
            v2 = (v50 & 0xffffffffffffff00) | ((uint8_t)v50 | a1->f0x13_8);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v50 = 0;
    v2 = (v50 & 0xffffffffffffff00) | ((uint8_t)v50 | a1->f0x13_8);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_145130ee0(struct s_145130ee0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_145130ee0_32 *v3;
    struct s_145130ee0_33 *v4;
    int32_t v5;
    struct s_145130ee0_34 *v6;

    v1 = (void *)sub_145130f70(a1, 1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    v1 = (void *)sub_14026cae0(a1, 0);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_145130ee0_32 *)sub_144da10f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_145130ee0_33 *)v3->f0x650_64;
    v5 = v4->f0x10_32;
    if (v5 >= 0) {
        v6 = *(ptr_u *)((void *)v4 + ((int64_t)v5 << 3) + 32);
        if (v6 == NULL) {
            return v1;
        }
        if ((v6->f0xd0_32 & 0x3c000) == 0x8000) {
            return NULL;
        }
        return v1;
    }
    return v1;
}

uint64_t sub_145130f70(void *a1, uint8_t a2)
{
    return sub_145130f80(a1 + 24, a2);
}

void *sub_145130f80(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_145130f80_32 *v2;
    void *v6;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 16);
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}

int32_t sub_145130fe0(struct s_145130fe0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v22, v23;
    struct s_145130fe0_32 *v2;
    uint64_t v3;
    struct s_145130fe0_33 *v4;
    void *v12, *v13;
    uint8_t v14;
    uint128_t v18, v19, v20, v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = (struct s_145130fe0_32 *)(uint64_t)v1;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v2 = (struct s_145130fe0_32 *)(uint64_t)v1;
            v3 = 0;
        } else {
            v7 = v1 & 0xfffe0000;
            if ((v6 & 0x7fe0000) != v7) {
                v2 = (struct s_145130fe0_32 *)(uint64_t)v7;
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
                v2 = (struct s_145130fe0_32 *)(uint64_t)v7;
            }
        }
    }
    v8 = a1->f0x4_32;
    if (v8 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v8 ^ v10) <= 0x1ffff) {
            v11 = v2->f0x30_32;
            if ((v10 & v11) == v11) {
                v12 = (void *)v2->f0x0_64;
                if (v12 != NULL) {
                    v13 = v12 + v9 * v2->f0x8_32;
                    if (__builtin_expect(!!((*(uint8_t *)(v13 + 83) & 4) != 0), 0)) {
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        return rbx;
                    }
                    v14 = 0;
                    goto L_b10;
                }
            }
        }
    }
    if (v3 == 0) {
        rbx = 0;
        return rbx;
    }
    if (a1->f0x10_8 == 0) {
        rbx = 0;
        return rbx;
    }
    rbx = 0;
    v14 = 1;
    v13 = NULL;
L_b10:
    v15 = a1->f0xc_32;
    if (__builtin_expect(!!(v3 == 0 || v15 != 0), 0)) {
        v16 = v15;
    } else {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (a1->f0x10_8 != 0) {
            return rbx;
        }
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v17 = *(uint32_u *)&g_14a955174;
            a1->f0xc_32 = v17;
            v16 = v17;
            goto L_b22;
        }
        v18 = a1->f0x8_32;
        local_78 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_78, &local_58);
        sub_144f92060(v13, &local_68);
        v19 = v_fsub32x4(local_58, local_68);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return rbx;
        }
        v16 = a1->f0xc_32;
    }
    v17 = *(uint32_u *)&g_14a955174;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        a1->f0xc_32 = v17;
        v16 = v17;
    }
L_b22:
    v22 = v16 + *(uint32_u *)(g_149df77e8 + ((uint64_t)a1->f0x10_8 << 2));
    v23 = v22 - v17;
    if (v22 < v17) {
        rbx = 0;
        return rbx;
    }
    *(uint32_u *)a2 = v23;
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}
