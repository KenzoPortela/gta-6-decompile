#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130f000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/peds/peds_141ddad40.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/script/script_14257fc70.h"
#include "americas/src/sub_story/game/physics/physics_142a75d80.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14130f000(struct s_14130f000_0 *a1)
{
    void *v1;

    if (a1->f0x1_8 != 1) {
        v1 = (void *)a1->f0x20_64;
        a1->f0x1_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
        return;
    }
    sub_14130f030(a1); return;
}

void sub_14130f030(struct s_14130f030_0 *a1)
{
    uint64_t rbx;
    uint64_t r9;
    int32_t v1, v39, v40;
    void *v2, *v21, *v23, *v25, *v37, *v41;
    uint64_t v3, v17, v18, v19, v20, v33, v38;
    struct s_14130f030_32 *v4;
    struct s_14130f030_0 *v5;
    struct s_14130f030_33 *v6;
    uint16_t v7, v9, v16;
    struct s_14130f030_36 *v8, *v10;
    struct s_14130f030_34 *v11, *v14;
    uint8_t v12, v13, v29, v30, v31, v32;
    float v15;
    uint32_t v22, v24, v26, v27, v28, v34, v35, v36;
    int64_t v42;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_b4[20];
    uint32_t local_9c;
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x128_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x120_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v3), 1)) {
            return;
        }
    }
    v5 = a1;
    do {
        v6 = (struct s_14130f030_33 *)v4->f0x8_64;
        if (__builtin_expect(!!(v6->f0xd8_8 != 1), 0)) {
            if (__builtin_expect(!!(v6->f0xdc_8 == 0), 1)) {
                v7 = v6->f0xb0_16;
                if (v7 != 0) {
                    v8 = (struct s_14130f030_36 *)v6->f0xa8_64;
                    v9 = v7;
                    v10 = v8;
                    do {
                        if (v8->f0x4_8 != 3) {
                            v8 = (void *)v8 + 8;
                        } else {
                            sub_14130f670(v5, v6, v4->f0x0_32, v8->f0x0_32, 3, v8->f0x5_8, local_c8, local_98);
                            sub_142308980((void *)v6 + 168, v8);
                            v9 = v6->f0xb0_16;
                            v10 = (struct s_14130f030_36 *)v6->f0xa8_64;
                            r9 = __clobbered_r9;
                        }
                    } while ((uint64_t)v8 != (uint64_t)v10 + ((uint64_t)v9 << 3));
                    rbx = (uint64_t)&v6->f0xa8_64;
                }
            }
        } else {
            if (v6->f0xd9_8 == 0) {
                v11 = (void *)v6 + 80;
                v12 = 0;
            } else {
                v11 = (void *)v6 + 80;
                v13 = v6->f0xdf_8;
                v14 = (struct s_14130f030_34 *)(v13 == 0 ? (uint64_t)v11 : (uint64_t)v6 + 64);
                if (v6->f0xda_8 != 1) {
                    v12 = 0;
                } else if (v6->f0xdc_8 != 0) {
                    v12 = 0;
                } else {
                    v12 = 1;
                    if (v6->f0xde_8 == 0) {
                        v15 = 0.25f * *(float_u *)(v6->f0x0_64 + 28);
                        if (__builtin_expect(!!(!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((void *)v6 + (((uint32_t)v13 ^ 1) << 4) + 64) - a1->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v15)), 0)) {
                            v12 = as_f32((uint32_t)((uint128_t)as_u32(v14->f0x4_f32 - v5->f0x14_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v15;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v6->f0xdc_8 == 0), 0)) {
                v16 = v6->f0xb0_16;
                if (v16 != 0) {
                    v17 = v6->f0xa8_64;
                    v18 = (uint32_t)v16 << 3;
                    *(ptr_u *)&local_b4[4] = v5;
                    *(uint64_u *)&local_b4[12] = v17;
                    v19 = 0;
                    do {
                        v20 = *(uint64_u *)&local_b4[12] + v19;
                        sub_14130f670(*(uint64_u *)&local_b4[4], v6, v4->f0x0_32, *(uint32_u *)v20, *(uint8_t *)(v20 + 4), *(uint8_t *)(v20 + 5), local_c8, local_98);
                        v19 = v19 + 8;
                    } while (v18 != v19);
                    v5 = *(ptr_u *)&local_b4[4];
                    v6->f0xb0_16 = 0;
                    r9 = __clobbered_r9;
                }
            }
            if (v12 != 0) {
                v21 = (void *)v5->f0x20_64;
                local_70 = v5->f0x10_64;
                VCALL(v21, 8)(v21, local_b4, &local_70);
                v22 = *(uint32_u *)local_b4;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    r9 = v22;
                    v12 = (uint8_t)(uint64_t)local_b4;
                } else {
                    *(uint128_t *)v11 = *(uint128_t *)&a1->f0x10_32;
                    if (v22 != v6->f0x64_32) {
                        sub_14130f670(v5, v6, v4->f0x0_32, v22, 1, 1, local_c8, local_98);
                        v23 = (void *)v5->f0x20_64;
                        local_78 = v5->f0x10_64;
                        VCALL(v23, 7)(v23, &local_9c, &local_78);
                        v24 = local_9c;
                        if (v24 != v6->f0x68_32) {
                            v6->f0x68_32 = v24;
                        }
                        v25 = (void *)v5->f0x20_64;
                        local_80 = v5->f0x10_64;
                        VCALL(v25, 6)(v25, &local_b8, &local_80);
                        v26 = local_b8;
                        if (__builtin_expect(!!(v26 == 0), 0)) {
                            r9 = v26;
                        } else if (v26 == v6->f0x6c_32) {
                            r9 = v26;
                        } else {
                            sub_14130f670(v5, v6, v4->f0x0_32, v26, 1, 2, local_c8, local_98);
                            v6->f0x6c_32 = local_b8;
                            r9 = __clobbered_r9;
                        }
                        v6->f0x64_32 = *(uint32_u *)local_b4;
                        v12 = (uint8_t)(uint64_t)&local_b8;
                    } else {
                        r9 = v22;
                        v12 = (uint8_t)(uint64_t)local_b4;
                    }
                }
            }
            v27 = v5->f0x5c_32;
            if (__builtin_expect(!!(v27 != 0), 1)) {
                if (__builtin_expect(!!((int32_t)(*(uint32_u *)&g_14ab73138 - v27) < 250), 0)) {
                    rbx = v12;
                } else if (v5->f0x60_8 != 1) {
                    v5->f0x5c_32 = 0;
                    rbx = v12;
                } else {
                    v5->f0x60_8 = 0;
                    v5->f0x58_32 = 0;
                    v6->f0x70_32 = 0;
                    v5->f0x5c_32 = 0;
                    rbx = v12;
                }
            } else {
                v28 = v6->f0x70_32;
                v29 = v5->f0x69_8;
                v30 = v28 != v6->f0x74_32;
                v31 = v28 != 0;
                if ((v30 & (v5->f0x60_8 != 1)) != 0) {
                    r9 = (r9 & 0xffffffffffffff00) | v31;
                } else {
                    v32 = v31 & v29;
                    r9 = (r9 & 0xffffffffffffff00) | v32;
                    if (v32 == 0) {
                        rbx = v12;
                        goto L_b19;
                    }
                }
                if (((v29 == 0) | v30) != 1) {
                    *(uint128_t *)local_c8 = 0;
                    if (__builtin_expect(!!(v28 == 0), 1)) {
                        v5->f0x69_8 = 0;
                        rbx = v12;
                        goto L_b19;
                    }
                    v33 = v28;
                } else {
                    v34 = *(uint32_u *)&g_14ab73138;
                    v5->f0x5c_32 = v34 + (v34 == 0);
                    v35 = v5->f0x58_32;
                    v5->f0x60_8 = v35 != 0;
                    v36 = v6->f0x74_32;
                    if (v36 == 0) {
                        v6->f0x70_32 = 0;
                        v5->f0x69_8 = 0;
                        rbx = v12;
                        goto L_b19;
                    }
                    *(uint128_t *)local_c8 = 0;
                    if (v35 != 0) {
                        v5->f0x69_8 = 0;
                        rbx = v12;
                        goto L_b19;
                    }
                    v33 = v36;
                }
                v37 = (void *)v5->f0x20_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 14))(v37, v33, local_c8, r9)   != 0) {
                    sub_142a75d80(v5, local_c8);
                    v6->f0x70_32 = v6->f0x74_32;
                }
                v38 = *(uint64_u *)&local_c8[8];
                v5->f0x69_8 = 0;
                *(uint32_u *)&local_c8[4] = 0;
                if (v38 == 0) {
                    r9 = __clobbered_r9;
                    rbx = v12;
                } else {
                    sub_144d9c130(v38);
                    r9 = __clobbered_r9;
                    rbx = v12;
                }
            }
        }
    L_b19:
        v4 = (struct s_14130f030_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v39 = v5->f0x128_32;
        v40 = v3 + 1;
        if (v40 >= v39) continue;
        v41 = (void *)v5->f0x120_64;
        v42 = (int64_t)v40 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v41 + (v42 << 3) - 8);
            if (v4 != NULL) break;
            if (v42 < v39) {
                v42 = v42 + 1;
            } else {
                break;
            }
        }
        v3 = v42 - 1;
    } while (v4 != NULL);
    return;
}

int8_t sub_14130f520(uint32_t a1, uint32_t a2)
{
    struct s_14130f520_32 *v1;
    uint8_t v2;
    struct s_14130f520_33 *v3;
    uint16_t v4;
    int32_t v5, v6, v9, v12, v13, v14, v17, v19, v20, v22, v24;
    void *v7, *v8, *v15, *v18, *v21;
    uint64_t v10;
    uint128_t v11, v16;
    struct s_14130f520_34 *v23;

    if ((uint8_t)sub_142b08d30(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_14130f520_32 *)sub_141580b20(a1, a2);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14130f520_33 *)v1->f0x148_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x8_16;
    if (v4 == 0) {
        return v2;
    }
    v5 = *(uint32_u *)&g_14ab5d198;
    v6 = v5 - 1;
    if (v5 == 0) {
        return v2;
    }
    v7 = (void *)v3->f0x0_64;
    v8 = *(ptr_u *)&g_14ab5d1a0;
    v9 = a1 >> 7;
    v10 = ((uint32_t)((uint64_t)v4 * 5) << 6) + (uint64_t)v7;
    v11 = (uint8_t)a1 & 0x7f;
    do {
        v12 = *(uint32_u *)(v7 + 260);
        v13 = v9;
        for (;;) {
            v14 = v13 & v6;
            v15 = v8 + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = v18 + (v20 << 4);
                    if (*(uint32_u *)v21 != a1 || *(uint32_u *)(v21 + 4) != v12) goto continue_14130f5f6;
                    v22 = (v14 << 4) | v20;
                    if (v22 == -1) goto break_14130f643;
                    v23 = *(ptr_u *)(v8 + (uint64_t)(v22 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                    if (v23 == NULL || v23->f0x14_8 == 0) goto break_14130f643;
                    return 0;
                continue_14130f5f6:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    break_14130f643:
        v7 = v7 + 320;
    } while ((uint64_t)v7 != v10);
    return v2;
}

void sub_14130f670(struct s_14130f670_0 *a1, struct s_14130f670_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t r12;
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v33, v35, v43, v44, v47;
    void *v7, *v11, *v14, *v24, *v25, *v30, *v37, *v38, *v39, *v40, *v41, *v45, *v48, *v51;
    uint128_t v8, v12;
    uint16_t v21, v31;
    uint64_t v22, v23, v26, v28, v29, v36, v42, v49, v50, v54, v55, v56, v57, v60, v61, v62, v63;
    int32_t v27;
    uint8_t v32, v34, v58;
    bool v46;
    struct s_14130f670_33 *v52;
    struct s_14130f670_32 *v53;
    struct s_14130f670_34 *v59;
    uint8_t local_b8[16];
    uint32_t local_9c;
    uint8_t local_98[32];
    uint64_t local_78;
    uint8_t local_70[41];

    local_9c = a4;
    v1 = a2->f0x88_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1 << 4;
    } else {
        v3 = v1 - 1;
        v4 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a2->f0x90_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 6)) != a4) goto continue_14130f71c;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v2 = v1 << 4;
                        goto L_b15;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v2 = v17;
                        goto L_b15;
                    }
                    v2 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v2 >> 4) * 1040 + (v2 & 0xf)))) goto L_b15;
                        v19 = v2 + 1;
                        if (v18 == v19) {
                            v2 = v18;
                            goto L_b15;
                        }
                        v2 = v19;
                    }
                continue_14130f71c:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = v1 << 4;
    }
L_b15:
    v21 = a2->f0xa0_16;
    v22 = (uint64_t)(v2 >> 4) * 1040 + ((v2 & 0xf) << 6) + 16;
    v23 = (uint64_t)(v1 & 0xfffffff) * 1040 + 16;
    if (__builtin_expect(!!(v21 != 0), 1)) {
        v24 = (void *)a2->f0x98_64;
        v25 = v24;
        v26 = (uint64_t)v21 * 56;
        do {
            if (*(uint32_u *)v25 != a4) goto continue_14130f7ca;
            if (v22 != v23) {
                return;
            }
            v27 = (uint32_t)(((uint64_t)v25 - (uint64_t)v24) >> 3) * 0xb6db6db7;
            if (v27 > -1) {
                return;
            }
            if (v27 == -1) goto L_14130f7df;
            return;
        continue_14130f7ca:
            v25 = v25 + 56;
            v26 = v26 - 56;
        } while (v26 != 0);
    }
    if (v22 != v23) {
        return;
    }
L_14130f7df:
    v28 = a7;
    v29 = a8;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_b8 = 0;
    v30 = (void *)a1->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 12))(v30, a4, &local_78, v28, v29, local_98, local_b8)   != 0) {
        v31 = a2->f0xa0_16;
        v32 = a6;
        v33 = (rbp & 0xffffffffffffff00) | v32;
        v34 = a5;
        v35 = (r12 & 0xffffffffffffff00) | v34;
        *(ptr_u *)&local_98[24] = a1;
        if (v31 != a2->f0xa2_16) {
            v36 = v31;
        } else {
            sub_141ddad40((void *)a2 + 152, (uint64_t)v31 + 16, v31);
            v36 = a2->f0xa0_16;
        }
        v37 = (void *)a2->f0x98_64;
        a2->f0xa0_16 = v36 + 1;
        v38 = v37 + (uint64_t)(uint16_t)v36 * 56;
        *(uint32_u *)v38 = a4;
        *(uint8_t *)(v38 + 4) = v32;
        *(uint8_t *)(v38 + 10) = v34;
        *(uint64_u *)(v38 + 12) = local_78;
        sub_14257fc70(v38 + 24, local_98);
        v39 = v38 + 40;
        if (__builtin_expect(!!((void *)local_b8 != v39), 0)) {
            v40 = v38 + 44;
            *(uint32_u *)v40 = 0;
            v41 = v38 + 48;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)v41 = 0;
            *(uint32_u *)v39 = 0;
            v43 = *(uint32_u *)&local_b8[4];
            v44 = *(uint32_u *)local_b8;
            if (__builtin_expect(!!(((v44 != 0) | (v43 == 0)) != 1), 1)) {
                *(ptr_u *)&local_98[16] = v39;
                v45 = (void *)sub_144d9c140(4, (uint64_t)v43 << 3);
                *(ptr_u *)v41 = v45;
                v46 = v45 == NULL;
                if (v46) {
                    __trap("bp");
                }
                *(uint32_u *)*(uint64_u *)&local_98[16] = v43;
                v47 = *(uint32_u *)&local_b8[4];
                if (v47 != 0) {
                    v48 = *(ptr_u *)&local_b8[8];
                    v49 = (uint64_t)v47 << 3;
                    v50 = 0;
                    do {
                        v51 = v45 + v50;
                        if (v51 != NULL) {
                            *(uint64_u *)v51 = *(uint64_u *)(v48 + v50);
                        }
                        v50 = v50 + 8;
                    } while (v49 != v50);
                }
                *(uint32_u *)local_b8 = 0;
                *(uint32_u *)v39 = *(uint32_u *)local_b8;
                *(uint32_u *)v40 = v47;
                *(uint32_u *)&local_b8[4] = 0;
                if (!v46) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 0);
                }
            } else {
                *(uint32_u *)v39 = v44;
                *(uint32_u *)v40 = v43;
                *(uint32_u *)&local_b8[4] = 0;
            }
            *(uint64_u *)v41 = 0;
            *(uint64_u *)v41 = *(uint64_u *)&local_b8[8];
            *(uint64_u *)&local_b8[8] = 0;
            *(uint32_u *)local_b8 = 0;
        }
        v52 = *(ptr_u *)&local_98[24];
        a2->f0x60_32 = a4;
        v53 = (struct s_14130f670_32 *)v52->f0x138_64;
        *(ptr_u *)&local_70[8] = v53;
        *(ptr_u *)&local_70[16] = (void *)v52 + 312;
        *(uint64_u *)&local_70[24] = 0;
        *(ptr_u *)&local_70[32] = (void *)v52 + 312;
        *(uint8_t *)&local_70[40] = 255;
        v54 = v52->f0x150_64;
        *(uint64_u *)local_70 = v54;
        v52->f0x150_64 = (uint64_t)local_70;
        if (v53 != NULL) {
            v55 = a8;
            do {
                v56 = v53->f0x0_64;
                v57 = v53->f0x8_64;
                if (v56 == 0) {
                    ((fn_t)v57)(&local_9c, a3, v35, v33, v28, v55);
                } else {
                    ((fn_t)v57)(v56, &local_9c, a3, v35, v32, v28, v55);
                }
                v58 = *(uint8_t *)&local_70[40];
                if (__builtin_expect(!!((v58 & 1) == 0), 0)) {
                    *(uint8_t *)&local_70[40] = v58 | 1;
                    v53 = *(ptr_u *)&local_70[8];
                } else {
                    v59 = *(ptr_u *)&local_70[8];
                    if (__builtin_expect(!!(v59 == NULL), 0)) {
                        v60 = *(uint64_u *)&local_70[16];
                        if (__builtin_expect(!!(((((uint8_t)v60 & 1) == 0) | (v60 < 2)) != 0), 0)) {
                            v53 = NULL;
                            continue;
                        }
                        v61 = v60 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_70[16] = v61;
                        v53 = *(ptr_u *)v61;
                    } else {
                        v53 = (struct s_14130f670_32 *)v59->f0x10_64;
                    }
                    *(ptr_u *)&local_70[8] = v53;
                }
            } while ((uint64_t)v53 != *(uint64_u *)&local_70[24]);
            v54 = *(uint64_u *)v52->f0x150_64;
        }
        v52->f0x150_64 = v54;
    }
    *(uint32_u *)&local_b8[4] = 0;
    v62 = *(uint64_u *)&local_b8[8];
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_98[4] = 0;
    v63 = *(uint64_u *)&local_98[8];
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    return;
}
