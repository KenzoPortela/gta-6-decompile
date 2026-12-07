#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144077970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140deee40.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/physics/physics_1418e72e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f79d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/physics/physics_14405d500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/physics/physics_144ed3720.h"
#include "americas/src/sub_story/game/physics/physics_144ed37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/physics/physics_1455914a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145f02860.h"

void sub_144077970(void *a1)
{
    uint64_t rdx;
    struct s_144077970_32 *v1, *v3;
    uint64_t v2;
    uint64_t local_18;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_64;
    if (v2 == 0) {
        return;
    }
    local_18 = v2;
    if ((uint8_t)sub_144078aa0(&local_18, rdx)   == 0 && local_18 == 0) {
        *(uint64_u *)*(uint64_u *)a1 = 0;
        v3 = *(ptr_u *)a1;
        if (v3 != NULL) {
            sub_140115780(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
        }
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1440779e0(struct s_1440779e0_0 *a1)
{
    uint32_t v1, v2, v4, v12, v14;
    int32_t v3, v9;
    void *v5, *v10, *v15;
    uint64_t v6, v13, v16;
    struct s_1440779e0_32 *v7;
    struct s_140115780_0 *v8;
    int64_t v11;
    struct s_1440779e0_33 *v17, *v18;

    v1 = a1->f0x18_32;
    if (v1 != 1) {
        v2 = v1;
        a1->f0x18_32 = v2 - 1;
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 < 1) {
        v4 = v3;
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            if (v7 != NULL) {
                v4 = v3;
                break;
            }
            v6 = v6 + 1;
            if ((uint64_t)v3 == v6) {
                v4 = v3;
                goto L_b15;
            }
        }
        do {
            v8 = (struct s_140115780_0 *)v7->f0x8_64;
            if (v8 != NULL) {
                sub_140115780(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
                v7->f0x8_64 = 0;
                v4 = a1->f0x8_32;
            }
            v7 = (struct s_1440779e0_32 *)v7->f0x10_64;
            if (v7 != NULL) continue;
            v9 = v6 + 1;
            if (v9 >= (int32_t)v4) continue;
            v10 = (void *)a1->f0x0_64;
            v11 = (int64_t)v9 + 1;
            for (;;) {
                v7 = *(ptr_u *)(v10 + (v11 << 3) - 8);
                if (v7 != NULL) break;
                if (v11 < (int32_t)v4) {
                    v11 = v11 + 1;
                } else {
                    break;
                }
            }
            v6 = v11 - 1;
        } while (v7 != NULL);
    }
L_b15:
    v12 = a1->f0x10_32;
    if (((v12 != 0) & (v4 != 0)) == 1) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = (void *)a1->f0x0_64;
            v16 = v13 << 3;
            v17 = *(ptr_u *)(v15 + v16);
            if (v17 == NULL) goto continue_b20;
            do {
                v18 = (struct s_1440779e0_33 *)v17->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
                v14 = v14 - 1;
                v17 = v18;
            } while (v17 != NULL);
            v15 = (void *)a1->f0x0_64;
        continue_b20:
            *(uint64_u *)(v15 + v16) = 0;
            v13 = v13 + 1;
        } while (v13 < v4 && v14 != 0);
    }
    a1->f0x10_32 = 0;
    v2 = a1->f0x18_32;
    a1->f0x18_32 = v2 - 1;
    return;
}

void sub_144077af0(void *a1, struct s_144077af0_1 *a2)
{
    struct s_144077af0_32 *v1, *v9, *v10;
    int16_t v2;
    uint32_t v3;
    void *v4, *v8, *v12;
    struct s_144077af0_33 *v5;
    uint64_t v6, v7, v11;
    struct s_144ed3780_0 *v13;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    for (;;) {
        if ((a2->f0x14_8 & 8) != 0) {
            v5 = (struct s_144077af0_33 *)sub_1418e72e0(v1, 0x79e2bb39);
            if (v5 != NULL) {
                if (v5->f0x8_8 == 1) {
                    v6 = (uint16_t)v3;
                    if ((uint16_t)v3 == v2) {
                        v7 = v6 << 3;
                        v8 = (void *)sub_144d9c140(8, v7 + 128);
                        memcpy(v8, v4, v7);
                        if (v4 != NULL) {
                            sub_144d9c130(v4);
                        }
                        v4 = v8;
                        v2 = v6 + 16;
                    }
                    *(ptr_u *)(v4 + (v6 << 3)) = v1;
                    v9 = v1;
                    v3 = v3 + 1;
                    goto L_b13;
                }
            }
        }
        v10 = (struct s_144077af0_32 *)v1->f0x48_64;
        if (v10 != NULL) {
            v1 = v10;
            continue;
        }
        v9 = v1;
        for (;;) {
        L_b13:
            v1 = (struct s_144077af0_32 *)v9->f0x30_64;
            if (v1 != NULL) break;
            v9 = (struct s_144077af0_32 *)v9->f0x28_64;
            if (v9 == NULL) {
                if ((uint16_t)v3 == 0) {
                    if (v2 == 0 || v4 == NULL) {
                        return;
                    }
                    sub_144d9c130(v4); return;
                }
                v11 = 0;
                do {
                    v12 = v4 + (v11 << 3);
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) {
                        sub_144ed3780(v13);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
                    }
                    *(uint64_u *)v12 = 0;
                    v11 = v11 + 1;
                } while ((uint16_t)v3 != v11);
                if (v2 == 0 || v4 == NULL) {
                    return;
                }
                sub_144d9c130(v4); return;
            }
        }
    }
}

void sub_144077c20(struct s_144fcd060_0 *a1, struct s_144077c20_1 *a2)
{
    uint64_t v1, v4, v6, v8, v9, v10, v13, v15, v16, v20, v21, v22, v28;
    struct s_1440780b0_0 *v2;
    int32_t v3, v14;
    void *v5, *v12, *v19, *v23, *v27, *v29, *v33, *v34, *v36;
    uint32_t v7, v11, v18, v24, v25, v32, v35, v37;
    struct s_144077c20_33 *v17;
    struct s_144077c20_34 *v26;
    struct s_144fb59e0_0 *v30;
    struct s_144ed3780_0 *v31;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[48];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        v1 = *(uint64_u *)&local_88[8];
        if (v1 == 0) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    do {
        v2 = (struct s_1440780b0_0 *)sub_144fcd060(a1, a2->f0x20_32, 1);
        if (v2 != NULL) {
            sub_1440780b0(v2, a2, local_88);
        }
        a2 = (struct s_144077c20_1 *)a2->f0x30_64;
    } while (a2 != NULL);
    v3 = *(uint32_u *)&local_88[4];
    local_a0 = (uint32_t)v3;
    v4 = (uint64_t)(uint32_t)v3 & 0xffff;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (v3 < 1) goto L_b33;
        v5 = NULL;
        v6 = local_a0;
    } else {
        v7 = ((uint32_t)v4 + 31) >> 5;
        v8 = v7 << 2;
        v5 = (void *)sub_144f97130(v8);
        if (__builtin_expect(!!(v7 != 1), 0)) {
            memset(v5, 0, v8);
        } else {
            *(uint32_u *)v5 = 0;
        }
        if (v3 < 1) {
            if (v5 == NULL) goto L_b33;
            sub_144d9c130(v5);
            goto L_b33;
        }
        v6 = (uint32_t)v3;
    }
    v9 = *(uint64_u *)&local_88[24];
    v10 = *(uint64_u *)&local_88[8];
    v11 = *(uint32_u *)&local_88[16] - 1;
    v12 = (void *)(v9 + 8);
    *(uint64_u *)&local_88[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    local_98 = v10;
    local_a8 = (uint64_t)v5;
    v13 = 0;
    v14 = 0;
    for (;;) {
        v15 = (uint64_t)((uint32_t)v13 >> 5) << 2;
        if (__builtin_expect(!!(!((*(uint32_u *)(v5 + v15) >> ((uint32_t)v13 & 0x1f)) & 1)), 1)) {
            local_ac = v14;
            v16 = v13 << 4;
            v17 = (struct s_144077c20_33 *)sub_14044fdf0(*(uint64_u *)(local_98 + v16), "inherits");
            if (v17 == NULL) {
                v18 = local_ac;
                v19 = v5 + v15;
                *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                v14 = v18 + 1;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v17->f0x8_64,   &v20);
                v21 = v11 & (uint32_t)v20;
                for (;;) {
                    v22 = v21 << 3;
                    v23 = (void *)(v9 + v22);
                    v24 = *(uint32_u *)v23;
                    if (v24 == 0 || v24 == (uint32_t)v20) break;
                    v21 = v11 & (uint32_t)(((uint64_t)v12 + v22 - v9) >> 3);
                }
                v25 = *(uint32_u *)(v23 + 4);
                if ((*(uint32_u *)(local_a8 + ((uint64_t)(v25 >> 5) << 2)) >> (v25 & 0x1f)) & 1) {
                    v26 = (struct s_144077c20_34 *)sub_144f97130(104);
                    if (v26 != NULL) {
                        v26->f0x18_16 = 0;
                        *(uint128_u *)v26 = 0;
                        v26->f0x10_32 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_88[40] == 0) {
                            v26->f0x1a_16 = 0;
                        }
                        v26->f0x20_32 = 0;
                        *(v256_u *)((void *)v26 + 40) = v256(0, 0, 0, 0);
                        *(v256_u *)((void *)v26 + 68) = v256(0, 0, 0, 0);
                        v26->f0x18_8 = 1;
                    }
                    v27 = (void *)local_98;
                    local_90 = (uint64_t)v26;
                    v28 = v16 + (uint64_t)v27;
                    v29 = (void *)(v28 + 8);
                    sub_144077f80(*(uint64_u *)v29, &local_90, *(uint64_u *)(v27 + ((uint64_t)v25 << 4)));
                    sub_144077f80(*(uint64_u *)v29, &local_90, *(uint64_u *)v28);
                    v30 = (struct s_144fb59e0_0 *)local_90;
                    sub_144fb59e0(v30, *(uint64_u *)v28);
                    sub_144ed37c0(*(uint64_u *)v28);
                    v31 = *(ptr_u *)v28;
                    if (v31 != NULL) {
                        sub_144ed3780(v31);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 104);
                    }
                    *(ptr_u *)v28 = v30;
                    v5 = (void *)local_a8;
                    v6 = local_a0;
                    v32 = local_ac;
                    v33 = v5 + v15;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                    v14 = v32 + 1;
                } else {
                    v14 = local_ac;
                    v5 = (void *)local_a8;
                }
            }
        }
        v13 = v13 + 1;
        if (v13 != v6) continue;
        if (v14 >= (int32_t)v6) break;
        v13 = 0;
    }
    sub_144d9c130(v5);
L_b33:
    v34 = *(ptr_u *)&local_88[24];
    v35 = *(uint32_u *)&local_88[20];
    v36 = v34;
    v37 = v35;
    while (v37 != 0) {
        if (*(uint32_u *)v36 != 0) {
            *(uint32_u *)v36 = 0;
            v37 = v37 - 1;
        }
        v36 = v36 + 8;
    }
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    v1 = *(uint64_u *)&local_88[8];
    if (v1 == 0) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_144077f80(struct s_144fcd060_0 *a1, void *a2, struct s_144077f80_2 *a3)
{
    struct s_144077f80_33 *v1;
    struct s_144077f80_34 *v2;
    struct s_144077f80_35 *v3;
    uint64_t v4, v6, v8;
    void *v5;
    struct s_1440786e0_16 *v7;
    struct s_144077f80_32 *v9, *v10;
    uint64_t local_38;

    if (*(uint64_u *)(*(uint64_u *)a2 + 72) != 0 || a3->f0x48_64 != 0) {
        v1 = (struct s_144077f80_33 *)sub_14044fdf0(a3, "type");
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14abcd240;
            a1 = (struct s_144fcd060_0 *)sub_1419f72b0(v2->f0x48_32, v2->f0x50_64, v1->f0x8_64);
        }
        v3 = (struct s_144077f80_35 *)a3->f0x48_64;
        if (v3 == NULL) {
            return;
        }
        do {
            v4 = v3->f0x0_64;
            v5 = (void *)(v4 == 0 ? (uint64_t)"Item" : v4);
            v6 = sub_14044fe00(*(uint64_u *)a2, v5, 0);
            local_38 = v6;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = (struct s_1440786e0_16 *)sub_1440786e0(v3);
                sub_145b3b550(v7, *(uint64_u *)a2);
            } else {
                v8 = sub_1440786b0(a1, v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                if (v8 != 0) {
                    sub_144078830(v8, &local_38, v3);
                }
            }
            v3 = (struct s_144077f80_35 *)v3->f0x30_64;
        } while (v3 != NULL);
    } else {
        v9 = (struct s_144077f80_32 *)sub_1440786e0(a3);
        sub_144fb59e0(v9, *(uint64_u *)a2);
        sub_144ed37c0(*(uint64_u *)a2);
        v10 = *(ptr_u *)a2;
        if (v10 != NULL) {
            sub_144ed3780(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
        }
        *(ptr_u *)a2 = v9;
    }
    return;
}

void sub_1440780b0(struct s_1440780b0_0 *a1, struct s_144078150_1 *a2, struct s_144078150_2 *a3)
{
    uint8_t v1, v2;
    struct s_144fcd060_0 *v3;

    v1 = *(uint8_t *)(a1->f0x8_64 + 28);
    if (__builtin_expect(!!(v1 > 40), 0)) {
        return;
    }
    v2 = *(uint8_t *)(g_1466de9d2 + (uint64_t)v1 * 3);
    if (v2 == 7) {
        sub_144078670(v1 == 16 ? (uint64_t)a1 : 0, a2, a3); return;
    }
    if (v2 == 4) {
        sub_144078630(v1 == 13 ? (uint64_t)a1 : 0, a2, a3); return;
    }
    if (v2 == 3) {
        v3 = (struct s_144fcd060_0 *)sub_144e699b0(*(uint64_u *)((v1 == 12 ? (uint64_t)a1 : 0) + 8));
        sub_144078150(v3, a2, a3); return;
    }
    return;
}

void sub_144078150(struct s_144fcd060_0 *a1, struct s_144078150_1 *a2, struct s_144078150_2 *a3)
{
    uint128_t xmm7;
    struct s_144078150_32 *v1;
    struct s_144078150_33 *v2;
    struct s_144078150_34 *v3;
    int64_t v4, v6, v10, v13, v19, v25, v26, v31, v34, v35, v38, v40, v41, v47, v49, v52, v54, v58, v59;
    int32_t v5, v8, v9, v12, v15, v18, v21, v22, v23, v24, v46, v48, v53, v55, v56;
    void *v7, *v11, *v16, *v20, *v44, *v45, *v50, *v51;
    uint128_t v14, v29, v36;
    bool v17;
    v256_t v27, v28, v30, v32, v33, v37, v39, v42, v43;
    struct s_144078150_35 *v57;
    uint8_t local_b8[32];

    v1 = (struct s_144078150_32 *)sub_14044fdf0(a2, "type");
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abcd240;
        a1 = (struct s_144fcd060_0 *)sub_1419f72b0(v2->f0x48_32, v2->f0x50_64, v1->f0x8_64);
    }
    v3 = (struct s_144078150_34 *)sub_14044fdf0(a2, "id");
    if (__builtin_expect(!!((sub_14044fdf0(a2, "inherits") | (uint64_t)v3) == 0), 0)) {
        v4 = __clobbered_r8;
    } else {
        v5 = a3->f0x4_32;
        if (v5 != a3->f0x0_32) {
            v6 = v5;
            v7 = (void *)a3->f0x8_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v9 = a3->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, a3->f0x8_64, (uint64_t)v9 << 4);
            }
            v10 = a3->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v8;
            v6 = a3->f0x4_32;
        }
        a3->f0x4_32 = v6 + 1;
        if (v7 != NULL) {
            v11 = v7 + ((uint64_t)(uint32_t)v6 << 4);
            *(ptr_u *)v11 = a2;
            *(ptr_u *)(v11 + 8) = a1;
        }
        if (v3 == NULL) {
            v12 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3->f0x8_64,   &v13);
            v12 = v13;
        }
        v14 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v15 = a3->f0x10_32;
            v16 = (void *)a3->f0x18_64;
            v17 = v15 == 0;
            if (__builtin_expect(!!(!v17), 1)) {
                v18 = v15 - 1;
                v19 = v12 & v18;
                v20 = v16 + (v19 << 3);
                v21 = *(uint32_u *)v20;
                if (v21 != v12) {
                    v4 = v21;
                    while ((uint32_t)v4 != 0) {
                        v19 = (uint32_t)(((uint64_t)v20 - (uint64_t)v16 + 8) >> 3) & v18;
                        v20 = v16 + (v19 << 3);
                        v22 = *(uint32_u *)v20;
                        if (v22 == v12) {
                            v4 = v22;
                            goto L_b51;
                        }
                        v4 = v22;
                    }
                    if (a3->f0x14_32 != v15 * 75 / 100) break;
                    goto L_b23;
                }
                v4 = v21;
            L_b51:
                if (v15 == (uint32_t)v19) goto L_b55;
                for (;;) {
                    if (*(uint32_u *)(v16 + ((uint64_t)(uint32_t)v19 << 3)) != 0) goto L_b55;
                    if (v18 == (uint32_t)v19) goto L_b55;
                    v19 = (uint32_t)(v19 + 1);
                }
            }
        L_b23:
            v23 = v15 << 1;
            v24 = v23 < 33 ? 32 : v23;
            v25 = sub_144d9c140(4, (uint64_t)v24 << 3);
            a3->f0x18_64 = v25;
            a3->f0x10_32 = v24;
            v26 = ((uint64_t)v24 + 7) & 0xfffffffffffffff8;
            v27 = zext256_64((uint64_t)v24 - 1);
            v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
            v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
            v30 = xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v31 = 0;
            do {
                v32 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
                v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v14);
                if (((uint8_t)v35 & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3)) = 0;
                }
                if (((uint8_t)(v35 >> 16) & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 8) = 0;
                }
                v36 = v_truncsats32to16x8(zext256_128(v29));
                v37 = concat256_128(v36, v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v14);
                if (((uint8_t)v38 & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 16) = 0;
                }
                if (((uint8_t)(v38 >> 16) & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 24) = 0;
                }
                v39 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
                v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v14);
                if (((uint8_t)(v41 >> 32) & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 32) = 0;
                }
                if (((uint8_t)(v41 >> 48) & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 40) = 0;
                }
                v42 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v43 = concat256_128(v_truncsats32to16x8(v42), v36);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                    *(uint32_u *)(v25 + (v31 << 3) + 56) = 0;
                }
                v31 = v31 + 8;
            } while (v26 != v31);
            if (!v17) {
                v44 = v16 + ((uint64_t)v15 << 3);
                v45 = v16;
                do {
                    v46 = *(uint32_u *)v45;
                    if (v46 == 0) goto continue_b48;
                    v47 = a3->f0x18_64;
                    v48 = a3->f0x10_32 - 1;
                    v49 = v48 & v46;
                    v50 = (void *)(v47 + 8);
                    while (*(uint32_u *)(v47 + (v49 << 3)) != 0) {
                        v49 = (uint32_t)(((uint64_t)v50 + (v49 << 3) - v47) >> 3) & v48;
                    }
                    v51 = (void *)(v47 + (v49 << 3));
                    *(uint32_u *)v51 = v46;
                    *(uint32_u *)(v51 + 4) = *(uint32_u *)(v45 + 4);
                    *(uint32_u *)v45 = 0;
                continue_b48:
                    v45 = v45 + 8;
                } while (v45 != v44);
            }
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                sub_144d9c130(v16);
            }
        }
        *(uint32_u *)v20 = v12;
        a3->f0x14_32 = a3->f0x14_32 + 1;
        v52 = a3->f0x18_64;
        v53 = a3->f0x10_32;
        v54 = (uint64_t)v20 - v52;
        v55 = v54 >> 3;
        if (__builtin_expect(!!(v53 != (uint32_t)(v54 >> 3)), 0)) {
            for (;;) {
                v4 = v55;
                if (*(uint32_u *)(v52 + (v4 << 3)) != 0) break;
                v56 = v55 + 1;
                if (v53 == v56) {
                    v55 = v53;
                    break;
                }
                v55 = v56;
            }
        }
        *(uint32_u *)(v52 + ((uint64_t)v55 << 3) + 4) = v5;
    }
L_b55:
    v57 = (struct s_144078150_35 *)a2->f0x48_64;
    if (v57 == NULL) {
        return;
    }
    do {
        v58 = v57->f0x0_64;
        v59 = sub_1440786b0(a1, v58 == 0 ? (uint64_t)"Item" : v58, (v4 & 0xffffffffffffff00) | 1);
        if (v59 != 0) {
            sub_1440780b0(v59, v57, a3);
        }
        v57 = (struct s_144078150_35 *)v57->f0x30_64;
        v4 = __clobbered_r8;
    } while (v57 != NULL);
    return;
}

void sub_144078630(struct s_144078630_0 *a1, struct s_144078630_1 *a2, uint64_t a3)
{
    struct s_144078630_32 *v1;
    uint64_t v2;

    v1 = (struct s_144078630_32 *)a2->f0x48_64;
    v2 = a1->f0x10_64;
    while (v1 != NULL) {
        sub_1440780b0(v2, v1, a3);
        v1 = (struct s_144078630_32 *)v1->f0x30_64;
    }
    return;
}

void sub_144078670(struct s_144078670_0 *a1, struct s_144078670_1 *a2, uint64_t a3)
{
    struct s_144078670_32 *v1;
    uint64_t v2;

    v1 = (struct s_144078670_32 *)a2->f0x48_64;
    v2 = a1->f0x18_64;
    while (v1 != NULL) {
        sub_1440780b0(v2, v1, a3);
        v1 = (struct s_144078670_32 *)v1->f0x30_64;
    }
    return;
}

uint64_t sub_1440786b0(struct s_144fcd060_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, a2,   &v1);
    return sub_144fcd060(a1, (uint32_t)v1, (uint8_t)a3);
}

struct s_1440786e0_16 *sub_1440786e0(struct s_1440786e0_0 *a1)
{
    struct s_1440786e0_16 *v1;
    int32_t v2, v6;
    bool v3;
    void *v4, *v8;
    int32_t v5;
    uint64_t v7;
    struct s_1440786e0_35 *v9;
    struct s_144fb59e0_0 *v10, *v11;

    v1 = (struct s_1440786e0_16 *)sub_144f97130(104);
    v1->f0x19_8 = 0;
    v1->f0x10_32 = 0;
    *(uint128_u *)v1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x1a_16 = 0;
    }
    v1->f0x20_32 = 0;
    *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 68) = v256(0, 0, 0, 0);
    v1->f0x18_8 = 1;
    sub_144078a40(v1, a1);
    if ((a1->f0x1a_8 & 0x20) != 0) {
        v2 = a1->f0x58_32;
        v3 = v2 == 0;
        if (v3) {
            v4 = NULL;
        } else {
            v4 = (void *)a1->f0x50_64;
        }
        v5 = v1->f0x5c_32;
        if (v5 >= (int32_t)v2) {
            v6 = v5;
        } else {
            v7 = v1->f0x50_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint128_u *)&v1->f0x50_64 = 0;
            v6 = 0;
        }
        if (v6 < v2) {
            sub_145f02860((void *)v1 + 80, v2, v1->f0x58_32);
        }
        v1->f0x58_32 = v2;
        if (v3) {
            v8 = NULL;
        } else {
            v8 = (void *)v1->f0x50_64;
        }
        memcpy(v8, v4, v2);
        v1->f0x1a_8 = v1->f0x1a_8 | 0x20;
    }
    v9 = (struct s_1440786e0_35 *)a1->f0x48_64;
    if (v9 == NULL) {
        return v1;
    }
    v10 = NULL;
    do {
        v11 = (struct s_144fb59e0_0 *)sub_1440786e0(v9);
        if (v10 == NULL) {
            sub_144fb5b20(v11, v1);
        } else {
            sub_144fb59e0(v11, v10);
        }
        v9 = (struct s_1440786e0_35 *)v9->f0x30_64;
        v10 = v11;
    } while (v9 != NULL);
    return v1;
}

void sub_144078830(struct s_144078830_0 *a1, void *a2, struct s_144077f80_2 *a3)
{
    uint8_t v1, v2;
    struct s_1440786e0_16 *v3;
    struct s_144ed3780_0 *v4;
    struct s_144078830_0 *v5;

    v1 = *(uint8_t *)(a1->f0x8_64 + 28);
    if (v1 > 40) {
        return;
    }
    v2 = *(uint8_t *)(g_1466de9d2 + (uint64_t)v1 * 3);
    if (v2 > 10) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 1: case 2: case 5: case 6: case 8: case 9: case 10:
        v3 = (struct s_1440786e0_16 *)sub_1440786e0(a3);
        sub_144fb59e0(v3, *(uint64_u *)a2);
        sub_144ed37c0(*(uint64_u *)a2);
        v4 = *(ptr_u *)a2;
        if (v4 != NULL) {
            sub_144ed3780(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104); return;
        }
        break;
    case 3:
        sub_144077f80(sub_144e699b0(*(uint64_u *)((v1 == 12 ? (uint64_t)a1 : 0) + 8)), a2, a3); return;
    case 4:
        sub_144078910(a2, a3); return;
    case 7:
        v5 = v1 == 16 ? a1 : NULL;
        sub_144078960(v5, a2, a3); return;
    default:
        __unreachable();
    }
    return;
}

void sub_144078910(void *a1, struct s_1440786e0_0 *a2)
{
    struct s_1440786e0_16 *v1;
    struct s_144ed3780_0 *v2;

    v1 = (struct s_1440786e0_16 *)sub_1440786e0(a2);
    sub_144fb59e0(v1, *(uint64_u *)a1);
    sub_144ed37c0(*(uint64_u *)a1);
    v2 = *(ptr_u *)a1;
    if (v2 == NULL) {
        return;
    }
    sub_144ed3780(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104); return;
}

void sub_144078960(struct s_144078960_0 *a1, void *a2, struct s_144078960_2 *a3)
{
    struct s_144078960_32 *v1;
    struct s_144078960_33 *v2;
    uint64_t v3;
    struct s_1440786e0_16 *v4;
    uint64_t local_30;

    v1 = (struct s_144078960_32 *)a3->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_144078960_33 *)sub_14044fdf0(v1, "key");
        if (v2 == NULL) goto continue_b5;
        v3 = sub_1440789f0(*(uint64_u *)(*(uint64_u *)a2 + 72), v2->f0x8_64);
        local_30 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = (struct s_1440786e0_16 *)sub_1440786e0(v1);
            sub_145b3b550(v4, *(uint64_u *)a2);
        } else {
            sub_144078830(a1->f0x18_64, &local_30, v1);
        }
    continue_b5:
        v1 = (struct s_144078960_32 *)v1->f0x30_64;
    } while (v1 != NULL);
    return;
}

uint64_t sub_1440789f0(struct s_1440789f0_0 *a1, void *a2)
{
    struct s_1440789f0_32 *v1;

    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    do {
        v1 = (struct s_1440789f0_32 *)sub_14044fdf0(a1, "key");
        if (v1 != NULL) {
            if ((uint32_t)strcmp(v1->f0x8_64, a2) == 0) {
                return (uint64_t)a1;
            }
        }
        a1 = (struct s_1440789f0_0 *)a1->f0x30_64;
    } while (a1 != NULL);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_144078a40(struct s_144078a40_0 *a1, struct s_144078a40_1 *a2)
{
    void *v1;
    uint32_t v2;

    if ((void *)a1 == a2) {
        return;
    }
    sub_1455914a0(a1);
    v1 = (void *)a2->f0x0_64;
    if ((a2->f0x1a_8 & 2) != 0) {
        v1 = (void *)sub_144fb5bf0(v1, 0xffffffff);
    }
    v2 = a2->f0x20_32;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x20_32 = v2;
    sub_14405d780((void *)a1 + 8, (void *)a2 + 8); return;
}

int32_t sub_144078aa0(void *a1, uint64_t a2)
{
    struct s_144078aa0_32 *v1;
    uint64_t v2, v3, v4;
    struct s_144078aa0_33 *v5;
    uint64_t local_28;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = v1->f0x0_64;
        if ((uint32_t)strcmp(v3 != 0 ? v3 : (uint64_t)"Item", "xi:include") == 0) {
            local_28 = 0;
            v4 = sub_144078b60(a1, &local_28, a2);
            v2 = (uint32_t)v4;
            if ((uint8_t)v4 == 0 && local_28 != 0) {
                v2 = (uint32_t)sub_144078aa0(&local_28, a2);
            }
        } else {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            v5 = (struct s_144078aa0_33 *)v1->f0x48_64;
            local_28 = (uint64_t)v5;
            while (v5 != NULL) {
                v5 = (struct s_144078aa0_33 *)v5->f0x30_64;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_144078aa0(&local_28, a2));
                local_28 = (uint64_t)v5;
            }
        }
    }
    return v2;
}

int32_t sub_144078b60(void *a1, void *a2, struct s_144078b60_2 *a3)
{
    struct s_144078b60_33 *v1, *v41, *v49, *v50, *v54, *v56, *v64;
    int32_t v2, v12, v16, v19, v23, v24, v26, v33, v57, v61;
    struct s_144078b60_34 *v3;
    void *v4, *v25, *v28, *v32, *v34, *v42, *v43, *v46, *v53, *v59, *v63;
    uint64_t v5, v7, v10, v11, v15, v22, v27, v29, v35, v37, v45, v52, v55, v62;
    struct s_144078b60_35 *v6;
    struct s_144078b60_37 *v8, *v9;
    struct s_144078b60_40 *v13;
    struct s_144078b60_39 *v14;
    bool v17, v58;
    struct s_144078b60_41 *v18;
    uint8_t v20, v39;
    int32_t v21, v60;
    struct s_144078b60_42 *v30, *v31;
    struct s_144078b60_43 *v36;
    struct s_14044f900_0 *v38;
    struct s_144078b60_44 *v40;
    struct s_1440786e0_16 *v44;
    struct s_1440786e0_16 *v47;
    struct s_1440786e0_0 *v48;
    struct s_144078b60_38 *v51;
    struct s_1440793d0_1 *v65;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint32_t local_364;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[256];
    uint8_t local_248[256];
    uint8_t local_148[264];

    *(uint64_u *)a2 = 0;
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144078b60_34 *)v1->f0x28_64;
        local_350 = 0;
        sub_144079310(v1, "@href", &local_350);
        local_358 = (uint64_t)"xml";
        sub_144079310(*(uint64_u *)a1, "@parse", &local_358);
        local_360 = (uint64_t)&g_14678d1bb;
        sub_144079310(*(uint64_u *)a1, "@xpointer", &local_360);
        sub_144079370(local_148, local_360);
        v4 = (void *)local_350;
        *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_348 = v256(0, 0, 0, 0);
        sub_1419f7c00(local_348, v4);
        *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        sub_140643cd0();
        sub_14128b9b0(local_248, 256, local_348);
        v5 = strlen(local_248);
        strncat(local_248, &g_146789896, 255 - v5);
        v6 = (struct s_144078b60_35 *)sub_14044f900(*(uint64_u *)a1, "xi:fallback", 0, 0);
        v7 = strcmp(local_358, "xml");
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        v9 = (struct s_144078b60_37 *)(v8 != NULL ? (uint64_t)v8 : *(uint64_u *)&g_14abcd240 + 104);
        if (__builtin_expect(!!((uint32_t)v7 == 0), 0)) {
            v10 = v9->f0x10_64;
            local_370 = (uint64_t)a2;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_348,   &v11);
            sub_14128b980(local_248);
            if (__builtin_expect(!!((v10 >> 34) & 1), 1)) {
                v12 = a3->f0x8_32;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v13 = (struct s_144078b60_40 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, local_348, &g_14678d1bb);
                } else {
                    v14 = *(ptr_u *)(a3->f0x0_64 + ((uint64_t)((uint32_t)v11 % v12) << 3));
                    if (v14 == NULL) {
                        v13 = (struct s_144078b60_40 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, local_348, &g_14678d1bb);
                    } else {
                        do {
                            if ((uint32_t)v11 != v14->f0x0_32) goto continue_144078e1a;
                            v13 = (struct s_144078b60_40 *)v14->f0x8_64;
                            if (v13 == NULL) break;
                            sub_14128b850();
                            v15 = (uint64_t)local_348;
                            goto L_b41;
                        continue_144078e1a:
                            v14 = (struct s_144078b60_39 *)v14->f0x10_64;
                        } while (v14 != NULL);
                        v13 = (struct s_144078b60_40 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, local_348, &g_14678d1bb);
                        if (!((v10 >> 34) & 1)) {
                            v15 = (uint64_t)local_348;
                            goto L_b40;
                        }
                    }
                }
                v16 = a3->f0x8_32;
                local_388 = (uint64_t)v13;
                v17 = v16 == 0;
                if (!v17) {
                    v18 = *(ptr_u *)(a3->f0x0_64 + ((uint64_t)((uint32_t)v11 % v16) << 3));
                    if (v18 != NULL) {
                        for (;;) {
                            if ((uint32_t)v11 == v18->f0x0_32) {
                                v15 = v16;
                                goto L_b40;
                            }
                            v18 = (struct s_144078b60_41 *)v18->f0x10_64;
                            if (v18 == NULL) {
                                if (v17) goto L_b22;
                                break;
                            }
                        }
                    }
                    v19 = v16;
                    v20 = a3->f0x17_8 == 0;
                    goto L_b26;
                }
            L_b22:
                v21 = (uint32_t)sub_1400f6200(10);
                a3->f0x8_32 = v21;
                a3->f0x0_64 = sub_144f97130(v21 > -1 ? (uint64_t)(uint32_t)v21 << 3 : 0xffffffffffffffff);
                if (v21 == 0) {
                    a3->f0x17_8 = 1;
                    v19 = v21;
                    v20 = 0;
                } else {
                    v22 = 0;
                    do {
                        *(uint64_u *)(a3->f0x0_64 + (v22 << 3)) = 0;
                        v22 = v22 + 1;
                    } while ((uint32_t)v21 != v22);
                    a3->f0x17_8 = 1;
                    v19 = v21;
                    v20 = 0;
                }
            L_b26:
                v23 = a3->f0x10_32;
                local_378 = (uint64_t)v3;
                v24 = v23 + 1;
                a3->f0x10_32 = v24;
                if (v24 != v19 || v20 != 0) {
                    v25 = (void *)a3->f0x0_64;
                } else {
                    local_380 = v10;
                    v26 = (uint32_t)sub_1400f6200(v19);
                    v27 = (uint64_t)v26 << 3;
                    v25 = (void *)sub_144f97130((int32_t)v26 > -1 ? v27 : 0xffffffffffffffff);
                    memset(v25, 0, v27);
                    v28 = (void *)a3->f0x0_64;
                    if (v19 != 0) {
                        v29 = 0;
                        do {
                            v30 = *(ptr_u *)(v28 + (v29 << 3));
                            while (v30 != NULL) {
                                v31 = (struct s_144078b60_42 *)v30->f0x10_64;
                                v32 = v25 + ((uint64_t)(v30->f0x0_32 % v26) << 3);
                                v30->f0x10_64 = *(uint64_u *)v32;
                                *(ptr_u *)v32 = v30;
                                v30 = v31;
                            }
                            v29 = v29 + 1;
                        } while (v29 != v19);
                    }
                    a3->f0x8_32 = v26;
                    if (v28 == NULL) {
                        v33 = v26;
                    } else {
                        sub_144d9c130(v28);
                        v33 = a3->f0x8_32;
                    }
                    v10 = local_380;
                    a3->f0x0_64 = (uint64_t)v25;
                    v19 = v33;
                }
                v15 = (uint32_t)v11 % v19;
                v34 = v25 + (v15 << 3);
                v35 = *(uint64_u *)v34;
                v36 = (struct s_144078b60_43 *)sub_144f97130(24);
                if (__builtin_expect(!!(v36 == NULL), 0)) {
                    *(ptr_u *)v34 = v36;
                    v13 = (struct s_144078b60_40 *)local_388;
                    v3 = (struct s_144078b60_34 *)local_378;
                } else {
                    v37 = local_388;
                    v36->f0x0_32 = v11;
                    v36->f0x8_64 = v37;
                    v36->f0x10_64 = v35;
                    *(ptr_u *)v34 = v36;
                    v13 = (struct s_144078b60_40 *)local_388;
                    v3 = (struct s_144078b60_34 *)local_378;
                }
            } else {
                v13 = (struct s_144078b60_40 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, local_348, &g_14678d1bb);
                v15 = (uint64_t)local_348;
            }
        L_b40:
            sub_14128b850();
            if (v13 == NULL) {
                v2 = 0;
                goto L_b57;
            }
        L_b41:
            v38 = (struct s_14044f900_0 *)v13->f0x0_64;
            if (v38 == NULL) {
                v39 = 1;
                v2 = 0;
            } else {
                local_388 = (uint64_t)v13;
                local_364 = 0;
                v40 = (struct s_144078b60_44 *)sub_14044f900(v38, local_148, 0, &local_364);
                local_378 = (uint64_t)v3;
                local_380 = v10;
                if (__builtin_expect(!!(v40 == NULL), 0)) {
                    v41 = *(ptr_u *)a1;
                    if (v41 != NULL) {
                        sub_144ed3780(v41);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 104);
                    }
                    *(uint64_u *)a1 = 0;
                } else {
                    v42 = (void *)v40->f0x28_64;
                    v43 = (void *)local_370;
                    if (!(v42 == NULL || local_364 < 2)) {
                        v45 = v40->f0x0_64;
                        v46 = (void *)(v45 != 0 ? v45 : (uint64_t)"Item");
                        v47 = (struct s_1440786e0_16 *)sub_1440786e0(v40);
                        sub_1440793d0(*(uint64_u *)a1, v47);
                        sub_144ed3780(v47);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 104);
                        v48 = (struct s_1440786e0_0 *)sub_14044fe00(v42, v46, v40);
                        v49 = *(ptr_u *)a1;
                        while (v48 != NULL) {
                            v50 = (struct s_144078b60_33 *)sub_1440786e0(v48);
                            sub_144fb59e0(v50, v49);
                            v48 = (struct s_1440786e0_0 *)sub_14044fe00(v42, v46, v48);
                            v49 = v50;
                        }
                    } else {
                        v44 = (struct s_1440786e0_16 *)sub_1440786e0(v40);
                        sub_1440793d0(*(uint64_u *)a1, v44);
                        sub_144ed3780(v44);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 104);
                        *(uint64_u *)v43 = *(uint64_u *)a1;
                    }
                }
                v10 = local_380;
                v13 = (struct s_144078b60_40 *)local_388;
                v39 = 0;
                v3 = (struct s_144078b60_34 *)local_378;
                v2 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(!((v10 >> 34) & 1) && v13 != NULL), 1)) {
                sub_140115780(v13);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 40);
            }
            if (v39 == 0) {
                return v2;
            }
        } else {
            v51 = (struct s_144078b60_38 *)sub_140048c90(sub_140643cd0(), local_348, &g_14678d1bb, 1);
            if (v51 != NULL) {
                v52 = ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v51->f0x0_64, v51->f0x8_64);
                v53 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v52);
                sub_1451d2260(v51, v53, (uint32_t)v52);
                sub_144ed37c0(*(uint64_u *)a1);
                v54 = *(ptr_u *)a1;
                if (v54 != NULL) {
                    sub_144ed3780(v54);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 104);
                }
                *(uint64_u *)a1 = 0;
                v55 = v3->f0x50_64;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                v3->f0x58_64 = 0;
                v3->f0x50_64 = (uint64_t)v53;
                v3->f0x58_16 = v52;
                v3->f0x5a_16 = v52;
                v3->f0x1a_8 = v3->f0x1a_8 | 0x20;
                sub_140048b50(v51);
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
            local_370 = (uint64_t)a2;
            v2 = 0;
        }
    L_b57:
        if (v6 == NULL) {
            sub_144ed37c0(*(uint64_u *)a1);
            v56 = *(ptr_u *)a1;
            if (v56 != NULL) {
                sub_144ed3780(v56);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 104);
            }
            *(uint64_u *)a1 = 0;
        } else {
            sub_144ed37c0(v6);
            if ((v6->f0x1a_8 & 0x20) != 0) {
                sub_144ed37c0(*(uint64_u *)a1);
                v57 = v6->f0x58_32;
                v58 = v57 == 0;
                if (v58) {
                    v59 = NULL;
                } else {
                    v59 = (void *)v6->f0x50_64;
                }
                v60 = v3->f0x5c_32;
                if (v60 >= (int32_t)v57) {
                    v61 = v60;
                } else {
                    v62 = v3->f0x50_64;
                    if (v62 != 0) {
                        sub_144d9c130(v62);
                    }
                    *(uint128_u *)&v3->f0x50_64 = 0;
                    v61 = 0;
                }
                if (v61 < v57) {
                    sub_145f02860((void *)v3 + 80, v57, v3->f0x58_32);
                }
                v3->f0x58_32 = v57;
                if (v58) {
                    v63 = NULL;
                } else {
                    v63 = (void *)v3->f0x50_64;
                }
                memcpy(v63, v59, v57);
                v3->f0x1a_8 = v3->f0x1a_8 | 0x20;
                v64 = *(ptr_u *)a1;
                if (v64 != NULL) {
                    sub_144ed3780(v64);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 104);
                }
                *(uint64_u *)a1 = 0;
            } else {
                v65 = (struct s_1440793d0_1 *)v6->f0x48_64;
                if (v65 != NULL) {
                    sub_1440793d0(*(uint64_u *)a1, v65);
                    *(uint64_u *)local_370 = *(uint64_u *)a1;
                    sub_144ed3780(v65);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 104);
                }
            }
            sub_144ed3780(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
        }
    }
    return v2;
}

int8_t sub_144079310(struct s_14044f900_0 *a1, void *a2, void *a3)
{
    struct s_144079310_32 *v1;
    struct s_144079310_33 *v2;
    uint64_t v3, v4;
    uint64_t local_18;

    local_18 = 0;
    v1 = (struct s_144079310_32 *)sub_14044f900(a1, a2, &local_18, 0);
    v2 = (struct s_144079310_33 *)local_18;
    if (v2 == NULL) {
        if (v1 != NULL) {
            v3 = sub_140c01760(v1->f0x50_64, v1->f0x58_32);
            *(uint64_u *)a3 = v3;
            return 1;
        }
    } else if (v2->f0x10_8 == 0) {
        v4 = v2->f0x8_64;
        *(uint64_u *)a3 = v4;
        return v4 != 0;
    }
    return 0;
}

void sub_144079370(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    *(uint8_t *)a1 = 0;
    if ((uint32_t)strncmp(a2, "xpointer(", 9) != 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(a2 + v1 + 9);
        if (v2 == 41) {
            v3 = (uint32_t)v1;
            break;
        }
        *(uint8_t *)(a1 + v1) = v2;
        if (v1 == 254) {
            v3 = 255;
            break;
        }
        v1 = v1 + 1;
    }
    *(uint8_t *)(a1 + v3) = 0;
    return;
}

void sub_1440793d0(struct s_1440793d0_0 *a1, struct s_1440793d0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v8;
    struct s_1440793d0_32 *v4, *v6;
    struct s_1440793d0_33 *v7, *v9;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a1->f0x50_64;
    a1->f0x50_64 = a2->f0x50_64;
    v2 = a2->f0x58_32;
    a2->f0x50_64 = v1;
    v3 = a1->f0x58_64;
    a1->f0x58_32 = v2;
    a1->f0x5c_32 = a2->f0x5c_32;
    a2->f0x58_64 = v3;
    sub_144fb5a30(a1, a2);
    sub_1401f4510((void *)a1 + 72, (void *)a2 + 72);
    sub_1401f4510((void *)a1 + 64, (void *)a2 + 64);
    v4 = (struct s_1440793d0_32 *)a2->f0x48_64;
    v5 = a1->f0x60_32 - 1;
    while (v4 != NULL) {
        v6 = (struct s_1440793d0_32 *)v4->f0x30_64;
        prefetch_nta((uint64_t)v6);
        v4->f0x28_64 = (uint64_t)a2;
        a1->f0x60_32 = v5;
        v4 = v6;
        v5 = v5 - 1;
    }
    v7 = (struct s_1440793d0_33 *)a1->f0x48_64;
    v8 = a1->f0x60_32 + 1;
    while (v7 != NULL) {
        v9 = (struct s_1440793d0_33 *)v7->f0x30_64;
        prefetch_nta((uint64_t)v9);
        v7->f0x28_64 = (uint64_t)a1;
        a1->f0x60_32 = v8;
        v7 = v9;
        v8 = v8 + 1;
    }
    return;
}
