#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c47f80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/animation/animation_143146230.h"
#include "americas/src/sub_story/game/animation/animation_14488cc20.h"
#include "americas/src/sub_story/game/audio/audio_144c23a60.h"
#include "americas/src/sub_story/game/audio/audio_144c47e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

int32_t class_1467076f0::vf14()
{
    uint32_t v1;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
    this->sub_144c48a00();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108)));
    if (this->f0x98_32 == 0) {
        v1 = 5;
    } else {
        this->f0x9c_8 = 1;
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_144c48a30;
        local_38 = (uint64_t)this;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_40);
        sub_140242550(local_30);
        v1 = 2;
    }
    return v1;
}

int32_t class_1467076f0::vf15()
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
    if (this->f0x9c_8 != 0) {
        v1 = 2;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1400fb430(this->f0x98_32) << 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108)));
    return v1;
}

uint64_t class_1467076f0::vf16()
{
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_144c489e0;
    local_30 = (uint64_t)this;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_38);
    return sub_140242550(local_28);
}

int32_t sub_144c480d0(struct s_144c480d0_0 *a1)
{
    struct s_1453588a0_0 *v1;
    struct s_144c480d0_32 *v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v1, &local_18);
    if (local_18 == 0) {
        return 0;
    }
    sub_1453588a0(v1, &local_20);
    v2 = (struct s_144c480d0_32 *)local_20;
    return sub_143146230(((struct s_142fcb2d0_1 *)(v2->f0x8_64)), v2->f0x80_64);
}

void class_1467076f0::vf40(struct s_1402422a0_32 *a2, uint32_t a3)
{
    struct s_144c48130_32 *v1;
    float v2;
    uint32_t v3, v4, v5, v6;

    if (!(a3 == 4)) {
        if (a3 != 1) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
        if ((this->f0x88_8 & 0x20) != 0) {
            if (a2->f0x43c_32 == 8) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
            }
            v5 = this->f0x98_32;
            if ((uint8_t)sub_142910540(v5) == 0 || *(uint8_t *)(this->f0x8_64 + 72) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
            }
            v6 = v5;
        } else {
            v6 = this->f0x98_32;
        }
        sub_144c485f0(v6);
        this->f0x9d_8 = 1;
    } else {
        if (this->f0x9d_8 != 1) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
        v1 = (struct s_144c48130_32 *)this->f0x8_64;
        v2 = f32_max_x86(v1->f0x44_f32 + this->f0x40_f32, 0.0f);
        v3 = f32_to_i64_trunc(v2 * 1000.0f);
        if (v1->f0x49_8 != 1) {
            v4 = 0;
        } else {
            v4 = f32_to_i64_trunc(f32_max_x86(v2 - v1->f0x4c_f32, 0.0f) * 1000.0f);
        }
        sub_1429105a0(this->f0x98_32);
        sub_142911fe0(this->f0x98_32, v3, v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
}

void class_1467076f0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c48240_32 *v1, *v7, *v9;
    uint8_t v2, v3;
    float v4;
    int64_t v5, v6;
    uint128_t v8;
    uint32_t v10, v15;
    void *v11, *v14;
    uint64_t v12, v13;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != 4) {
        return;
    }
    if (this->f0x9d_8 != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
    v1 = (struct s_144c48240_32 *)this->f0x8_64;
    v2 = v1->f0x49_8;
    v3 = v2;
    v4 = f32_max_x86(v1->f0x44_f32 + this->f0x40_f32, 0.0f);
    if (__builtin_expect(!!(v2 == 1 && v4 >= v1->f0x4c_f32), 1)) {
        sub_142910600(this->f0x98_32, 13);
        v1 = (struct s_144c48240_32 *)this->f0x8_64;
        v3 = v1->f0x49_8;
    }
    v5 = f32_to_i64_trunc(v4 * 1000.0f);
    if ((v3 & 1) == 0) {
        v6 = 0;
    } else {
        v6 = f32_to_i64_trunc(f32_max_x86(v4 - v1->f0x4c_f32, 0.0f) * 1000.0f);
    }
    sub_142911fe0(this->f0x98_32, v5, v6);
    v7 = (struct s_144c48240_32 *)this->f0x8_64;
    if (v7->f0x5c_32 != 0) {
        local_3c = 0;
        v8 = this->vt->vf25(this);
        v9 = (struct s_144c48240_32 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v9->f0x5c_32, ((struct s_145467f50_1 *)(v9->f0x60_64)), v8, &local_3c) != 0) {
            sub_140b2b210(this->f0x98_32, local_3c, 13);
        }
        v7 = (struct s_144c48240_32 *)this->f0x8_64;
    }
    v10 = v7->f0x6c_32;
    if (v10 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
    }
    v11 = (void *)v7->f0x70_64;
    v12 = (uint64_t)v10 << 5;
    v13 = 0;
    do {
        v14 = ((char *)(v11)) + v13;
        v15 = *(uint32_u *)(((char *)(v14)) + 20);
        if (v15 == 0) goto continue_b16;
        local_40 = 0;
        if ((uint8_t)sub_145467f40(v15, ((struct s_145467f50_1 *)(*(uint64_u *)(((char *)(v14)) + 24))), this->f0x40_32, &local_40) != 0) {
            sub_142910f30(this->f0x98_32, *(uint8_t *)v14, local_40, 13);
        }
    continue_b16:
        v13 = v13 + 32;
    } while (v12 != v13);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
}

uint64_t class_1467076f0::vf42(struct s_1402422a0_32 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2->f0x43c_32 == 8) {
        v1 = 1;
    } else if ((this->f0x88_8 & 8) == 0) {
        v1 = 1;
    } else if ((uint8_t)sub_142910540(this->f0x98_32) == 0) {
        v1 = 1;
    } else {
        v1 = (uint64_t)((uint32_t)*(uint8_t *)(this->f0x8_64 + 72) ^ 1) * 5 + 1;
    }
    v2 = sub_140a1aea0();
    if (((uint8_t)v2 != 0 ? v1 : 6) != a3) {
        return v2;
    }
    if (this->f0x9d_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
        if (*(uint8_t *)(this->f0x8_64 + 72) != 0) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a2->f0x43c_32 == 8);
        }
        sub_144c48510(this->f0x98_32, v3);
        this->f0x9d_8 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108)))));
    }
    return v2;
}

uint64_t class_1467076f0::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    v5 = sub_14544ed30((uint32_t)v4, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    return sub_140c92be0(((struct class_146707380 *)(this)), *(uint8_t *)(this->f0x8_64 + 72) ^ 1);
}

void sub_144c48510(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17, v19;
    void *v2, *v7, *v10, *v16, *v18;
    uint128_t v4, v8;
    uint64_t v14, v15;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab44130;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab44140;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 12) != a1) goto continue_144c48583;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12;
                v15 = v13 != -1 ? v14 + 16 : 0;
                if (v13 == -1) {
                    return;
                }
                v16 = (void *)(v15 + 4);
                v17 = *(uint32_u *)v16;
                if (v17 == 0) {
                    return;
                }
                v18 = (void *)(v14 + 24);
                *(uint8_t *)v18 = *(uint8_t *)v18 & a2;
                *(uint32_u *)v16 = v17 - 1;
                return;
            continue_144c48583:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_144c485f0(uint32_t a1)
{
    uint32_t v1, v2, v6, v7, v8, v11, v13, v14, v15, v17, v21, v22, v23, v24, v27, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v41, v42, v43, v45, v55, v65, v66, v70;
    uint8_t v3;
    uint128_t v4, v10, v26, v69;
    void *v5, *v9, *v12, *v19, *v25, *v28, *v40, *v54, *v59, *v60, *v62, *v63, *v64, *v68, *v72;
    uint64_t v16, v18, v34, v44, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58, v61, v67, v71;
    bool v20;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab44130;
    v2 = a1 >> 7;
    v3 = (uint8_t)a1 & 0x7f;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_14ab44140;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v2;
        for (;;) {
            v8 = v7 & v6;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != a1) goto continue_144c4867d;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b10;
                    v16 = (uint64_t)v5 + (uint64_t)(v15 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12 + 20;
                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                    return;
                continue_144c4867d:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    v18 = v1;
    for (;;) {
        v19 = *(ptr_u *)&g_14ab44140;
        v20 = (uint32_t)v18 == 0;
        if (__builtin_expect(!!(v20), 0)) {
            v21 = 0;
        } else {
            v22 = v18 - 1;
            v23 = v2;
            for (;;) {
                v24 = v23 & v22;
                v25 = ((char *)(v19)) + (uint64_t)v24 * 208;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v4));
                if (v27 != 0) {
                    v28 = ((char *)(v25)) + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(((char *)(v28)) + (uint64_t)v30 * 12) != a1) goto continue_144c48703;
                        v31 = (uint32_t)v18 << 4;
                        v32 = v30 | (v24 << 4);
                        if (v32 == v31) {
                            return;
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)v34 >> 4) * 208 + ((uint32_t)v34 & 0xf)))) {
                                return;
                            }
                            if (v33 != (uint32_t)v34) {
                                v34 = (uint32_t)(v34 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_144c48703:
                        v35 = (v29 - 1) & v29;
                        v29 = v35;
                    } while (v29 != 0);
                }
                v36 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v36 != 0) break;
                v23 = v24 + 1;
            }
            v37 = *(uint32_u *)&g_14ab44134;
            if (v37 != (uint32_t)v18 * 1392 / 100) {
                v38 = ctz32(v36);
                v39 = (v24 << 4) | v38;
                *(uint8_t *)(((char *)(v25)) + v38) = v3;
                *(uint32_u *)&g_14ab44134 = *(uint32_u *)&g_14ab44134 + 1;
                v40 = *(ptr_u *)&g_14ab44140;
                v41 = *(uint32_u *)&g_14ab44130 << 4;
                if (v39 == v41) {
                    v42 = v39;
                } else {
                    v42 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 208 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v41 == v43) {
                            v42 = v41;
                            break;
                        }
                        v42 = v43;
                    }
                }
                v44 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 208 + (uint64_t)(v42 & 0xf) * 12;
                *(uint32_u *)(v44 + 16) = a1;
                *(uint64_u *)(v44 + 20) = 0x10100000001;
                break;
            }
            v21 = v37;
        }
        v45 = v21 << 1;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = (v50 >> 16) | v50;
        v52 = v51 + 1;
        v53 = v52 >> 4;
        if (__builtin_expect(!!(v51 < 31), 0)) {
            v54 = (void *)&g_14ab44150;
            v55 = 1;
        } else {
            v54 = (void *)sub_144d9c140(16, v53 * 208);
            v55 = (uint32_t)(v52 >> 4);
        }
        *(ptr_u *)&g_14ab44140 = v54;
        *(uint32_u *)&g_14ab44130 = v55;
        v56 = v53 * 208;
        v57 = (uint64_t)(uint32_t)v18 * 208 + (uint64_t)v19;
        v58 = 0;
        do {
            *(uint64_u *)(((char *)(v54)) + v58) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v54)) + v58 + 8) = 0x8080808080808080;
            v58 = v58 + 208;
        } while (v56 != v58);
        if (!v20) {
            v59 = v19;
            do {
                v60 = ((char *)(v59)) + 16;
                v61 = 0;
                do {
                    v62 = ((char *)(v59)) + v61;
                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b31;
                    v63 = *(ptr_u *)&g_14ab44140;
                    v64 = ((char *)(v60)) + v61 * 12;
                    v65 = *(uint32_u *)v64;
                    v66 = *(uint32_u *)&g_14ab44130 - 1;
                    v67 = (v65 >> 7) & v66;
                    for (;;) {
                        v68 = ((char *)(v63)) + v67 * 208;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        if (v70 != 0) break;
                        v67 = ((uint32_t)v67 + 1) & v66;
                    }
                    v71 = ctz32(v70);
                    *(uint8_t *)(((char *)(v68)) + v71) = (uint8_t)v65 & 0x7f;
                    v72 = ((char *)(v68)) + v71 * 12;
                    *(uint32_u *)(((char *)(v72)) + 24) = *(uint32_u *)(((char *)(v64)) + 8);
                    *(uint64_u *)(((char *)(v72)) + 16) = *(uint64_u *)v64;
                    *(uint8_t *)v62 = 128;
                continue_b31:
                    v61 = v61 + 1;
                } while (v61 != 16);
                v59 = ((char *)(v59)) + 208;
            } while ((uint64_t)v59 != v57);
        }
        if (((v19 == NULL) | ((void *)v19 == &g_14ab44150)) == 0) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v18 = *(uint32_u *)&g_14ab44130;
    }
    return;
}

uint64_t sub_144c489e0(void *a1)
{
    return sub_142910960(*(uint32_u *)(*(uint64_u *)a1 + 152), 13);
}

void class_1467076f0::sub_144c48a00()
{
    struct s_144c48a00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144c48a00_32 *)this->f0x8_64;
    if (v1->f0x38_8 == 0) {
        v2 = v1->f0x3c_32;
    } else {
        v2 = sub_141c13070(v1->f0x40_32);
    }
    this->f0x98_32 = v2;
    return;
}
