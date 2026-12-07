#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454a0c10.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_145862950.h"
#include "americas/src/sub_story/game/animation/animation_145a84fd0.h"

void sub_140c42200(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v12, v14, v16, v17, v18, v19, v25, v45, v46, v47, v49,
        v51, v52, v53, v54, v55, v58, v59, v62, v63, v64, v65, v66;
    void *v2, *v6, *v8, *v13, *v15, *v20, *v22, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v56, *v60;
    uint64_t v21, v24, v27, v28, v48, v50, v67;
    struct s_140c42200_32 *v23;
    uint128_t v57, v61;
    uint32_t local_54;
    uint8_t local_50[17];

    if (*(uint8_t *)&g_14a4b9968 == 0) {
        v1 = *(uint32_u *)&g_14a4b9958;
        v2 = *(ptr_u *)&g_14abcc548;
        v3 = *(uint32_u *)&g_14abcc550;
        v4 = *(uint32_u *)(v2 + ((uint64_t)(v1 % v3) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
        } else {
            v6 = *(ptr_u *)&g_14abcc538;
            v7 = v4;
            for (;;) {
                v8 = v6 + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v1) break;
                v9 = *(uint32_u *)(v8 + 8);
                if (v9 == -1) {
                    v5 = 0x3fffff;
                    goto L_b9;
                }
                v7 = v9;
            }
            v10 = *(uint32_u *)(v8 + 4);
            if (v10 == -1) {
                v5 = 0x3fffff;
            } else {
                v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v10 & 0x3fffff);
            }
        }
    L_b9:
        v11 = *(uint32_u *)&g_14a4b995c;
        v12 = *(uint32_u *)(v2 + ((uint64_t)(v11 % v3) << 2));
        if (v12 == -1) {
            return;
        }
        v13 = *(ptr_u *)&g_14abcc538;
        v14 = v12;
        for (;;) {
            v15 = v13 + (uint64_t)v14 * 12;
            if (*(uint32_u *)v15 == v11) break;
            v16 = *(uint32_u *)(v15 + 8);
            if (v16 == -1) {
                return;
            }
            v14 = v16;
        }
        v17 = *(uint32_u *)(v15 + 4);
        if (__builtin_expect(!!(v17 == -1), 1)) {
            return;
        }
        if ((~v5 & 0x3fffff) == 0) {
            return;
        }
        v18 = v17 & 0x3fffff;
        if (v18 == 0x3fffff) {
            return;
        }
        v19 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v18;
        v20 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v5);
        v21 = sub_14003b530(&g_14abcc4b8, v19);
        if (v20 == NULL) {
            return;
        }
        v22 = *(ptr_u *)v21;
        if (v22 == NULL) {
            return;
        }
        v23 = (struct s_140c42200_32 *)sub_144f97130(16);
        if (v23 != NULL) {
            v24 = *(uint64_u *)v20;
            v23->f0x0_64 = *(uint64_u *)v22;
            v23->f0x8_64 = v24;
        }
        *(ptr_u *)&g_14a4acaa8 = v23;
        v25 = *(uint32_u *)&g_14a4acac0;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = *(ptr_u *)&g_14a4acac8;
            v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 7);
            v28 = 0;
            do {
                v29 = v26 + v28;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v29 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v29 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v29 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v29 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v29 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v29 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v29 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v29 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v29 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v29 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v29 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v29 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v29 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v29 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v29 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v28 = v28 + 144;
            } while (v27 != v28);
            v23 = *(ptr_u *)&g_14a4acaa8;
        }
        *(uint32_u *)&g_14a4acac4 = 0;
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            v45 = 0;
        } else {
            v45 = *(uint16_u *)(v23->f0x0_64 + 40);
        }
        v46 = *(uint16_u *)(v23->f0x8_64 + 8);
        v47 = v46 < v45 ? v46 : v45;
        if (v47 != 0) {
            v48 = 0;
            do {
                v49 = *(uint32_u *)&g_14a4acac0;
                v50 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a4acaa8 + 8) + (v48 << 6) + 32;
                v51 = *(uint32_u *)v50;
                if (v49 != 0) {
                    v52 = v49 - 1;
                    v53 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                    v55 = (v54 >> 16) ^ v54;
                    v56 = *(ptr_u *)&g_14a4acac8;
                    v57 = (uint8_t)v55 & 0x7f;
                    v58 = v55 >> 7;
                    for (;;) {
                        v59 = v58 & v52;
                        v60 = v56 + (uint64_t)v59 * 144;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v62 != 0) {
                            v63 = (uint16_t)v62;
                            do {
                                v64 = ctz32(v63);
                                if (*(uint32_u *)(v60 + ((uint64_t)v64 << 3) + 16) == v51) {
                                    if ((v64 | (v59 << 4)) != -1) goto continue_b34;
                                    goto break_b32;
                                }
                                v65 = (v63 - 1) & v63;
                                v63 = v65;
                            } while (v63 != 0);
                        }
                        if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                        v58 = v59 + 1;
                    }
                }
            break_b32:
                local_54 = v51;
                sub_140c42db0(&g_14a4acac0, local_50, &local_54);
                if (*(uint8_t *)&local_50[16] == 1) {
                    v66 = *(uint32_u *)&local_50[12];
                    v67 = (uint64_t)(v66 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v66 & 0xf) << 3);
                    *(uint32_u *)(v67 + 16) = *(uint32_u *)v50;
                    *(uint32_u *)(v67 + 20) = v48;
                }
            continue_b34:
                v48 = v48 + 1;
            } while (v48 != v47);
        }
        sub_140c43180();
        *(uint8_t *)&g_14a4b9968 = 1;
        a3 = __clobbered_xmm2;
    }
    sub_1454a0c10(__noarg, __noarg, a3);
    sub_140c42600();
    sub_140c42770(); return;
}

void sub_140c42600(void)
{
    uint32_t v1, v3, v4, v5, v8, v10;
    void *v2, *v7;
    uint64_t v6, v9, v12, v14, v15, v16;
    bool v11, v13;
    uint8_t local_98[104];

    v1 = *(uint32_u *)&g_14a4b9948;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a4b9950;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 1808), 1)) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = 0;
    for (;;) {
        v9 = *(uint64_u *)v7;
        if (((v8 < 8) & (uint8_t)sub_143128570(v7 + 16)) == 1) {
            *(uint64_u *)(local_98 + ((uint64_t)v8 << 3) + 40) = v9;
            v8 = v8 + 1;
        }
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 1808 + (v10 & 0xf)))) goto L_b11;
                v10 = v10 + 1;
            }
            v10 = v3;
        } else {
            v10 = v3;
        }
    L_b11:
        v12 = (uint64_t)(v10 & 0xf) * 112 + ((uint64_t)(v10 >> 4) * 1808 + (uint64_t)v2);
        v7 = (void *)(v12 + 16);
        if (v12 != (uint64_t)(*(uint32_u *)&g_14a4b9948 & 0xfffffff) * 1808 + *(uint64_u *)&g_14a4b9950) goto continue_140c42703;
        v13 = v8 == 0;
        if (v13) break;
        v14 = v8 + (uint64_t)v13;
        v15 = 0;
        for (;;) {
            v16 = sub_1431286a0(*(uint64_u *)(local_98 + (v15 << 3) + 40));
            if ((uint32_t)v16 != -1) {
                sub_143128770((uint32_t)v16);
            }
            v15 = v15 + 1;
            if (__builtin_expect(!!(v14 == v15), 1)) {
                return;
            }
        }
    continue_140c42703:
        v4 = v10;
    }
    return;
}

void sub_140c42770(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v13, v14, v15, v17, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5;
    uint64_t v9, v18, v19;
    struct s_140c42770_32 *v10;
    uint128_t v16;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_88[32];
    uint8_t local_68[12];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140465670(&g_14a4aca90);
                return;
            }
            v10 = v5 + (v9 + 16);
            v11 = v6;
            do {
                v12 = v10->f0x0_32;
                if ((uint16_t)v12 == 0xffff) goto continue_b34;
                if (v10->f0x58_8 == 0) {
                    if (__builtin_expect(!!(v10->f0xc_32 == 0), 1)) {
                        v10->f0x58_8 = 0;
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                                v13 = v7 + 1;
                                if (v11 == v13) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v13;
                            }
                        }
                        sub_145a84fd0(v7);
                        v5 = *(ptr_u *)&g_14a4acad8;
                        v14 = *(uint32_u *)&g_14a4acad0 << 4;
                        if (v7 == v14) {
                            v11 = v7;
                            goto continue_b34;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) {
                                v11 = v14;
                                goto continue_b34;
                            }
                            v15 = v7 + 1;
                            if (v14 == v15) {
                                v11 = v14;
                                v7 = v11;
                                goto continue_b34;
                            }
                            v7 = v15;
                        }
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_145862950)(v10->f0x10_64,   &v16);
                    if (450.0f > as_f32((uint32_t)v16)) {
                        *(ptr_u *)local_88 = local_68;
                        *(ptr_u *)&local_88[8] = (void *)sub_143128350;
                        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)local_68 = (void *)v10 + 8;
                        *(uint32_u *)&local_68[8] = v12;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_88);
                    }
                }
                if (v7 != v11) {
                    for (;;) {
                        v17 = v7 + 1;
                        if (v17 >= v11) {
                            if (v17 == v11) break;
                            v7 = v17;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf)))) {
                                v7 = v17;
                                goto continue_b34;
                            }
                            v7 = v17;
                        }
                    }
                    v7 = v11;
                } else {
                    v11 = v7;
                }
            continue_b34:
                v18 = (v7 & 0xf) * 96 + ((uint64_t)(v7 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_140c42770_32 *)(v18 + 16);
            } while (v18 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140465670(&g_14a4aca90);
            return;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14a4acaa0;
        v24 = v22;
        while (v24 != 0) {
            if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                pause();
                v23 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v25 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v26 = v23 == v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) {
                    v1 = v19;
                    goto continue_b1;
                }
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_88 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_88) != 0) {
                    v1 = v19;
                    goto continue_b1;
                }
            }
            v29 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_88 != (uint64_t)v28);
        v1 = v19;
    }
}

void sub_140c42a80(struct s_140c42a80_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x4_32 != 0 ? (uint64_t)a1 + ((uint64_t)a1->f0x220_32 << 4) + 8 : 0;
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint8_t *)(v1 + 8) << 2));
    return;
}

void sub_140c42ab0(uint32_t a1, uint8_t a2, struct s_140c42af0_1 *a3)
{
    struct s_140c42af0_0 *v1;

    v1 = (struct s_140c42af0_0 *)sub_144e2a320(a1);
    if ((a2 & 2) != 0) {
        sub_140c42c90(v1, a3); return;
    }
    sub_140c42af0(v1, a3); return;
}

void sub_140c42af0(struct s_140c42af0_0 *a1, struct s_140c42af0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    uint64_t v3;

    sub_140a06c30(a1->f0x8_64, (uint8_t)a1->f0x14_32, a2);
    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = *(uint128_t *)(v3 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a2->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v3 + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(v3 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v3 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4))));
    return;
}

void *sub_140c42b70(struct s_140c42b70_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4_32 != 0 ? (uint64_t)a1 + ((uint64_t)a1->f0x220_32 << 4) + 8 : 0;
    return *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint8_t *)(v1 + 8) << 3) + 64);
}

void sub_140c42ba0(struct s_140830a10_0 *a1, uint8_t a2, struct s_140c42af0_1 *a3)
{
    uint32_t v1, v3;
    struct s_140c42af0_0 *v2;

    if ((a2 & 1) != 0) {
        v1 = *(uint32_u *)(sub_14105dc80(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v1);
    } else {
        v3 = *(uint32_u *)(sub_140830a10(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v3);
        if ((a2 & 2) == 0) {
            sub_140c42af0(v2, a3); return;
        }
    }
    sub_140c42c90(v2, a3); return;
}

int8_t sub_140c42c00(struct s_140c42c00_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    bool v4;

    v1 = a1->f0x14_32;
    v2 = 0;
    v3 = (void *)a1 + 24;
    for (;;) {
        v4 = v2 < v1;
        if (__builtin_expect(!!((v4 & (v3 != a2)) != 0), 0)) {
            v2 = v2 + 1;
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    return v4;
}

void sub_140c42c30(struct s_140830a10_0 *a1, uint8_t a2, struct s_140c42af0_1 *a3)
{
    uint32_t v1, v3;
    struct s_140c42af0_0 *v2;

    if ((a2 & 1) != 0) {
        v1 = *(uint32_u *)(sub_140830a10(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v1);
    } else {
        v3 = *(uint32_u *)(sub_14105dc80(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v3);
        if ((a2 & 2) == 0) {
            sub_140c42c90(v2, a3); return;
        }
    }
    sub_140c42af0(v2, a3); return;
}

void sub_140c42c90(struct s_140c42c90_0 *a1, struct s_140c42c90_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    uint64_t v3;

    sub_140a06d00(a1->f0x8_64, (uint8_t)a1->f0x14_32, a2);
    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = *(uint128_t *)(v3 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a2->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v3 + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(v3 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v3 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4))));
    return;
}

void sub_140c42d10(struct s_140c42d10_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v2 != a1->f0xe0_32), 1)) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_145791040((void *)a1 + 224, v6);
        v5 = a1->f0xe4_32;
        v1 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a2;
    return;
}

void sub_140c42db0(struct s_140c42db0_0 *a1, struct s_140c42db0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b16;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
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
        }
        v23 = 0;
    continue_b16:
        sub_140c42ff0(a1, v23 << 1);
    }
    return;
}

void sub_140c42f70(struct s_140c42f70_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    v1 = a1->f0xe4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xe8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = v2 + v3;
        for (;;) {
            v5 = v2 + 8;
            if (__builtin_expect(!!(*(uint64_u *)v2 == (uint64_t)a2), 0)) {
                memmove(v2, v5, v4 - (uint64_t)v5);
                a1->f0xe4_32 = a1->f0xe4_32 - 1;
                break;
            }
            v6 = v3 - 8;
            if (v3 == 8) break;
            v2 = v5;
            v3 = v6;
        }
    }
    if (__builtin_expect(!!(a1->f0x108_64 == (uint64_t)a2), 0)) {
        a1->f0x108_64 = 0;
        a1->f0x100_8 = 0;
    }
    return;
}

void sub_140c42ff0(struct s_140c42ff0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v19;
    uint32_t v2, v3, v12, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v25;
    uint128_t v20, v22;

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
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v13 + v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v13 + v18 * 144;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(v19 + (v25 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_140c43180(void)
{
    struct s_140c43180_32 *v1;
    uint64_t v2, v24, v35, v41, v42, v48;
    void *v3, *v12, *v15, *v18, *v31, *v36, *v38, *v40, *v45, *v46, *v49, *v57, *v60, *v72, *v75;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v37, v39, v44, v47, v50, v51, v52, v53, v55, v56, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v70, v71, v74, v76, v77, v78, v79;
    uint8_t v10;
    uint128_t v16, v54, v58, v69, v73;
    uint16_t v43;
    uint8_t local_178[24];
    uint8_t local_160[248];

    sub_1456f7da0();
    v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
    if (v1->f0x18_16 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(v1->f0x10_64 + (v2 << 6));
            v4 = *(uint32_u *)v3;
            *(uint32_u *)local_178 = 0;
            *(uint32_u *)&local_178[4] = v4;
            *(uint128_u *)&local_178[8] = 0;
            *(uint32_u *)&local_178[16] = 8;
            *(uint8_t *)&local_160[192] = 1;
            *(uint64_u *)&local_160[240] = 0;
            *(v256_u *)&local_160[200] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_160[232] = 0;
            sub_140c43720(local_178, v3);
            v5 = *(uint32_u *)v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            for (;;) {
                v11 = *(uint32_u *)&g_14a4acab0;
                if (v11 != 0) {
                    v12 = *(ptr_u *)&g_14a4acab8;
                    v13 = v11 - 1;
                    v14 = v9 & v13;
                    for (;;) {
                        v15 = v12 + (uint64_t)v14 * 4624;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = v15 + 16;
                            v19 = (uint16_t)v17;
                            for (;;) {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(v18 + v20 * 288) == v5) {
                                    v21 = v11 << 4;
                                    v22 = v20 | (v14 << 4);
                                    if (v22 == v21) goto break_b15;
                                    v23 = v21 - 1;
                                    v24 = v22;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)((uint32_t)v24 >> 4) * 4624 + ((uint32_t)v24 & 0xf)))) goto break_b15;
                                        if (v23 == (uint32_t)v24) goto break_b15;
                                        v24 = (uint32_t)(v24 + 1);
                                    }
                                }
                                v25 = (v19 - 1) & v19;
                                if (v25 == 0) break;
                                v19 = v25;
                            }
                        }
                        v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                        if (v26 != 0) break;
                        v14 = (v14 + 1) & v13;
                    }
                    v27 = *(uint32_u *)&g_14a4acab4;
                    if (v27 == v11 * 1392 / 100) {
                        v28 = v27;
                        goto continue_b27;
                    }
                    v29 = ctz32(v26);
                    *(uint8_t *)(v15 + v29) = v10;
                    *(uint32_u *)&g_14a4acab4 = *(uint32_u *)&g_14a4acab4 + 1;
                    v30 = (v14 << 4) | v29;
                    v31 = *(ptr_u *)&g_14a4acab8;
                    v32 = *(uint32_u *)&g_14a4acab0 << 4;
                    if (__builtin_expect(!!(v30 == v32), 1)) {
                        v33 = v30;
                    } else {
                        v33 = v30;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 4624 + (v33 & 0xf)))) break;
                            v34 = v33 + 1;
                            if (v32 == v34) {
                                v33 = v32;
                                break;
                            }
                            v33 = v34;
                        }
                    }
                    v35 = (v33 & 0xf) * 288 + ((uint64_t)v31 + (uint64_t)(v33 >> 4) * 4624);
                    *(uint32_u *)(v35 + 16) = v5;
                    *(uint128_t *)(v35 + 32) = *(uint128_t *)local_178;
                    v36 = (void *)(v35 + 48);
                    *(uint64_u *)v36 = 8;
                    v37 = *(uint32_u *)&local_178[20];
                    if (v37 != 0) {
                        if (__builtin_expect(!!(v37 > 8), 0)) {
                            *(uint32_u *)v36 = v37;
                        }
                        memcpy(v35 + 56, local_160, ((uint64_t)v37 << 3) + ((uint64_t)v37 << 4));
                        *(uint32_u *)(v35 + 52) = v37;
                    }
                    *(uint8_t *)(v35 + 248) = *(uint8_t *)&local_160[192];
                    v38 = (void *)(v35 + 256);
                    *(uint128_u *)v38 = 0;
                    v39 = *(uint32_u *)&local_160[204];
                    if (v39 != 0) {
                        v40 = *(ptr_u *)&local_160[208];
                        v41 = (uint64_t)v39 << 3;
                        sub_141e07720(v38, v39);
                        memcpy(*(uint64_u *)(v35 + 264), v40, v41);
                        *(uint32_u *)(v35 + 260) = v39;
                    }
                    *(v256_u *)(v35 + 272) = *(v256_u *)&local_160[216];
                    break;
                }
                v28 = 0;
            continue_b27:
                sub_140c437d0(v28 << 1);
            }
        break_b15:
            v42 = *(uint64_u *)&local_160[208];
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            v2 = v2 + 1;
            v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
        } while (v2 < v1->f0x18_16);
    }
    v43 = v1->f0x8_16;
    if (v43 == 0) {
        return;
    }
    v45 = (void *)v1->f0x0_64;
    v44 = *(uint32_u *)&g_14a4acab0;
    v46 = *(ptr_u *)&g_14a4acab8;
    v47 = v44 - 1;
    v48 = 0;
    do {
        if (v44 == 0) goto L_b43;
        v49 = v45 + v48 * 96;
        v50 = *(uint32_u *)v49;
        v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
        v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
        v53 = (v52 >> 16) ^ v52;
        v54 = (uint8_t)v53 & 0x7f;
        v55 = v53 >> 7;
        for (;;) {
            v56 = v55 & v47;
            v57 = v46 + (uint64_t)v56 * 4624;
            v58 = *(uint128_t *)v57;
            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v59 != 0) {
                v60 = v57 + 16;
                v61 = (uint16_t)v59;
                do {
                    v62 = ctz32(v61);
                    if (*(uint32_u *)(v60 + v62 * 288) != v50) goto continue_140c43620;
                    v63 = (v56 << 4) | v62;
                    if (v63 == -1) goto break_140c4355f;
                    *(uint64_u *)(v49 + 64) = ((void * (*)(FD_ANYARGS))sub_1405d7e90)((v62 & 0xf) * 288 + ((uint64_t)(v63 >> 4) * 4624 + *(uint64_u *)&g_14a4acab8) + 32, *(uint32_u *)(v49 + 8), __noarg);
                    goto break_140c4355f;
                continue_140c43620:
                    v64 = (v61 - 1) & v61;
                    v61 = v64;
                } while (v61 != 0);
            }
            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
            v55 = v56 + 1;
        }
    break_140c4355f:
        v65 = *(uint32_u *)(v49 + 4);
        v66 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
        v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
        v68 = (v67 >> 16) ^ v67;
        v69 = (uint8_t)v68 & 0x7f;
        v70 = v68 >> 7;
        for (;;) {
            v71 = v70 & v47;
            v72 = v46 + (uint64_t)v71 * 4624;
            v73 = *(uint128_t *)v72;
            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v74 != 0) {
                v75 = v72 + 16;
                v76 = (uint16_t)v74;
                do {
                    v77 = ctz32(v76);
                    if (*(uint32_u *)(v75 + v77 * 288) != v65) goto continue_140c43641;
                    v78 = (v71 << 4) | v77;
                    if (v78 == -1) goto L_b43;
                    *(uint64_u *)(v49 + 72) = ((void * (*)(FD_ANYARGS))sub_1405d7e90)((v77 & 0xf) * 288 + ((uint64_t)(v78 >> 4) * 4624 + *(uint64_u *)&g_14a4acab8) + 32, *(uint32_u *)(v49 + 12), __noarg);
                    goto L_b43;
                continue_140c43641:
                    v79 = (v76 - 1) & v76;
                    v76 = v79;
                } while (v76 != 0);
            }
            if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
            v70 = v71 + 1;
        }
    L_b43:
        v48 = v48 + 1;
    } while (v48 != v43);
    return;
}

void sub_140c43720(struct s_140c43720_0 *a1, struct s_140c43720_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v7;
    void *v2, *v6, *v8, *v9, *v10, *v11;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(!(a2->f0x38_16 == 0)), 1)) {
        v2 = (void *)a1 + 24;
        v3 = a1->f0x14_32;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)a2->f0x30_64;
            v7 = v3 + 1;
            a1->f0x14_32 = v7;
            v8 = v2 + (uint64_t)(uint32_t)v3 * 24;
            *(uint128_u *)v8 = v_eq32x4(xmm0, xmm0);
            v9 = v8 + 16;
            *(uint32_u *)v9 = 0x10000;
            *(uint16_u *)(v8 + 20) = 0;
            v10 = v6 + v5;
            *(uint64_u *)v9 = *(uint64_u *)(v10 + 16);
            *(uint128_u *)v8 = *(uint128_u *)v10;
            v11 = (void *)a1 + v5;
            *(uint8_t *)(v11 + 42) = 1;
            *(uint32_u *)(v11 + 28) = a2->f0x0_32;
            *(uint8_t *)(v11 + 44) = v4 != 0;
            v4 = v4 + 1;
            v3 = v7;
            v5 = v5 + 24;
        } while (v4 < a2->f0x38_16);
        v1 = v7;
    } else {
        v1 = a1->f0x14_32;
    }
    a1->f0x8_64 = (uint64_t)a2;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)((void *)a2 + 16);
    a1->f0xd8_8 = v1 == 3;
    return;
}

void sub_140c437d0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v33, *v34, *v36, *v38, *v40, *v41;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26, v35, v37;
    uint64_t v4, v5, v6, v7, v10, v19, v30, v31, v32, v39, v42;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_14a4acab8;
    v2 = *(uint32_u *)&g_14a4acab0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 4624;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a4acab8 = v5;
    *(uint32_u *)&g_14a4acab0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 4624;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 4624 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b16;
            v12 = *(ptr_u *)&g_14a4acab8;
            v13 = v9 + v10 * 288;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14a4acab0 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 4624;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 4624;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 288;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            *(uint128_t *)(v27 + 32) = *(uint128_t *)(v13 + 16);
            v28 = v27 + 48;
            *(uint64_u *)v28 = 8;
            v29 = v13 + 32;
            v30 = *(uint64_u *)v29;
            v31 = (uint32_t)(v30 >> 32);
            if ((((uint32_t)v30 > 8) | ((uint32_t)(v30 >> 32) == 0)) != 0) {
                v32 = v30;
            } else {
                if ((uint32_t)(v30 >> 32) > 8) {
                    *(uint32_u *)v28 = (uint32_t)(v30 >> 32);
                }
                memcpy(v27 + 56, v13 + 40, (v31 << 3) + (v31 << 4));
                v32 = *(uint64_u *)v29;
            }
            *(uint64_u *)v28 = v32;
            *(uint64_u *)v29 = 8;
            *(uint8_t *)(v27 + 248) = *(uint8_t *)(v13 + 232);
            v33 = v27 + 256;
            *(uint128_t *)v33 = 0;
            v34 = v13 + 244;
            v35 = *(uint32_u *)v34;
            v36 = v13 + 240;
            v37 = *(uint32_u *)v36;
            if (__builtin_expect(!!(((v37 != 0) | (v35 == 0)) != 1), 1)) {
                sub_141e07720(v33, v35);
                v38 = v27 + 264;
                memcpy(*(uint64_u *)v38, *(uint64_u *)(v13 + 248), (uint64_t)*(uint32_u *)v34 << 3);
                v39 = *(uint64_u *)v38;
                *(uint64_u *)v36 = 0;
                *(uint64_u *)v33 = *(uint64_u *)v36;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
            } else {
                *(uint32_u *)v33 = v37;
                *(uint32_u *)(v27 + 260) = v35;
            }
            v40 = v27 + 264;
            *(uint64_u *)v40 = 0;
            v41 = v13 + 248;
            *(uint64_u *)v40 = *(uint64_u *)v41;
            *(uint64_u *)v41 = 0;
            *(uint32_u *)v36 = 0;
            *(v256_u *)(v27 + 272) = *(v256_u *)(v13 + 256);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)v34 = 0;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)v36 = 0;
            *(uint64_u *)v41 = 0;
            *(uint64_u *)v29 = 8;
        continue_b16:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 4624;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
