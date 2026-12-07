#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417941e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_1416e61c0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/text/text_1419936d0.h"
#include "americas/src/sub_story/game/network/network_141a151a0.h"
#include "americas/src/sub_story/game/system/system_141b7ee30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd0890.h"
#include "americas/src/sub_story/game/peds/peds_141c89e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/task/ai_142377c60.h"
#include "americas/src/sub_story/game/task/ai_142378420.h"
#include "americas/src/sub_story/game/system/system_142dcc8e0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145978c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1a50.h"

int8_t sub_1417941e0(struct s_1417941e0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    struct s_1417942e0_0 *v2;
    void *v3;
    uint8_t v5;
    uint8_t local_2c[12];

    if (a1->f0x142_8 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_1417942e0_0 *)a1->f0x40_64;
        if (v2 == NULL) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = *(uint64_u *)v3 + 5003;
                v5 = *(uint8_t *)v4;
                if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
                v5 = *(uint8_t *)v4;
            }
            *(uint8_t *)v4 = 1;
            *(uint64_u *)local_2c = 0x3f0000003f;
            *(uint32_u *)&local_2c[8] = 63;
            v1 = sub_1417942e0(v2, local_2c);
            a1->f0x142_8 = v1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
                v1 = (v6 & 0xffffffffffffff00) | a1->f0x142_8;
            }
            *(uint8_t *)v4 = v5;
        }
    }
    return (uint8_t)v1 & 1;
}

int8_t sub_1417942e0(struct s_1417942e0_0 *a1, struct s_1418b0cd0_2 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v15, v28, v41, v45, v46, v47, v48, v49, v50;
    void *v2, *v14, *v17, *v24, *v27, *v36, *v38, *v42;
    uint64_t v6, v16, v18, v19, v25, v30, v31, v32, v34, v39, v44, v51;
    struct s_1417942e0_32 *v7;
    struct s_14164c6e0_2 *v10;
    struct s_1417942e0_33 *v11;
    uint8_t v20, v21, v22, v26, v29, v33;
    struct s_1417942e0_35 *v23;
    v256_t v35;
    struct s_14193f8b0_0 *v37;
    struct s_1417942e0_36 *v40;
    struct s_142dcc8e0_0 *v43;
    uint32_t local_78;
    uint32_t local_74;

    v1 = a1->f0x7d0_32;
    v2 = (void *)a1->f0x7d8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf) * 448;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 7184) {
        return a1->f0x7d4_32 != 0;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    do {
        v9 = v7->f0x10_32;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_14164c6e0_2 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
        if (v7->f0x24_32 != 0) {
            v14 = (void *)v7 + 32;
            local_74 = v8;
            v15 = 0;
            do {
                v16 = v15;
                v17 = (void *)(v16 * 384 + v7->f0x28_64);
                sub_140886720(v17);
                sub_141c89e40(a1->f0x20_64, v17);
                if ((uint8_t)sub_1430249f0(a1, v17) != 0) {
                    sub_141940680(a1, v17);
                }
                v18 = sub_1418b0ca0(a1, v17, a2);
                v19 = sub_143024b60(v17, (uint32_t)v18);
                local_78 = v15;
                if ((uint8_t)v19 == 0) {
                    sub_14164be50(a1, v17, (uint32_t)v18);
                } else {
                    if (v10 == NULL) {
                        v20 = 0;
                        v21 = 0;
                        v22 = 0;
                        v23 = NULL;
                    } else {
                        v23 = (struct s_1417942e0_35 *)sub_14164c6e0(a1->f0x10_32, a1->f0x18_64, v10);
                        if (v23 == NULL) {
                            v20 = 0;
                            v21 = 0;
                            v22 = 0;
                            v23 = NULL;
                        } else {
                            v24 = v17 + 224;
                            if ((*(uint8_t *)v24 & 0x40) != 0) {
                                v25 = __clobbered_rdx;
                            } else {
                                v26 = v23->f0x215_8;
                                v25 = (__clobbered_rdx & 0xffffffffffffff00) | v26;
                                if ((v26 & 0x20) != 0) {
                                    v27 = v17 + 376;
                                    v28 = *(uint32_u *)v27;
                                    if (((uint8_t)v28 & 4) != 0) {
                                        v29 = v28;
                                        v30 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                                    } else {
                                        if ((v26 & 2) == 0 || (int32_t)v23->f0x208_32 > 2) {
                                            v29 = v28;
                                            goto L_b42;
                                        }
                                        v30 = sub_141a151a0(v17, v23);
                                        v29 = *(uint32_u *)v27;
                                        v25 = __clobbered_rdx;
                                    }
                                    if ((v29 & 2) == 0 && (uint8_t)v30 != 0) {
                                        if ((uint8_t)sub_142377c60(a1->f0x20_64, v17) == 0) {
                                            v25 = __clobbered_rdx;
                                            goto L_b29;
                                        }
                                        v29 = 255;
                                        v25 = __clobbered_rdx;
                                    }
                                L_b42:
                                    if ((v29 & 2) != 0) {
                                        if ((uint8_t)sub_14164e310(v23->f0x11c_32, (v25 & 0xffffffffffffff00) | v23->f0x122_8, *(uint32_u *)(v17 + 104), *(uint8_t *)(v17 + 110)) == 0) {
                                            v21 = 0;
                                        } else {
                                            v31 = sub_143021330((void *)v23 + 196, v17 + 16);
                                            v21 = (uint8_t)v31 ^ 1;
                                        }
                                        v32 = sub_14113ef70((void *)v23 + 296, v17 + 112);
                                        *(uint8_t *)v24 = *(uint8_t *)v24 | 0x40;
                                        v22 = 1;
                                        v20 = v32;
                                        goto L_b47;
                                    }
                                }
                            }
                        L_b29:
                            v33 = *(uint8_t *)(v17 + 110);
                            if (v33 == 0) {
                                v21 = 0;
                            } else if ((uint8_t)sub_14164e310(v23->f0x11c_32, (v25 & 0xffffffffffffff00) | v23->f0x122_8, *(uint32_u *)(v17 + 104), v33) == 0) {
                                v21 = 0;
                            } else {
                                v34 = sub_143021330((void *)v23 + 196, v17 + 16);
                                v21 = (uint8_t)v34 ^ 1;
                            }
                            v22 = 1;
                            if ((*(uint8_t *)(v17 + 176) & 1) == 0) {
                                v20 = 0;
                            } else {
                                v20 = (uint8_t)sub_14113ef70((void *)v23 + 296, v17 + 112);
                            }
                        }
                    }
                    if (v20 == 0 && v21 == 0) {
                        if ((uint8_t)sub_1416e61c0(a1, v17) != 0) goto L_1417946d2;
                        sub_14193f6d0(v14, v15);
                        v15 = v16;
                        goto continue_b67;
                    }
                L_b47:
                    if (v22 != 0 && v21 != 0) {
                        sub_141feea40(v17 + 16, (void *)v23 + 196);
                    }
                    if ((v20 & v22) == 1) {
                        *(uint64_u *)(v17 + 176) = v23->f0x168_64;
                        v35 = *(v256_u *)((void *)v23 + 296);
                        *(v256_u *)(v17 + 144) = *(v256_u *)((void *)v23 + 328);
                        *(v256_u *)(v17 + 112) = v35;
                    }
                    sub_141bd0890(a1, v17);
                    v36 = v17 + 226;
                    *(uint16_u *)v36 = *(uint16_u *)v36 & 0x7ffb;
                    sub_1419400d0(a1, v17);
                }
            L_1417946d2:
                if ((uint8_t)sub_142378420(a1->f0x20_64, v17) == 0) {
                    v37 = (struct s_14193f8b0_0 *)sub_1419936d0(*(uint32_u *)(a1->f0x20_64 + 156));
                    if ((uint8_t)sub_14193f800(v37, a1->f0x20_64, v10) == 0) goto L_b64;
                }
                if ((uint32_t)v18 <= 1) {
                    v38 = v17 + 224;
                    v39 = *(uint64_u *)v38;
                    if (!((v39 >> 19) & 1)) {
                        *(uint64_u *)v38 = v39 & 0xfffffffffff7fffe;
                    }
                }
                if ((uint32_t)v18 - 1 > 1) {
                    if ((uint32_t)v18 == 3) {
                        v40 = (struct s_1417942e0_36 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
                        if (v40 != NULL) {
                            if ((uint8_t)sub_141b7ee30(v40, v17) != 0) {
                                v41 = v40->f0x18_32;
                                if (!((v41 >> 8) & 1)) {
                                    v40->f0x18_32 = v41 | 0x100;
                                    if ((v40->f0x30_64 | v40->f0x20_64) != 0) {
                                        ((fn_t)v40->f0x38_64)((void *)v40 + 32, 8);
                                    }
                                }
                                v42 = v17 + 226;
                                *(uint8_t *)v42 = *(uint8_t *)v42 | 8;
                                sub_142dcc8e0(v40, v17, 0);
                                sub_145978c90(a1->f0x20_64, v17);
                            }
                        }
                    }
                } else {
                    v43 = (struct s_142dcc8e0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
                    if (v43 != NULL) {
                        sub_142dcc8e0(v43, v17, (uint32_t)v18 == 1);
                    }
                }
            L_b64:
                sub_141940400(a1, v17);
                v44 = VCALL(v17, 3)(v17);
                if ((int32_t)v44 > (int32_t)a1->f0x28_32) {
                    a1->f0x28_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 3))(v17);
                }
                v15 = v15 + 1;
            continue_b67:
                v45 = v7->f0x24_32;
            } while (v15 < v45);
            v46 = v8;
            if (v10 != NULL && v45 != 0) {
                if (v4 == v8) {
                    v8 = v4;
                    goto continue_b81;
                }
                for (;;) {
                    v47 = v4 + 1;
                    if (v47 >= v8) {
                        if (v47 == v8) break;
                        v4 = v47;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v47 >> 4) * 7184 + (v47 & 0xf)))) {
                            v4 = v47;
                            v8 = v46;
                            goto continue_b81;
                        }
                        v4 = v47;
                    }
                }
                v4 = v46;
                v8 = v46;
                goto continue_b81;
            }
            v8 = v46;
        }
        if (v4 != v8) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
                v48 = v4 + 1;
                if (v8 == v48) {
                    v4 = v8;
                    break;
                }
                v4 = v48;
            }
        }
        sub_145ed1a50((void *)a1 + 2000, v4);
        v2 = (void *)a1->f0x7d8_64;
        v49 = a1->f0x7d0_32 << 4;
        if (v4 == v49) {
            v8 = v4;
        } else {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) {
                    v8 = v49;
                    break;
                }
                v50 = v4 + 1;
                if (v49 == v50) {
                    v8 = v49;
                    v4 = v8;
                    break;
                }
                v4 = v50;
            }
        }
    continue_b81:
        v51 = (uint64_t)(v4 & 0xf) * 448 + ((uint64_t)(v4 >> 4) * 7184 + (uint64_t)v2);
        v7 = (struct s_1417942e0_32 *)(v51 + 16);
    } while (v51 != (uint64_t)(a1->f0x7d0_32 & 0xfffffff) * 7184 + a1->f0x7d8_64);
    return a1->f0x7d4_32 != 0;
}
