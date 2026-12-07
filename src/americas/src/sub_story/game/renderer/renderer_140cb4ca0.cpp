#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141746b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aa730.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/text/text_141b118d0.h"
#include "americas/src/sub_story/game/audio/audio_142a96550.h"
#include "americas/src/sub_story/game/audio/audio_142a99120.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66c60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9830.h"

int32_t class_146706290::vf15(struct class_1463cd830 *a2)
{
    return this->sub_140cb4cb0(a2);
}

int32_t class_146706290::sub_140cb4cb0(struct class_1463cd830 *a2)
{
    uint64_t v1, v12, v17;
    float v2;
    uint128_t v3;
    struct s_140cb4cb0_32 *v4;
    struct s_140cb4cb0_33 *v5;
    struct s_142a99120_0 *v6;
    struct s_140cb4cb0_34 *v7;
    uint8_t v8;
    uint32_t v9, v15, v18, v19, v20, v21;
    void *v10;
    struct s_140cb4cb0_35 *v11;
    struct s_140cb4cb0_36 *v13;
    struct s_140cb4cb0_37 *v14;
    bool v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = this->f0x88_64;
    if ((v1 >> 18) & 1) {
        return 0;
    }
    v2 = a2->f0x480_f32;
    if (v2 > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_140646f60)(a2,   &v3);
        if (as_f32((uint32_t)v3) >= v2) goto L_b39;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_58);
    sub_140cb5060(&local_50, a2, ((void *)(local_58)));
    v4 = (struct s_140cb4cb0_32 *)local_50;
    if (v4 != NULL) {
        v5 = (struct s_140cb4cb0_33 *)this->f0xa0_64;
        if ((uint8_t)sub_140cb5110(((struct s_140067d10_33 *)(v5)), a2) != 0) {
            if ((uint8_t)sub_140cb50b0(a2) == 0) {
                if (__builtin_expect(!!(this->f0xa8_32 != 1 || (a2->f0x495_8 & 2) == 0), 0)) {
                    if (__builtin_expect(!!(this->f0xac_32 == 2), 1)) {
                        if (v5 != NULL) {
                            v6 = (struct s_142a99120_0 *)v5->f0xf8_64;
                            if (__builtin_expect(!!(v6 != NULL), 0)) {
                                if ((uint8_t)sub_142a99120(v6) == 0) goto L_140cb4dbd;
                            }
                            if ((this->f0x88_8 & 4) != 0) goto L_b18;
                            return 1;
                        }
                    L_140cb4dbd:
                        this->f0x8b_8 = this->f0x8b_8 & 0xfe;
                        this->sub_141a60b20(a2, v4);
                        v5 = (struct s_140cb4cb0_33 *)this->f0xa0_64;
                    }
                    if (v5 == NULL) {
                        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_60);
                        v7 = (struct s_140cb4cb0_34 *)local_60;
                        if (v7 == NULL || (v7->f0x68_8 & 0x40) == 0) {
                            v8 = 0;
                        } else {
                            sub_14023e330(a2->f0x93c_32, ((void *)(a2->f0x940_64)), &local_68, v7->f0x20_32, 1, 0, 0, 0);
                            v8 = 1;
                            if (local_68 == 0) {
                                sub_140347fd0(&local_70, ((struct s_1400716e0_0 *)(((char *)((void *)v4)) + 320)));
                                v9 = v4->f0x134_32;
                                if (__builtin_expect(!!(v9 == 0), 0)) {
                                    v8 = 0;
                                } else {
                                    v10 = (void *)v4->f0x138_64;
                                    v11 = (struct s_140cb4cb0_35 *)this->f0x8_64;
                                    v12 = 1;
                                    for (;;) {
                                        v13 = ((struct s_140cb4cb0_36 *)(*(ptr_u *)(((char *)(v10)) + (v12 << 3) - 8)));
                                        if (v13 == NULL) goto continue_140cb5027;
                                        v14 = (struct s_140cb4cb0_37 *)v13->f0xa0_64;
                                        if (v14 != NULL && v14->f0x188_32 == v11->f0x60_32) break;
                                    continue_140cb5027:
                                        v8 = v12 < v9;
                                        if (v12 != v9) {
                                            v12 = v12 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                sub_1402c59f0(((struct s_140007c20_0 *)(local_70)));
                            }
                        }
                        v15 = this->f0xac_32;
                        v16 = (v8 & 1) != 0;
                        if (__builtin_expect(!!(v16 || v15 != 0), 0)) {
                            v17 = v15;
                        } else {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43428)));
                            this->sub_140cb5690(a2, v4);
                            this->f0xac_32 = 1;
                            if (this->f0xb4_32 == 0) {
                                this->f0xb4_32 = (uint32_t)sub_145228e90(a2->f0x497_8);
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab43428)));
                            v17 = this->f0xac_32;
                        }
                        if (__builtin_expect(!!((uint32_t)(v17 - 1) > 1), 0)) {
                            if (v16) goto L_b23;
                            v18 = 2;
                            v19 = 5;
                            this->f0xac_32 = v18;
                            return v19;
                        }
                        v5 = (struct s_140cb4cb0_33 *)this->f0xa0_64;
                        if (v5 != NULL) goto L_b19;
                        if ((uint32_t)v17 != 1 || this->f0xb0_32 != 0) goto L_b38;
                        v18 = 2;
                        v19 = 5;
                        this->f0xac_32 = v18;
                        return v19;
                    }
                L_b18:
                    if (__builtin_expect(!!(this->f0xac_32 - 1 > 1), 0)) {
                        v18 = 2;
                        v19 = 5;
                        this->f0xac_32 = v18;
                        return v19;
                    }
                L_b19:
                    if ((uint8_t)sub_140cb51b0(v4->f0x124_32, ((void *)(v4->f0x128_64)), ((void *)(v5->f0x38_64)), v5->f0x40_16) != 0) {
                        if ((uint8_t)sub_145bb9a90(v4, v5) == 0) {
                            v18 = 1;
                            v19 = 1;
                            this->f0xac_32 = v18;
                            return v19;
                        }
                        v5 = (struct s_140cb4cb0_33 *)this->f0xa0_64;
                    }
                    v20 = v5->f0x19c_32;
                    if (__builtin_expect(!!((int32_t)v20 < 3), 0)) {
                        v18 = 1;
                        v19 = 1;
                        this->f0xac_32 = v18;
                        return v19;
                    }
                    if (v20 > 4) goto L_b38;
                    this->f0xac_32 = 1;
                L_b23:
                    v21 = this->f0xb4_32;
                    if (__builtin_expect(!!(v21 == 0), 1)) {
                        return 2;
                    }
                    v19 = (uint32_t)((uint32_t)sub_145228e90(a2->f0x497_8) - v21 < 751) + 1;
                    return v19;
                }
            }
        }
    }
L_b38:
    v1 = this->f0x88_64;
L_b39:
    this->f0xac_32 = 2;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 1)) {
        v19 = 0;
    } else {
        this->f0x88_64 = v1 | 0x1000000;
        v19 = 1;
    }
    return v19;
}

void sub_140cb5060(void *a1, struct s_140cb5280_1 *a2, void *a3)
{
    *(uint64_u *)a1 = 0;
    if (a3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 6))(a3)   == 7) {
            *(ptr_u *)a1 = a3;
            return;
        }
    }
    sub_140cb5280(a1, a2); return;
}

int8_t sub_140cb50b0(struct s_140cb50b0_0 *a1)
{
    uint64_t v1;
    float v2, v3;
    bool v4;

    v1 = sub_1450fa840(a1->f0x80_64);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x460_f32;
    v3 = a1->f0x480_f32;
    v4 = f32_unordered(v2, v3);
    if (!f32_lessgreater(v2, v3) && !v4) {
        if (a1->f0x474_f32 * a1->f0x470_f32 >= 0.0f) {
            return a1->f0x43c_32 != 8;
        }
    }
    return 0;
}

int32_t sub_140cb5110(struct s_144c66c60_0 *a1, struct s_140cb5110_1 *a2)
{
    float v1, v2;
    uint64_t v3;
    uint32_t v4;

    v2 = a2->f0x474_f32;
    v1 = a2->f0x470_f32;
    v3 = sub_140cb5190(v1, v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        if (__builtin_expect(!!(v2 * v1 > 0.0f), 1)) {
            return sub_144c66c60(a1);
        }
        v4 = 0;
    } else {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

int8_t sub_140cb5190(float a1, float a2)
{
    return a2 * a1 == 1.0f;
}

int8_t sub_140cb51b0(uint32_t a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a2)) + v2 + 48);
        if ((uint8_t)sub_140cb5220(a3, a4, v3) == 0) goto continue_140cb51e8;
        v4 = sub_140cb5250(a3, a4, v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
            return 1;
        }
    continue_140cb51e8:
        v2 = v2 + 56;
    } while (v1 != v2);
    return 0;
}

int8_t sub_140cb5220(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_140cb5220_32 *v1;

    v1 = (struct s_140cb5220_32 *)sub_141b118d0(a1, a2, a3);
    if (v1 != NULL) {
        if (v1->f0x84_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140cb5250(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_140cb5250_32 *v1;
    uint64_t v2;

    v1 = (struct s_140cb5250_32 *)sub_141b118d0(a1, a2, a3);
    if (v1 != NULL) {
        v2 = sub_141aa9b50(v1->f0x6c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140cb5280(void *a1, struct s_140cb5280_1 *a2)
{
    struct s_140cb5280_33 *v1;
    uint32_t v2, v4, v5, v6, v12, v16, v17, v19, v23, v27, v30, v34, v36, v37, v39;
    void *v3, *v11, *v15, *v29, *v33;
    uint64_t v7, v8, v9, v10, v13, v18, v20, v25, v26, v28, v32, v38, v40;
    struct s_140cb5280_34 *v14;
    struct s_140cb5280_36 *v21;
    struct s_140cb5280_35 *v22;
    bool v24, v35;
    struct s_140cb5280_38 *v31;
    uint8_t local_88[72];

    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_88[64] = a1;
    if (__builtin_expect(!!(v1->f0x8_8 == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_88[40] = 128;
    v2 = a2->f0x4d0_32;
    v4 = v2 << 4;
    v3 = (void *)a2->f0x4e0_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    *(ptr_u *)&local_88[48] = v3;
    *(uint32_u *)&local_88[56] = v4;
    *(uint32_u *)&local_88[60] = v5;
    v7 = v5 >> 4;
    v8 = v2 & 0xfffffff;
    v9 = (uint8_t)(v5 << 4);
    v10 = v7 * 272 + v9;
    if (__builtin_expect(!!(v10 == v8 * 272), 1)) {
        v9 = v5;
        v11 = v3;
        v12 = v2;
    } else {
        v13 = -v4;
        v14 = ((struct s_140001140_32 *)(((char *)(v3)) + (v10 + 16)));
        for (;;) {
            v15 = (void *)v14->f0x8_64;
            v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15, v9, v7, v8);
            if ((*(uint32_u *)(local_88 + ((uint64_t)(v16 >> 5) << 2) + 40) >> (v16 & 0x1f)) & 1) break;
            if (v5 == v4) {
                v9 = v4;
                goto continue_b12;
            }
            v9 = v5 + 1;
            for (;;) {
                if ((uint32_t)v9 < v4 && !sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v9 >> 4) * 272 + ((uint32_t)v9 & 0xf)))) break;
                if (__builtin_expect(!!((uint32_t)(v13 + v9 + 1) == 1), 1)) {
                    v9 = v4;
                    break;
                }
                v9 = (uint32_t)v9 + 1;
            }
        continue_b12:
            *(uint32_u *)&local_88[60] = v9;
            v17 = a2->f0x4d0_32;
            v7 = (uint32_t)v9 >> 4;
            v11 = (void *)a2->f0x4e0_64;
            v8 = v17 & 0xfffffff;
            v18 = (((uint32_t)v9 & 0xf) << 4) + (v7 * 272 + (uint64_t)v3);
            if (v18 == v8 * 272 + (uint64_t)v11) {
                v12 = v17;
                goto L_b15;
            }
            v14 = (struct s_140cb5280_34 *)(v18 + 16);
            v5 = v9;
        }
        v19 = a2->f0x4d0_32;
        v7 = v5 >> 4;
        v8 = v19 & 0xfffffff;
        v9 = v5;
        v11 = (void *)a2->f0x4e0_64;
        v12 = v19;
    }
L_b15:
    v20 = v7 * 272 + (uint64_t)v3 + (((uint32_t)v9 & 0xf) << 4);
    if (v20 == v8 * 272 + (uint64_t)v11) {
        v21 = NULL;
        *(ptr_u *)*(uint64_u *)&local_88[64] = v21;
        return;
    }
    v22 = (struct s_140cb5280_35 *)(v20 + 16);
    do {
        v21 = (struct s_140cb5280_36 *)v22->f0x8_64;
        if (v21 == NULL) {
            *(ptr_u *)*(uint64_u *)&local_88[64] = v21;
            return;
        }
        if (v21->f0x84_32 != 0x7106ba11) {
            *(ptr_u *)*(uint64_u *)&local_88[64] = v21;
            return;
        }
        if ((uint32_t)v9 != v4) {
            v23 = (uint32_t)v9 + 1;
            for (;;) {
                v24 = v23 == v4;
                if (v23 >= v4) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto L_b31;
                v23 = v23 + 1;
            }
            v23 = v4;
        } else {
            v23 = v4;
        }
    L_b31:
        *(uint32_u *)&local_88[60] = v23;
        v25 = v23 >> 4;
        v26 = v12 & 0xfffffff;
        v27 = v23 & 0xf;
        v28 = v25 * 272 + (uint64_t)v3;
        v29 = (void *)(v28 + (v27 << 4));
        if ((uint64_t)v29 == v26 * 272 + (uint64_t)v11) {
            v30 = v27;
            goto continue_b52;
        }
        v31 = ((struct s_140001140_32 *)(((char *)(v29)) + 16));
        v32 = v27;
        for (;;) {
            v33 = (void *)v31->f0x8_64;
            v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v33, 6))(v33, v32, v25, v28);
            if ((*(uint32_u *)(local_88 + ((uint64_t)(v34 >> 5) << 2) + 40) >> (v34 & 0x1f)) & 1) break;
            if (v23 == v4) {
                v28 = v4;
                goto continue_b43;
            }
            v28 = v23 + 1;
            for (;;) {
                v35 = (uint32_t)v28 == v4;
                if (__builtin_expect(!!((uint32_t)v28 >= v4), 0)) {
                    if (v35) {
                        v28 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v28 >> 4) * 272 + ((uint32_t)v28 & 0xf)))) break;
                v28 = (uint32_t)v28 + 1;
            }
            *(uint32_u *)&local_88[60] = v28;
        continue_b43:
            v36 = a2->f0x4d0_32;
            v11 = (void *)a2->f0x4e0_64;
            v23 = v28;
            v25 = (uint32_t)v28 >> 4;
            v37 = (uint32_t)v28 & 0xf;
            v38 = (v37 << 4) + (v25 * 272 + (uint64_t)v3);
            v26 = v36 & 0xfffffff;
            if (v38 == v26 * 272 + (uint64_t)v11) {
                v30 = v37;
                v12 = v36;
                goto continue_b52;
            }
            v31 = (struct s_140cb5280_38 *)(v38 + 16);
            v32 = v37;
        }
        v39 = a2->f0x4d0_32;
        v26 = v39 & 0xfffffff;
        v25 = v23 >> 4;
        v30 = v23 & 0xf;
        v11 = (void *)a2->f0x4e0_64;
        v12 = v39;
    continue_b52:
        v40 = (v30 << 4) + (v25 * 272 + (uint64_t)v3);
        v22 = (struct s_140cb5280_35 *)(v40 + 16);
        v9 = v23;
    } while (v40 != v26 * 272 + (uint64_t)v11);
    v21 = NULL;
    *(ptr_u *)*(uint64_u *)&local_88[64] = v21;
    return;
}

void class_146706290::sub_140cb5690(struct class_1463cd830 *a2, void *a3)
{
    struct s_140cb5690_33 *v1, *v5, *v12;
    struct s_142a99120_0 *v2;
    struct s_140cb5690_32 *v3, *v11;
    uint32_t v4;
    struct s_140cb5690_34 *v6;
    struct s_140cb5690_35 *v7;
    uint8_t v8;
    uint128_t v9, v10, v13, v14;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(((a3 != NULL) & (a2 != NULL)) != 1), 0)) {
        return;
    }
    if (__builtin_expect(!!(this->f0xa0_64 != 0), 0)) {
        return;
    }
    sub_140a410b0(((char *)((void *)this)) + 160, ((struct s_1400016d0_33 *)(sub_142aa6c00(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), ((void *)(this->f0x8_64 + 96))))));
    v1 = (struct s_140cb5690_33 *)this->f0xa0_64;
    if (v1 != NULL) {
        v2 = (struct s_142a99120_0 *)v1->f0xf8_64;
        if (v2 == NULL) {
            sub_142a96550(((struct s_142a96550_0 *)(v1)), this);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_142a99120(v2) != 0), 0)) {
            sub_142a96550(((struct s_142a96550_0 *)(v1)), this);
            return;
        }
    }
    v3 = (struct s_140cb5690_32 *)this->f0x8_64;
    v4 = v3->f0x64_32;
    local_4c = v4;
    if (v4 == 0) {
        sub_142aa5b70(&local_4c, ((char *)((void *)v3)) + 96);
        v3 = (struct s_140cb5690_32 *)this->f0x8_64;
    }
    sub_140a410b0(((char *)((void *)this)) + 160, ((struct s_1400016d0_33 *)(sub_142aa6350(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), ((char *)((void *)v3)) + 96, &local_4c, 0))));
    v5 = (struct s_140cb5690_33 *)this->f0xa0_64;
    if (v5 == NULL) {
        return;
    }
    if (*(uint8_t *)(this->f0x8_64 + 116) == 1) {
        v5->f0x21b_8 = v5->f0x21b_8 | 0x20;
    }
    sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
    v6 = (struct s_140cb5690_34 *)local_48;
    if (v6 != NULL) {
        v7 = (struct s_140cb5690_35 *)v6->f0x18_64;
        sub_14023e330(a2->f0x93c_32, ((void *)(a2->f0x940_64)), &local_48, a2->f0x9a8_32, 1, 0, 0, 0);
        if (local_48 == (uint64_t)v7) {
            v8 = v7->f0x68_64;
        } else {
            v8 = v7->f0x68_64;
            if ((v8 & 0x40) == 0) goto L_b19;
        }
        if ((v8 & 0x40) != 0) {
            v9 = v7->f0x58_32;
        } else {
            ((void (*)(FD_ANYARGS))sub_140646f60)(a2,   &v9);
        }
        v10 = sub_144c66ba0(this, v9);
        *(float_u *)(this->f0xa0_64 + 476) = f32_max_x86(0.0f, as_f32((uint32_t)v10));
    }
L_b19:
    v11 = (struct s_140cb5690_32 *)this->f0x8_64;
    v12 = (struct s_140cb5690_33 *)this->f0xa0_64;
    if (v11->f0x68_64 == 0) {
        v12->f0x219_8 = v12->f0x219_8 & 0xef;
        v11 = (struct s_140cb5690_32 *)this->f0x8_64;
        v12 = (struct s_140cb5690_33 *)this->f0xa0_64;
    }
    if ((uint8_t)sub_141746d20(((struct s_140057960_0 *)(v11)), ((struct class_1463cda20 *)(this->f0x48_64)), a2) != 0) {
        v13 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v14);
        v12->f0x1f4_f32 = (as_f32((uint32_t)v13) - as_f32((uint32_t)v14)) * 1000.0f;
        v11 = (struct s_140cb5690_32 *)this->f0x8_64;
        v12 = (struct s_140cb5690_33 *)this->f0xa0_64;
    }
    if (v11->f0x73_8 == 1) {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
        sub_1454f86a0(((struct s_140005030_32 *)(&local_40)), *(uint32_u *)(local_48 + 96), 0);
        v12->f0xe4_64 = local_40;
        v12 = (struct s_140cb5690_33 *)this->f0xa0_64;
    }
    sub_1417aa730(((struct s_14003ef50_32 *)(v12)));
    v1 = (struct s_140cb5690_33 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_142a96550(((struct s_142a96550_0 *)(v1)), this);
    }
    return;
}
