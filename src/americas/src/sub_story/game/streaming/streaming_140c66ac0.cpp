#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66ac0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t class_1466818f0::sub_140c66ac0(struct s_1408d8fa0_1 *a2)
{
    uint64_t rbx;
    struct s_140c66c70_1 *v1;
    struct s_140c672e0_0 *v2;
    uint32_t v3, v6, v8, v10, v11, v14, v16, v17, v18, v23, v28;
    void *v4, *v7, *v12, *v15, *v25, *v26;
    uint64_t v5, v19, v20, v21, v22, v27;
    uint128_t v9, v13, v24;
    uint32_t local_54;
    uint8_t local_50[17];
    uint128_t local_38;

    v1 = (struct s_140c66c70_1 *)a2->f0x8_64;
    if (v1 != NULL) {
        return this->sub_140c66c70(v1);
    }
    v2 = (struct s_140c672e0_0 *)a2->f0x0_64;
    v3 = (rbx & 0xffffffffffffff00) | 255;
    if (v2 == NULL) {
        return v3;
    }
    v4 = ((char *)((void *)a2)) + 32;
    local_38 = *(uint128_t *)v4;
    v5 = sub_140c672e0(v2, &local_38);
    v6 = this->f0x28_32;
    if (v6 == 0) {
        return v3;
    }
    v7 = (void *)this->f0x30_64;
    v8 = v6 - 1;
    v9 = (uint8_t)v5 & 0x7f;
    v10 = (uint32_t)v5 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 0x8210;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 2080) != (uint32_t)v5) goto continue_140c66b77;
                if ((v17 | (v11 << 4)) == -1) {
                    return v3;
                }
                local_54 = v5;
                sub_140c673b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                v18 = *(uint32_u *)&local_50[12];
                v19 = v18 & 0xf;
                v20 = v18 >> 4;
                if (*(uint8_t *)&local_50[16] == 1) {
                    v21 = v19 * 2080 + (v20 * 0x8210 + *(uint64_u *)local_50);
                    *(uint32_u *)(v21 + 16) = v5;
                    *(uint64_u *)(v21 + 32) = 64;
                    return v3;
                }
                v22 = v19 * 2080 + (v20 * 0x8210 + *(uint64_u *)local_50);
                v23 = *(uint32_u *)(v22 + 36);
                if (v23 == 0) {
                    return v3;
                }
                v24 = *(uint128_t *)v4;
                v25 = (void *)(v22 + 48);
                v26 = v25;
                v27 = 0;
                while ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, *(uint128_u *)v26)) & 7) != 0) {
                    v27 = v27 + 1;
                    if (v23 == v27) {
                        return v3;
                    }
                    v26 = ((char *)(v26)) + 32;
                }
                return (uint32_t)((rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v25)) + (v27 << 5) + 16));
            continue_140c66b77:
                v28 = (v16 - 1) & v16;
                v16 = v28;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return v3;
}

uint64_t class_1466818f0::sub_140c66c70(struct s_1408d8fa0_32 *a2)
{
    struct s_140c66c70_32 *v1;
    uint64_t v2, v5, v7, v21, v23;
    uint32_t v3, v4, v8, v10, v11, v14, v16, v17, v18, v20, v22, v24;
    void *v6, *v12, *v15, *v19;
    uint128_t v9, v13;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = (uint64_t)a2;
    if (a2->f0x30_8 != 4) {
        v1 = (struct s_140c66c70_32 *)VCALL(a2, 44)(a2);
        if (v1 != NULL) {
            v2 = VCALL(v1, 43)(v1);
            return v2;
        }
    } else {
        v1 = (struct s_140c66c70_32 *)sub_144dd9bc0(a2->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x20_8;
        }
    }
    v3 = this->f0x18_32;
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 255;
    if (v3 == 0) {
        return v2;
    }
    v4 = v3 - 1;
    v5 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v6 = (void *)this->f0x20_64;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) == (uint64_t)a2) {
                    if ((v17 | (v11 << 4)) == -1) {
                        return v2;
                    }
                    sub_140c670e0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
                    v18 = *(uint32_u *)&local_30[12];
                    if (*(uint8_t *)&local_30[16] != 0) {
                        v19 = *(ptr_u *)local_30;
                        v20 = v18 & 0xf;
                        v21 = v18 >> 4;
                        *(ptr_u *)(((char *)(v19)) + v21 * 272 + (v20 << 4) + 16) = a2;
                        v22 = v20;
                    } else {
                        v21 = v18 >> 4;
                        v22 = v18 & 0xf;
                        v19 = *(ptr_u *)local_30;
                    }
                    v23 = v22 << 4;
                    return (v23 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v19)) + v21 * 272 + v23 + 24);
                }
                v24 = (v16 - 1) & v16;
                if (v24 == 0) break;
                v16 = v24;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            return v2;
        }
        v10 = v11 + 1;
    }
}

void class_1466818f0::sub_140c66e10(struct s_1408d8fa0_1 *a2, uint32_t a3)
{
    struct s_140c66e10_32 *v1;
    struct s_140c672e0_0 *v2;
    void *v3, *v6, *v11, *v14, *v20, *v27, *v31, *v32;
    uint64_t v4, v18, v19, v21, v23, v24, v25, v26, v30, v34;
    uint32_t v5, v7, v9, v10, v13, v15, v16, v17, v22, v28, v29, v33;
    uint128_t v8, v12;
    uint8_t local_68[32];
    uint8_t local_48[9];
    uint128_t local_38;

    v1 = (struct s_140c66e10_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = (struct s_140c672e0_0 *)a2->f0x0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = ((char *)((void *)a2)) + 32;
        local_38 = *(uint128_t *)v3;
        v4 = sub_140c672e0(v2, &local_38);
        v5 = this->f0x28_32;
        if (v5 != 0) {
            v6 = (void *)this->f0x30_64;
            v7 = v5 - 1;
            v8 = (uint8_t)v4 & 0x7f;
            v9 = (uint32_t)v4 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 0x8210;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 2080) != (uint32_t)v4) goto continue_140c66f06;
                        if ((v16 | (v10 << 4)) == -1) goto break_b19;
                        *(uint32_u *)local_48 = v4;
                        sub_140c673b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400155c0_1 *)(local_68)), local_48);
                        v17 = *(uint32_u *)&local_68[12];
                        v18 = v17 & 0xf;
                        v19 = v17 >> 4;
                        if (*(uint8_t *)&local_68[16] != 1) {
                            v20 = *(ptr_u *)local_68;
                            v21 = v18 * 2080 + (v19 * 0x8210 + (uint64_t)v20);
                            v22 = *(uint32_u *)(v21 + 36);
                            if (v22 == *(uint32_u *)(v21 + 32)) {
                                return;
                            }
                            v23 = v22;
                        } else {
                            v20 = *(ptr_u *)local_68;
                            v24 = v18 * 2080 + (v19 * 0x8210 + (uint64_t)v20);
                            *(uint32_u *)(v24 + 16) = v4;
                            *(uint64_u *)(v24 + 32) = 64;
                            v23 = 0;
                        }
                        v25 = v19 * 0x8210 + (uint64_t)v20 + v18 * 2080;
                        *(uint32_u *)(v25 + 36) = v23 + 1;
                        v26 = ((uint64_t)(uint32_t)v23 << 5) + v25;
                        v27 = (void *)(v26 + 48);
                        *(uint128_t *)v27 = 0;
                        *(uint8_t *)(v26 + 64) = a3;
                        *(uint128_t *)v27 = *(uint128_t *)v3;
                        return;
                    continue_140c66f06:
                        v28 = (v15 - 1) & v15;
                        v15 = v28;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b19:
        *(uint32_u *)local_48 = v4;
        sub_140c673b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), ((struct s_1400155c0_1 *)(local_68)), local_48);
        if (*(uint8_t *)&local_68[16] == 1) {
            v29 = *(uint32_u *)&local_68[12];
            v30 = (uint64_t)(v29 & 0xf) * 2080 + ((uint64_t)(v29 >> 4) * 0x8210 + *(uint64_u *)local_68);
            *(uint32_u *)(v30 + 16) = v4;
            *(uint64_u *)(v30 + 32) = 0x100000040;
            v31 = (void *)(v30 + 48);
            *(uint128_t *)v31 = 0;
            *(uint8_t *)(v30 + 64) = a3;
            *(uint128_t *)v31 = *(uint128_t *)v3;
        }
    } else if (v1->f0x30_8 != 4) {
        v32 = (void *)VCALL(v1, 45)(v1, 0);
        if (v32 != NULL) {
            VCALL(v32, 42)(v32, a3); return;
        }
        sub_140c670e0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)), ((struct s_1400155c0_1 *)(local_68)), ((char *)((void *)a2)) + 8);
        if (*(uint8_t *)&local_68[16] == 1) {
            v33 = *(uint32_u *)&local_68[12];
            v34 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + *(uint64_u *)local_68);
            *(uint64_u *)(v34 + 16) = a2->f0x8_64;
            *(uint8_t *)(v34 + 24) = a3;
        }
    } else {
        *(ptr_u *)local_48 = v1;
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_144845300;
        *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_48[8] = a3;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    }
    return;
}

void sub_140c670e0(struct s_140c670e0_0 *a1, struct s_140c670e0_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_140c671ef;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_140c671ef:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b20;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b20:
        sub_140c67710(a1, v24 << 1);
    }
    return;
}

int32_t sub_140c672e0(struct s_140c672e0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_140c672e0_32 *v3;
    float v4;
    uint128_t v5, v6, v7;
    uint8_t local_38[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32;
        if ((uint32_t)sub_144e66270(a1->f0x178_32) != 0) {
            v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(a1->f0x178_32)), local_38);
            v3 = (struct s_140c672e0_32 *)sub_144dd3550(v2, *(uint32_u *)local_38, 286);
            if (v3 != NULL) {
                sub_144ec37c0(local_38);
                v4 = v3->f0x4_f32;
                v5 = v_fsub32x4(*(uint128_t *)local_38, *(uint128_u *)a2);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v4 * v4) {
                    v1 = (uint32_t)sub_144e66270(a1->f0x178_32);
                }
            }
        }
    }
    return v1;
}

void sub_140c673b0(struct s_140c673b0_0 *a1, struct s_140c673b0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v54, *v55;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52, v56, v57;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 0x8210;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 2080) != v6) goto continue_140c6745c;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 0x8210 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b34;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b34:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_140c6745c:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 0x8210 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 0x8210;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 0x8210;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 0x8210 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b24;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 2080;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 0x8210;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 2080;
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)v45;
                    v54 = ((char *)(v53)) + 32;
                    *(uint64_u *)v54 = 64;
                    v55 = ((char *)(v45)) + 16;
                    v56 = *(uint64_u *)v55;
                    if ((((uint32_t)v56 > 64) | ((uint32_t)(v56 >> 32) == 0)) != 0) {
                        v57 = v56;
                    } else {
                        if ((uint32_t)(v56 >> 32) >= 65) {
                            *(uint32_u *)v54 = (uint32_t)(v56 >> 32);
                        }
                        memcpy(((char *)(v53)) + 48, ((char *)(v45)) + 32, (uint64_t)(uint32_t)(v56 >> 32) << 5);
                        v57 = *(uint64_u *)v55;
                    }
                    *(uint64_u *)v54 = v57;
                    *(uint8_t *)v43 = 128;
                    *(uint64_u *)v55 = 64;
                continue_b24:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 0x8210;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_140c67710(struct s_140c67710_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = ((char *)(v12)) + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = ((char *)(v12)) + v19 * 272;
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
            *(uint8_t *)(((char *)(v20)) + v26) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v26 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
