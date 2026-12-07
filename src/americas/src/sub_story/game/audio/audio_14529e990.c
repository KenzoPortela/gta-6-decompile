#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14529e990.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eca0.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425706b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425706f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570890.h"
#include "americas/src/sub_story/game/audio/audio_144f23ee0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

int8_t sub_14529e990(struct s_14529e990_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rax;
    uint8_t v1, v3, v4, v6, v10, v13, v14, v26, v38, v40, v42;
    uint32_t v2, v8, v17, v18, v23, v25, v27, v34, v43, v44, v45;
    uint32_t v5, v15, v22, v28, v50;
    uint64_t v7, v12, v16, v20, v21, v29, v31, v36, v47;
    struct s_14529e990_33 *v9;
    uint8_t v11, v41;
    struct s_14529e990_35 *v19;
    struct s_14529e990_36 *v24;
    struct s_14529e990_37 *v30, *v35, *v46;
    void *v32, *v33, *v37, *v39, *v48, *v49;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a1->f0xa_8;
    local_64 = a3;
    if (v4 == 1) {
        if ((a1->f0xed_8 & 1) == 0) {
            if (v3 != 0) {
                v5 = a1->f0x30_32;
                if (__builtin_expect(!!(v5 < 1), 1)) {
                    if (v5 != 0) {
                        v6 = 0;
                    } else {
                        v6 = (a1->f0xee_8 ^ 1) & a1->f0xb_8;
                    }
                } else {
                    v7 = 0;
                    v8 = 1;
                    for (;;) {
                        v9 = *(ptr_u *)((void *)a1 + (v7 << 3) + 16);
                        if ((a3 & v8) == 0) {
                            v10 = v9->f0xc8_8 & 0x60;
                            rax = (rax & 0xffffffffffffff00) | v10;
                            if (v10 == 32) break;
                        }
                        if ((v8 & a4) != 0) {
                            rax = sub_14047eca0(v9);
                            if ((uint8_t)rax != 0) goto L_b13;
                        }
                        v11 = v9->f0xc8_8;
                        v12 = (rax & 0xffffffffffffff00) | (uint8_t)v11;
                        if ((v11 & 0x60) == 32) {
                            rax = v12;
                            break;
                        }
                        v13 = v9->f0xc9_8;
                        if (__builtin_expect(!!((v11 & 0x10) == 0 || v9->f0xc0_64 != 0), 0)) {
                            if ((v13 & 0x40) != 0) {
                                rax = v12;
                                break;
                            }
                            v14 = (v11 > -1) | v13;
                            rax = (rax & 0xffffffffffffff00) | v14;
                            if (((v9->f0x10_32 == -1) & v14) == 0) break;
                        } else {
                            if (v11 <= -1 && (v13 & 1) == 0) {
                                rax = v12;
                                break;
                            }
                            rax = v12;
                        }
                        v7 = v7 + 1;
                        if ((uint32_t)v5 == v7) {
                            v6 = (a1->f0xee_8 ^ 1) & a1->f0xb_8;
                            goto L_b11;
                        }
                        v8 = v8 << 1;
                    }
                    if ((uint32_t)v5 == (uint32_t)v7) {
                        v6 = (a1->f0xee_8 ^ 1) & a1->f0xb_8;
                    } else {
                        v6 = 0;
                    }
                }
            L_b11:
                if (a1->f0x8_8 == 1) {
                    if (v6 != 0) goto L_b13;
                    a1->f0xec_8 = 1;
                    goto L_b13;
                }
            }
            VCALL(a1, 3)(a1);
            a1->f0xed_8 = 1;
        }
    }
L_b13:
    v15 = a1->f0xe8_32;
    if (v15 < (int32_t)a1->f0x30_32) {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        local_60 = v16;
        v17 = v15;
        v18 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
        do {
            v19 = *(ptr_u *)((void *)a1 + ((uint64_t)v17 << 3) + 16);
            v20 = *(uint64_u *)(v19->f0x0_64 + 8);
            if (v20 != (uint64_t)sub_14529ef80) {
                v21 = ((fn_t)v20)(v19);
            } else {
                v21 = sub_14529ef80(v19);
            }
            if ((uint8_t)v21 != 0) {
                return 0;
            }
            v22 = a1->f0xe8_32;
            if (v22 > 0) {
                v23 = v22 - 1;
                v24 = *(ptr_u *)((void *)a1 + ((uint64_t)v23 << 3) + 16);
                v25 = (uint32_t)1 << ((uint8_t)v23 & 0x1f);
            } else {
                v24 = NULL;
                v25 = 0;
            }
            v26 = a1->f0x38_8;
            if (__builtin_expect(!!(v26 > 4), 0)) {
                v27 = v22;
                v28 = a1->f0x30_32;
                goto continue_b31;
            }
            v29 = *(int32_u *)(g_14674f0ac + ((uint64_t)v26 << 2)) + (uint64_t)g_14674f0ac;
            switch ((uint64_t)v26) {
            case 0:
                if ((a1->f0xec_8 & v3) == 1) {
                    a1->f0x40_64 = *(uint64_u *)v16;
                    v30 = (struct s_14529e990_37 *)a1->f0x68_64;
                    v31 = v30->f0x60_64;
                    v32 = (void *)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
                    if (v31 != 0) {
                        ((fn_t)v31)(v32, v29, g_14674f0ac);
                    }
                    if (v32 != NULL) {
                        *(ptr_u *)v32 = a1;
                    }
                    v33 = (void *)a1 + 80;
                    v30->f0x50_64 = (uint64_t)sub_1425706b0;
                    v30->f0x58_64 = (uint64_t)sub_1401167b0;
                    v30->f0x60_64 = (uint64_t)sub_140004380;
                    sub_14047ecf0((void *)a1 + 56, v33);
                    sub_1450f6bb0(v33);
                    a1->f0x38_8 = 1;
                    return 0;
                }
            case 1:
                if (__builtin_expect(!!(v24 != NULL), 0)) {
                    v34 = v25 & v2;
                    if (v34 == 0 && (int8_t)v24->f0xc8_8 <= -1 && (v24->f0xc9_8 & 1) == 0) {
                        VCALL(v24, 5)(v24, v29, g_14674f0ac);
                        v25 = __clobbered_rcx;
                    } else {
                        v25 = v34;
                    }
                }
                if ((a3 & v18) == 0 && (v19->f0xc8_8 & 0x60) == 32) {
                    VCALL(v19, 3)(v19, a2);
                    v25 = __clobbered_rcx;
                }
                break;
            case 2:
                break;
            case 3:
                goto L_b47;
            case 4:
                v27 = v22;
                goto L_b29;
            default:
                __unreachable();
            }
            if ((v18 & a4) != 0) {
                if ((uint8_t)sub_14047eca0(v19) != 0) {
                    a1->f0x40_64 = *(uint64_u *)v16;
                    v35 = (struct s_14529e990_37 *)a1->f0x68_64;
                    v36 = v35->f0x60_64;
                    v37 = (void *)(((uint64_t)v35 + 15) & 0xfffffffffffffff0);
                    v38 = (v36 == (uint64_t)sub_140004380) | (v36 == 0);
                    if (__builtin_expect(!!(v38 == 0), 0)) {
                        ((fn_t)v36)(v37, v38, sub_140004380);
                    }
                    if (v37 != NULL) {
                        *(ptr_u *)v37 = a1;
                        *(ptr_u *)(v37 + 8) = v24;
                        *(uint32_u *)(v37 + 16) = a2;
                        *(uint32_u *)(v37 + 20) = v18;
                        *(uint32_u *)(v37 + 24) = a3;
                        *(uint32_u *)(v37 + 28) = a4;
                        *(uint32_u *)(v37 + 32) = v2;
                        *(uint8_t *)(v37 + 36) = v3;
                        *(uint8_t *)(v37 + 37) = v1;
                    }
                    v35->f0x50_64 = (uint64_t)sub_1425706f0;
                    v39 = (void *)a1 + 80;
                    v35->f0x58_64 = (uint64_t)sub_1422e66b0;
                    v35->f0x60_64 = (uint64_t)sub_140004380;
                    sub_14047ecf0((void *)a1 + 56, v39);
                    sub_1450f6bb0(v39);
                    a1->f0x38_8 = 3;
                    return 0;
                }
                v25 = __clobbered_rcx;
            }
        L_b47:
            if (v24 != NULL && (int8_t)v24->f0xc8_8 <= -1 && (v24->f0xc9_8 & 1) == 0) {
                VCALL(v24, 5)(v24, a2);
                v25 = __clobbered_rcx;
            }
            v40 = v19->f0xc8_8;
            if ((v40 & 0x60) == 32) {
                VCALL(v19, 3)(v19, a2);
                v41 = v19->f0xc8_8;
            } else {
                v41 = v40;
            }
            if (((v41 & 0x10) == 0 || v19->f0xc0_64 != 0) && ((v19->f0xc9_8 & 0x40) != 0 || v19->f0x10_32 != -1)) {
                VCALL(v19, 4)(v19, a2);
                v42 = v19->f0xc8_8;
                if (v19->f0xc0_64 != 0) {
                    if (((((v42 & 2) == 0) | ~v42) & 1) != 0) {
                        return 0;
                    }
                    a1->f0x38_8 = 2;
                    return 0;
                }
                v41 = v42;
            }
            v43 = a1->f0xe8_32;
            if (v41 > -1 || (v19->f0xc9_8 & 1) != 0 || v43 != a1->f0x30_32 - 1) {
                v27 = v43;
            } else {
                VCALL(v19, 5)(v19, a2);
                v27 = a1->f0xe8_32;
            }
        L_b29:
            v44 = a1->f0x30_32;
            if (a1->f0x9_8 != 1) {
                v28 = v44;
                goto continue_b31;
            }
            v45 = v44 - 1;
            if (v27 != v45 || a1->f0xb_8 != 1 || (a1->f0xee_8 & 1) != 0 || v3 == 0) {
                v28 = v44;
                goto continue_b31;
            }
            a1->f0x40_64 = *(uint64_u *)v16;
            v46 = (struct s_14529e990_37 *)a1->f0x68_64;
            v47 = v46->f0x60_64;
            v48 = (void *)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
            if (v47 != 0) {
                ((fn_t)v47)(v48, v45);
            }
            if (v48 != NULL) {
                *(ptr_u *)v48 = a1;
                *(uint8_t *)(v48 + 8) = v1;
            }
            v49 = (void *)a1 + 80;
            v46->f0x50_64 = (uint64_t)sub_142570890;
            v46->f0x58_64 = (uint64_t)sub_1408d04c0;
            v46->f0x60_64 = (uint64_t)sub_140004380;
            sub_14047ecf0((void *)a1 + 56, v49);
            sub_1450f6bb0(v49);
            a1->f0x38_8 = 5;
            return 0;
        continue_b31:
            v50 = v27 + 1;
            a1->f0x38_8 = 0;
            a1->f0xe8_32 = v50;
            v17 = v50;
            v18 = v18 << 1;
        } while ((int32_t)v17 < v28);
    }
    if (a1->f0xb_8 == 1) {
        if ((a1->f0xee_8 & 1) == 0) {
            VCALL(a1, 4)(a1);
            a1->f0xee_8 = 1;
        }
    }
    sub_144f23fb0(a1);
    return 1;
}

int32_t sub_14529ef80(struct s_14529ef80_0 *a1)
{
    struct s_14529ef80_32 *v1;

    if (*(uint8_t *)&g_14a9514e0 != 1 || *(uint32_u *)&g_149c3a8f0 != 1) {
        return 0;
    }
    if (a1->f0xc0_64 == 0) {
        v1 = (struct s_14529ef80_32 *)a1->f0x8_64;
        if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            return sub_140482910(v1, 0);
        }
    }
    return 0;
}
