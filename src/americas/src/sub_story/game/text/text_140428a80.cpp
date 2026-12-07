#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/network/network_14135e4c0.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/scene/scene_1431c2ca0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"
#include "americas/src/sub_story/game/audio/audio_1452672b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"

uint64_t class_1463d5c40::vf5(uint64_t x1)
{
    uint32_t v1, v7, v12, v18, v19, v24;
    uint8_t v2, v3, v8, v9, v13, v14, v22;
    uint64_t v4, v5, v6, v10, v11, v15, v16, v17, v20, v21, v25, v30;
    struct s_140429b70_0 *v23;
    struct s_14135e5c0_0 *v26;
    struct s_140428a80_32 *v27;
    uint16_t v28;
    struct s_140428ec0_0 *v29;

    ((struct class_1463d3850 *)((struct class_1463d3850 *)this))->vf5();
    v1 = this->f0x58_32 | this->f0x5c_32;
    if (v1 == 0) {
        sub_140428f80(this);
    }
    v2 = this->f0x148_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 8;
        v5 = 0;
        for (;;) {
            v6 = this->f0x98_64 + v4;
            if (__builtin_expect(!!(*(uint32_u *)v6 == 0), 0)) {
                v7 = this->f0x34_32;
                *(uint32_u *)v6 = v7;
                v3 = this->f0x148_8;
            }
            v5 = v5 + 1;
            v4 = v4 + 12;
            if (v5 >= v3) break;
        }
    }
    v8 = this->f0x149_8;
    v9 = v8;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v10 = 0;
        for (;;) {
            v11 = this->f0xa0_64 + (v10 << 3) + 4;
            if (*(uint32_u *)v11 == 0) {
                v12 = this->f0x34_32;
                *(uint32_u *)v11 = v12;
                v9 = this->f0x149_8;
            }
            v10 = v10 + 1;
            if (v10 >= v9) break;
        }
    }
    v13 = this->f0x14b_8;
    v14 = v13;
    if (v13 != 0) {
        v15 = 8;
        v16 = 0;
        for (;;) {
            v17 = this->f0xb0_64 + v15;
            if (*(uint32_u *)v17 == 0) {
                v18 = this->f0x58_32;
                *(uint32_u *)v17 = v18;
                v14 = this->f0x14b_8;
            }
            v16 = v16 + 1;
            v15 = v15 + 16;
            if (v16 >= v14) break;
        }
    }
    sub_140428d90(this);
    v19 = this->f0x30_32;
    if (v19 > 8 || !(((uint32_t)278 >> (v19 & 0x1f)) & 1)) {
        if (v19 == 8192) {
            v20 = 120;
            v21 = 124;
        } else {
            if (v19 != 4096) goto L_140428af8;
            v20 = 128;
            v21 = 132;
        }
    } else {
        this->f0x80_64 = 0x100000001;
        v20 = 120;
        v21 = 124;
    }
    *(uint32_u *)(((char *)((void *)this)) + v20) = 1;
    *(uint32_u *)(((char *)((void *)this)) + v21) = 1;
L_140428af8:
    if ((int32_t)this->f0x78_32 >= (int32_t)this->f0x7c_32) {
        sub_1407981c0(((char *)((void *)this)) + 120, ((char *)((void *)this)) + 124);
    }
    if ((int32_t)this->f0x80_32 >= (int32_t)this->f0x84_32) {
        sub_1407981c0(((char *)((void *)this)) + 128, ((char *)((void *)this)) + 132);
    }
    v22 = this->f0x151_8;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = (struct s_140429b70_0 *)this->f0xe0_64;
        sub_140429b70(v23, ((char *)((void *)v23)) + ((uint64_t)v22 << 3), v22);
    }
    v24 = this->f0x1b0_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v24, this->f0x1b4_32)));
    } else {
        v25 = 0;
    }
    this->f0x1a8_64 = v25;
    sub_140429000(this);
    v26 = (struct s_14135e5c0_0 *)this->f0x50_64;
    if (v26 != NULL) {
        sub_14135e5c0(v26);
    }
    v27 = (struct s_140428a80_32 *)this->f0x88_64;
    if (v27 == NULL) {
        return (uint64_t)v27;
    }
    v28 = v27->f0x8_16;
    if (v28 != 0) {
        v29 = (struct s_140428ec0_0 *)v27->f0x0_64;
        v30 = (uint64_t)((uint32_t)v28 << 4) * 5;
        do {
            v27 = (struct s_140428a80_32 *)sub_140428ec0(v29);
            v29 = ((struct s_140428d90_33 *)(((char *)((void *)v29)) + 80));
            v30 = v30 - 80;
        } while (v30 != 0);
    }
    return (uint64_t)v27;
}

void class_1463d3850::vf5()
{
    uint8_t v1, v2;
    uint64_t v3, v5, v6, v7, v10;
    struct s_140428ce0_32 *v4, *v12;
    void *v8;
    uint32_t v9, v11, v13, v14;

    v1 = this->f0x2c_8;
    if (v1 == 0) {
        v2 = v1;
        v3 = 0;
    } else if (v1 != 1) {
        v3 = sub_144f97130((uint64_t)v1 << 3);
        v4 = (struct s_140428ce0_32 *)this->f0x10_64;
        v5 = *(uint64_u *)&g_149dc5d28;
        v6 = 0;
        do {
            v7 = v6 << 3;
            v8 = ((char *)((void *)v4)) + v7;
            v9 = *(uint32_u *)v8;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = *(uint32_u *)(((char *)(v8)) + 4);
                if (v11 == 0) {
                    v10 = 0;
                } else {
                    v10 = ((uint64_t)(sub_145267140(((void *)(v5)), v9, v11)));
                }
            }
            *(uint64_u *)(v3 + v7) = v10;
            v6 = v6 + 1;
        } while (v1 != v6);
        v2 = v1;
    } else {
        v12 = (struct s_140428ce0_32 *)this->f0x10_64;
        v13 = v12->f0x0_32;
        if (v13 == 0) {
            v2 = 1;
            v3 = 0;
        } else {
            v14 = v12->f0x4_32;
            if (v14 == 0) {
                v2 = 1;
                v3 = 0;
            } else {
                v3 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v13, v14)));
                v2 = 1;
            }
        }
    }
    this->f0x2e_8 = v2;
    this->f0x18_64 = v3;
    return;
}

void sub_140428d90(struct class_1463d5c40 *a1)
{
    uint8_t v1, v7, v16;
    void *v2, *v5, *v8, *v11, *v17, *v20;
    uint64_t v3, v4, v9, v10, v15, v18, v19;
    int32_t v6, v21;
    struct s_140428d90_32 *v12;
    uint16_t v13;
    struct s_140428d90_33 *v14;

    v1 = a1->f0x14b_8;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb0_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 4);
            if (v6 > -1059818068) {
                if (v6 != -1059818067) {
                    if (v6 == -743866192) {
                        *(uint8_t *)(((char *)(v5)) + 12) = 1;
                    }
                } else {
                    *(uint8_t *)(((char *)(v5)) + 12) = 1;
                }
            } else if (v6 == -1459728654) {
                *(uint8_t *)(((char *)(v5)) + 12) = 1;
            } else if (v6 == -2130584297) {
                *(uint8_t *)(((char *)(v5)) + 12) = 1;
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    v7 = a1->f0x14d_8;
    if (v7 != 0) {
        v8 = (void *)a1->f0xc0_64;
        v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
        v10 = 0;
        for (;;) {
            v11 = ((char *)(v8)) + v10;
            if (*(uint32_u *)v11 == 0xe835aa54) {
                *(uint8_t *)(((char *)(v11)) + 8) = 0;
            }
            v10 = v10 + 12;
            if (v9 == v10) break;
        }
    }
    v12 = (struct s_140428d90_32 *)a1->f0x88_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x8_16;
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_140428d90_33 *)v12->f0x0_64;
    v15 = ((uint32_t)((uint64_t)v13 * 5) << 4) + (uint64_t)v14;
    do {
        v16 = v14->f0x39_8;
        if (v16 == 0) goto continue_140428e14;
        v17 = (void *)v14->f0x30_64;
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        for (;;) {
            v20 = ((char *)(v17)) + v19;
            v21 = *(uint32_u *)(((char *)(v20)) + 4);
            if (__builtin_expect(!!(v21 > -1059818068), 1)) {
                if (__builtin_expect(!!(v21 == -1059818067), 0)) {
                    *(uint8_t *)(((char *)(v20)) + 12) = 1;
                } else if (v21 == -743866192) {
                    *(uint8_t *)(((char *)(v20)) + 12) = 1;
                }
            } else if (v21 == -1459728654) {
                *(uint8_t *)(((char *)(v20)) + 12) = 1;
            } else if (v21 == -2130584297) {
                *(uint8_t *)(((char *)(v20)) + 12) = 1;
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    continue_140428e14:
        v14 = ((struct s_140428d90_33 *)(((char *)((void *)v14)) + 80));
    } while ((uint64_t)v14 != v15);
    return;
}

void *sub_140428ec0(struct s_140428ec0_0 *a1)
{
    int8_t v1, v11;
    uint64_t v2, v4, v5, v6, v9;
    struct s_140428ec0_32 *v3, *v12;
    void *v7;
    uint32_t v8, v10, v13, v14;

    v1 = a1->f0x3a_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            v2 = sub_144f97130((uint64_t)v1 << 3);
            v3 = (struct s_140428ec0_32 *)a1->f0x0_64;
            v4 = *(uint64_u *)&g_149dc5d28;
            v5 = 0;
            do {
                v6 = v5 << 3;
                v7 = ((char *)((void *)v3)) + v6;
                v8 = *(uint32_u *)v7;
                if (v8 == 0) {
                    v9 = 0;
                } else {
                    v10 = *(uint32_u *)(((char *)(v7)) + 4);
                    if (v10 == 0) {
                        v9 = 0;
                    } else {
                        v9 = ((uint64_t)(sub_145267140(((void *)(v4)), v8, v10)));
                    }
                }
                *(uint64_u *)(v2 + v6) = v9;
                v5 = v5 + 1;
            } while (v1 != v5);
            v11 = v1;
        } else {
            v12 = (struct s_140428ec0_32 *)a1->f0x0_64;
            v13 = v12->f0x0_32;
            if (v13 == 0) {
                v11 = 1;
                v2 = 0;
            } else {
                v14 = v12->f0x4_32;
                if (v14 == 0) {
                    v11 = 1;
                    v2 = 0;
                } else {
                    v2 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v13, v14)));
                    v11 = 1;
                }
            }
        }
    } else {
        v11 = v1;
        v2 = 0;
    }
    a1->f0x3b_8 = v11;
    a1->f0x48_64 = v2;
    return (void *)v2;
}

void sub_140428f80(struct class_1463d5c40 *a1)
{
    struct s_140428f80_32 *v1, *v3;
    uint64_t v2;
    struct s_140428f80_33 *v4, *v5;

    v1 = (struct s_140428f80_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1, 0x5cde377c);
    v3 = (struct s_140428f80_32 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if (v3 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x2aba1eec)   == 0) {
            return;
        }
        v3 = (struct s_140428f80_32 *)a1->f0x48_64;
    }
    v4 = (struct s_140428f80_33 *)v3->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x1b1e222)   != 0) {
            v5 = (struct s_140428f80_33 *)v3->f0x20_64;
            a1->f0x5c_32 = v5->f0x8_32;
            a1->f0x58_32 = v5->f0xc_32;
        }
    }
    return;
}

void sub_140429000(struct class_1463d5c40 *a1)
{
    uint64_t v1, v2, v8, v9, v15, v18, v19, v21, v27, v29, v35;
    uint8_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v22, v23, v24, v25, v26, v30, v31, v32, v33,
        v34;
    struct s_140429000_32 *v16;
    uint16_t v17;
    void *v20, *v28;

    v1 = sub_140429630(a1);
    a1->f0x18d_8 = (a1->f0x18d_8 & 0x7f) | ((uint8_t)v1 << 7);
    v2 = sub_140429660(a1, 0xffffffff, 0);
    v3 = ((uint8_t)sub_140429660(a1, 0xffffffff, 1) << 1) | (uint8_t)v2;
    v4 = ((uint8_t)sub_140429660(a1, 0xffffffff, 2) << 2) | v3;
    v5 = ((uint8_t)sub_140429660(a1, 0xffffffff, 3) << 3) | v4;
    v6 = ((uint8_t)sub_140429660(a1, 0xffffffff, 4) << 4) | v5;
    v7 = ((uint8_t)sub_140429660(a1, 0xffffffff, 5) << 5) | v6;
    v8 = sub_140429660(a1, 0xffffffff, 255);
    a1->f0x18d_8 = (a1->f0x18d_8 & 0x80) | (uint8_t)((uint8_t)v8 == 0 ? (uint32_t)v7 : (uint32_t)(v7 | 0x40));
    v9 = sub_140429330(a1, 0xffffffff, 0);
    v10 = ((uint8_t)sub_140429330(a1, 0xffffffff, 1) << 1) | (uint8_t)v9;
    v11 = ((uint8_t)sub_140429330(a1, 0xffffffff, 2) << 2) | v10;
    v12 = ((uint8_t)sub_140429330(a1, 0xffffffff, 3) << 3) | v11;
    v13 = ((uint8_t)sub_140429330(a1, 0xffffffff, 4) << 4) | v12;
    v14 = ((uint8_t)sub_140429330(a1, 0xffffffff, 5) << 5) | v13;
    v15 = sub_140429330(a1, 0xffffffff, 255);
    a1->f0x18e_8 = (a1->f0x18e_8 & 0x80) | (uint8_t)((uint8_t)v15 == 0 ? (uint32_t)v14 : (uint32_t)(v14 | 0x40));
    v16 = (struct s_140429000_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return;
    }
    v17 = v16->f0x8_16;
    if (v17 != 0) {
        v18 = 0;
        v19 = 61;
        do {
            v20 = *(ptr_u *)a1->f0x88_64;
            v21 = sub_140429660(a1, (uint32_t)v18, 0);
            v22 = ((uint8_t)sub_140429660(a1, (uint32_t)v18, 1) << 1) | (uint8_t)v21;
            v23 = ((uint8_t)sub_140429660(a1, (uint32_t)v18, 2) << 2) | v22;
            v24 = ((uint8_t)sub_140429660(a1, (uint32_t)v18, 3) << 3) | v23;
            v25 = ((uint8_t)sub_140429660(a1, (uint32_t)v18, 4) << 4) | v24;
            v26 = ((uint8_t)sub_140429660(a1, (uint32_t)v18, 5) << 5) | v25;
            v27 = sub_140429660(a1, (uint32_t)v18, 255);
            v28 = ((char *)(v20)) + v19;
            *(uint8_t *)(((char *)(v28)) - 1) = (uint8_t)v27 == 0 ? (uint32_t)v26 : (uint32_t)(v26 | 0x40);
            v29 = sub_140429330(a1, (uint32_t)v18, 0);
            v30 = ((uint8_t)sub_140429330(a1, (uint32_t)v18, 1) << 1) | (uint8_t)v29;
            v31 = ((uint8_t)sub_140429330(a1, (uint32_t)v18, 2) << 2) | v30;
            v32 = ((uint8_t)sub_140429330(a1, (uint32_t)v18, 3) << 3) | v31;
            v33 = ((uint8_t)sub_140429330(a1, (uint32_t)v18, 4) << 4) | v32;
            v34 = ((uint8_t)sub_140429330(a1, (uint32_t)v18, 5) << 5) | v33;
            v35 = sub_140429330(a1, (uint32_t)v18, 255);
            v18 = v18 + 1;
            *(uint8_t *)v28 = (uint8_t)v35 == 0 ? (uint32_t)v34 : (uint32_t)(v34 | 0x40);
            v19 = v19 + 80;
        } while (v17 != v18);
    }
    return;
}

int32_t sub_140429330(struct class_1463d5c40 *a1, uint32_t a2, int8_t a3)
{
    uint32_t v1, v2, v6, v8;
    void *v3, *v7;
    uint64_t v4, v5;
    struct s_140429330_35 *v9;
    int32_t v10;
    struct s_140429330_32 *v11;
    struct s_140429330_33 *v12;
    struct s_140429330_34 *v13;
    uint8_t local_40[12];

    sub_1404294a0(((struct s_14026bba0_0 *)(a1)), local_40, a2, (uint8_t)a3);
    v1 = ((uint64_t)local_40 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint32_u *)local_40 != 0), 1)) {
        return v1;
    }
    sub_140429570(((struct s_14026bba0_0 *)(a1)), ((struct s_14001b020_1 *)(local_40)), a2);
    v2 = *(uint32_u *)&local_40[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)local_40;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v3)) + v5 + 8) != 0) {
                return v1;
            }
            v5 = v5 + 16;
            if (v4 == v5) break;
        }
    }
    v6 = a3;
    v7 = (void *)sub_1404298a0(a1->f0x48_64, ((struct s_1431c2d70_0 *)(a1->f0x60_64)), v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   >= 1) {
            v8 = 0;
            for (;;) {
                v9 = (struct s_140429330_35 *)VCALL(v7, 5)(v7, v8);
                if (v9 == NULL) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x1b1e222)   != 0 && v9->f0xc_32 != 0) {
                    return v1;
                }
            continue_b22:
                v10 = v8 + 1;
                if (v10 < ((int32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) {
                    v8 = v10;
                } else {
                    break;
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf1)(a1, 0x1a1aeeb8)   == 0) {
        return 0;
    }
    v11 = (struct s_140429330_32 *)sub_1404295d0(((struct s_1404295d0_0 *)(a1)), v6);
    v12 = (struct s_140429330_33 *)v11->f0x20_64;
    if (v12 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0x1b1e222)   != 0) {
            if (v12->f0xc_32 != 0) {
                return v1;
            }
        }
    }
    v13 = (struct s_140429330_34 *)v11->f0x18_64;
    if (v13 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x1b1e222)   != 0) {
            if (v13->f0xc_32 != 0) {
                return v1;
            }
        }
    }
    return 0;
}

void sub_1404294a0(struct s_1404294a0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_1404294a0_32 *v1;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3;
    struct s_145300410_0 *v6;
    struct s_145300410_0 *v9;
    uint32_t local_2c;

    v1 = (struct s_1404294a0_32 *)a1->f0x88_64;
    v2 = (int8_t)a4;
    if (__builtin_expect(!!((((int32_t)a3 < 0) | (v1 == NULL)) == 0 && v1->f0x8_16 > a3), 1)) {
        v3 = (uint64_t)a3 * 80 + v1->f0x0_64;
        if ((uint8_t)a4 == 255) {
            v4 = *(uint32_u *)(v3 + 24);
            *(uint32_u *)a2 = v4;
            v5 = v4;
        } else {
            v6 = ((struct s_1431c2d70_0 *)(*(ptr_u *)(v3 + 32)));
            if (v6 == NULL) {
                v7 = *(uint32_u *)(v3 + 24);
                *(uint32_u *)a2 = v7;
                v5 = v7;
            } else {
                sub_1431bea30(v6, &local_2c, v2, *(uint32_u *)(v3 + 24));
                v8 = local_2c;
                *(uint32_u *)a2 = v8;
                v5 = v8;
                a4 = (uint32_t)a4;
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    if ((uint8_t)a4 != 255) {
        v9 = (struct s_145300410_0 *)a1->f0x60_64;
        if (v9 != NULL) {
            sub_1431bea30(v9, a2, v2, a1->f0x58_32); return;
        }
    }
    *(uint32_u *)a2 = a1->f0x58_32;
    return;
}

void sub_140429570(struct s_140429570_0 *a1, struct s_140429570_1 *a2, uint32_t a3)
{
    struct s_140429570_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5;

    v1 = (struct s_140429570_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((((int32_t)a3 < 0) | (v1 == NULL)) == 0 && v1->f0x8_16 > a3), 0)) {
        v2 = v1->f0x0_64 + (uint64_t)a3 * 80;
        v3 = (void *)(v2 + 48);
        v4 = (void *)(v2 + 57);
    } else {
        v3 = ((char *)((void *)a1)) + 176;
        v4 = ((char *)((void *)a1)) + 331;
    }
    v5 = *(uint8_t *)v4;
    a2->f0x0_64 = *(uint64_u *)v3;
    a2->f0x8_32 = v5;
    return;
}

void *sub_1404295d0(struct s_1404295d0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x210_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return ((char *)((void *)a1)) + 464;
    }
    if (a2 > 5) {
        return ((char *)((void *)a1)) + 464;
    }
    switch ((uint64_t)a2) {
    case 0:
        break;
    case 1:
        v1 = ((char *)(v1)) + 64;
        break;
    case 2:
        v1 = ((char *)(v1)) + 128;
        break;
    case 3:
        v1 = ((char *)(v1)) + 192;
        break;
    case 4:
        v1 = ((char *)(v1)) + 256;
        break;
    case 5:
        v1 = ((char *)(v1)) + 320;
        break;
    default:
        __unreachable();
    }
    if (*(uint64_u *)(((char *)(v1)) + 24) != 0 && *(uint64_u *)(((char *)(v1)) + 32) != 0) {
        return v1;
    }
    return ((char *)((void *)a1)) + 464;
}

int8_t sub_140429630(struct class_1463d5c40 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x30_32;
    if (v1 == 16) {
        v2 = a1->f0x1c8_32 == 0;
    } else {
        if (v1 != 128) {
            return 0;
        }
        v2 = a1->f0x214_32 == 0;
    }
    return !v2;
}

int32_t sub_140429660(struct class_1463d5c40 *a1, uint32_t a2, int8_t a3)
{
    uint32_t v1, v2, v3, v12;
    void *v4, *v8, *v11;
    uint64_t v5, v6, v9, v10;
    uint8_t v7;
    struct s_140429660_32 *v13;
    int32_t v14;
    struct s_140429660_33 *v15;
    struct s_140429660_34 *v16, *v17;
    struct s_140429660_35 *v18, *v19;
    uint8_t local_40[12];

    sub_1404299c0(a1, local_40, a2, (uint8_t)a3);
    v1 = ((uint64_t)local_40 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint32_u *)local_40 != 0), 0)) {
        return v1;
    }
    v2 = a3;
    sub_1404298d0(a1, ((struct s_14001b020_1 *)(local_40)), v2, a2);
    v3 = *(uint32_u *)&local_40[8];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)local_40;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v4)) + v6 + 8) != 0) {
                return v1;
            }
            v6 = v6 + 12;
            if (v5 == v6) break;
        }
    }
    v7 = a1->f0x149_8;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0xa0_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v8)) + v10 + 4) != 0) {
                return v1;
            }
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    v11 = (void *)sub_1404298a0(a1->f0x48_64, ((struct s_1431c2d70_0 *)(a1->f0x60_64)), v2);
    if (v11 != NULL) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, __noarg, __noarg, a2)   >= 1) {
            v12 = 0;
            for (;;) {
                v13 = (struct s_140429660_32 *)VCALL(v11, 5)(v11, v12);
                if (v13 == NULL) goto continue_b12;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xdc3d8de4)   != 0 && v13->f0xc_32 != 0) {
                    return v1;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x5d11879f)   != 0 && v13->f0x8_32 != 0) {
                    return v1;
                }
            continue_b12:
                v14 = v12 + 1;
                if (v14 < ((int32_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11)) {
                    v12 = v14;
                } else {
                    break;
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf1)(a1, 0x1a1aeeb8)   == 0) {
        return 0;
    }
    v15 = (struct s_140429660_33 *)sub_1404295d0(((struct s_1404295d0_0 *)(a1)), v2);
    v16 = (struct s_140429660_34 *)v15->f0x20_64;
    if (v16 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, 0xdc3d8de4)   != 0 && v16->f0xc_32 != 0) {
            return v1;
        }
        v17 = (struct s_140429660_34 *)v15->f0x20_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, 0x5d11879f)   != 0), 0)) {
            if (v17->f0x8_32 != 0) {
                return v1;
            }
        }
    }
    v18 = (struct s_140429660_35 *)v15->f0x18_64;
    if (v18 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18, 0xdc3d8de4)   != 0 && v18->f0xc_32 != 0) {
        return v1;
    }
    v19 = (struct s_140429660_35 *)v15->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, 0x5d11879f)   != 0) {
        if (v19->f0x8_32 != 0) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_140429890(void *a1, uint32_t a2)
{
    return *(uint64_u *)(((char *)(a1)) + ((uint64_t)(a2 != 0) << 3) + 24);
}

void *sub_1404298a0(uint64_t a1, struct s_145300410_0 *a2, uint32_t a3)
{
    struct s_1404298a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1404298a0_32 *)sub_1452672b0(a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x20_64;
        a1 = v2 != 0 ? v2 : a1;
    }
    return (void *)a1;
}

void sub_1404298d0(struct s_1404298d0_0 *a1, struct s_1404298d0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1404298d0_32 *v1;
    uint64_t v2, v6;
    struct s_145300410_0 *v3;
    struct s_1404298d0_34 *v4;
    uint16_t v5, v9;
    uint32_t v7;
    struct s_1404298d0_33 *v8;

    v1 = (struct s_1404298d0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((((int32_t)a4 < 0) | (v1 == NULL)) == 0), 0)) {
        if (v1->f0x8_16 > a4) {
            v2 = (uint64_t)a4 * 80 + v1->f0x0_64;
            if (a3 != -1) {
                v3 = ((struct s_1431c2d70_0 *)(*(ptr_u *)(v2 + 32)));
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    v4 = (struct s_1404298d0_34 *)sub_140429b50(v3, a3);
                    if (v4 != NULL) {
                        v5 = v4->f0x8_16;
                        if (__builtin_expect(!!(v5 != 0), 0)) {
                            v6 = v4->f0x0_64;
                            v7 = v5;
                            goto L_b3;
                        }
                    }
                }
            }
            v6 = *(uint64_u *)(v2 + 40);
            v7 = *(uint8_t *)(v2 + 56);
            goto L_b3;
        }
    }
    v8 = (struct s_1404298d0_33 *)sub_1452672b0(((struct s_1431c2d70_0 *)(a1->f0x60_64)), a3);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x18_16;
        if (!(v9 == 0)) {
            v6 = v8->f0x10_64;
            v7 = v9;
        } else {
            v6 = a1->f0x98_64;
            v7 = a1->f0x148_8;
        }
    } else {
        v6 = a1->f0x98_64;
        v7 = a1->f0x148_8;
    }
L_b3:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v7;
    return;
}

int32_t class_1463d3750::vf4()
{
    void *v1, *v3;
    uint32_t v2, v4;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
    }
    v3 = (void *)this->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3);
    }
    return v4 + v2;
}

void sub_1404299c0(struct s_1404299c0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_1404299c0_32 *v1;
    int8_t v2;
    void *v3, *v4;
    uint32_t v5, v6, v8, v10;
    struct s_145300410_0 *v7;
    struct s_1404299c0_34 *v9;
    struct s_145300410_0 *v11;
    uint32_t local_3c;

    v1 = (struct s_1404299c0_32 *)a1->f0x88_64;
    if ((((int32_t)a3 < 0) | (v1 == NULL)) != 0) {
        v2 = a4;
    } else if (v1->f0x8_16 <= a3) {
        v2 = a4;
    } else {
        v3 = (void *)v1->f0x0_64;
        *(uint32_u *)a2 = 0;
        v4 = ((char *)(v3)) + (uint64_t)a3 * 80;
        v5 = *(uint32_u *)(((char *)(v4)) + 20);
        if (v5 != 0) {
            v6 = v5;
            *(uint32_u *)a2 = v6;
        } else if (*(uint8_t *)(((char *)(v4)) + 56) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + 40) + 8);
            *(uint32_u *)a2 = v6;
        }
        if ((uint8_t)a4 == 255) {
            v2 = a4;
        } else {
            v7 = ((struct s_1431c2d70_0 *)(*(ptr_u *)(((char *)(v4)) + 32)));
            if (v7 == NULL) {
                v2 = a4;
            } else {
                v8 = (int8_t)a4;
                v9 = (struct s_1404299c0_34 *)sub_140429b50(v7, v8);
                if (v9 != NULL && v9->f0x8_16 != 0) {
                    v6 = *(uint32_u *)(v9->f0x0_64 + 8);
                }
                sub_1431c2ca0(v7, &local_3c, v8, v6);
                v10 = local_3c;
                *(uint32_u *)a2 = v10;
                v6 = v10;
                v2 = a4;
            }
        }
        if (v6 != 0) {
            return;
        }
    }
    if (v2 != 255) {
        v11 = (struct s_145300410_0 *)a1->f0x60_64;
        if (v11 != NULL) {
            sub_1431c2ca0(v11, a2, (uint32_t)(int8_t)a4, a1->f0x34_32); return;
        }
    }
    *(uint32_u *)a2 = a1->f0x34_32;
    return;
}

uint64_t class_1463d3750::vf5(int32_t a2)
{
    void *v1, *v3, *v4, *v6, *v8;
    uint64_t v2, v5, v9, v11;
    int32_t v7;
    uint32_t v10;

    v1 = (void *)this->f0x18_64;
    v2 = VCALL(v1, 4)(v1);
    v3 = (void *)this->f0x18_64;
    v4 = *(ptr_u *)v3;
    if ((int32_t)v2 <= a2) {
        v5 = VTCALL(v4, 4)(v3);
        v6 = (void *)this->f0x20_64;
        v7 = a2 - (uint32_t)v5;
        if (v7 >= ((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)) {
            return 0;
        }
        v8 = (void *)this->f0x18_64;
        v3 = (void *)this->f0x20_64;
        VCALL(v8, 4)(v8,   &v9);
        v10 = a2 - (uint32_t)v9;
        v11 = *(uint64_u *)(*(uint64_u *)v3 + 40);
    } else {
        v10 = a2;
        v11 = *(uint64_u *)(((char *)(v4)) + 40);
    }
    return ((fn_t)v11)(v3, v10);
}

void *sub_140429b50(struct s_145300410_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145300410(a1, a2)));
    return (void *)(v1 != 0 ? v1 + 16 : v1);
}

void sub_140429b70(struct s_140429b70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v36, v38, v39, v40, v42, v44, v46, v49,
        v53, v55, v57, v61, v62, v70, v76, v77, v78, v80, v81, v82, v85;
    void *v2, *v10, *v12, *v20, *v23, *v24, *v25, *v30, *v34, *v41, *v47, *v48, *v50, *v51, *v56, *v58,
        *v63, *v66, *v71, *v75, *v79;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v27, v28, v35, v37, v43, v45, v52, v54, v59, v60, v67, v68, v72, v73;
    struct s_140429b70_0 *v64, *v65, *v83, *v84, *v86, *v87;
    bool v69, v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(uint32_u *)(((char *)(v10)) + 16) > *(uint32_u *)(((char *)(v10)) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 3);
                            if (*(uint32_u *)v12 <= (uint32_t)v7) break;
                            *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    *(uint64_u *)a2 = a1->f0x0_64;
                    v13 = *(uint64_u *)a2;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)((void *)a1)) + (v19 << 4);
                            if (*(uint32_u *)(((char *)(v20)) + 16) > *(uint32_u *)(((char *)(v20)) + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b107;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = ((char *)((void *)a1)) + (v22 << 3);
                        if (*(uint32_u *)v23 <= (uint32_t)v13) break;
                        *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b107:
                    *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)(a2)) - 8;
            v25 = ((char *)((void *)a1)) + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (!(v26 < 41)) {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = ((char *)((void *)a1)) + v33;
                v35 = *(uint32_u *)v34;
                v36 = v32 >> 3;
                if (v35 <= a1->f0x0_32) {
                    v37 = v35;
                } else {
                    *(uint64_u *)v34 = a1->f0x0_64;
                    v38 = *(uint64_u *)v34;
                    a1->f0x0_64 = v38;
                    v37 = *(uint32_u *)v34;
                }
                v39 = v36 << 1;
                v40 = v36 << 4;
                v41 = ((char *)((void *)a1)) + v40;
                if (*(uint32_u *)v41 > v37) {
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v42;
                    if (a1->f0x0_32 < (uint32_t)v42) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v42;
                    }
                }
                v43 = *(uint32_u *)v25;
                v44 = -v36;
                if (v43 <= *(uint32_u *)(((char *)(v25)) - v33)) {
                    v45 = v43;
                } else {
                    v46 = *(uint64_u *)v25;
                    v47 = ((char *)(v25)) + (v44 << 3);
                    *(uint64_u *)v25 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = v46;
                    v45 = *(uint32_u *)v25;
                }
                v48 = ((char *)(v25)) + v33;
                if (*(uint32_u *)v48 > v45) {
                    v49 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v49;
                    v50 = ((char *)(v25)) + (v44 << 3);
                    if (*(uint32_u *)v50 < (uint32_t)v49) {
                        *(uint64_u *)v25 = *(uint64_u *)v50;
                        *(uint64_u *)v50 = v49;
                    }
                }
                v51 = ((char *)(v24)) + (v44 << 3);
                v52 = *(uint32_u *)v51;
                v53 = -v39;
                if (v52 <= *(uint32_u *)(((char *)(v24)) - v40)) {
                    v54 = v52;
                } else {
                    v55 = *(uint64_u *)v51;
                    v56 = ((char *)(v24)) + (v53 << 3);
                    *(uint64_u *)v51 = *(uint64_u *)v56;
                    *(uint64_u *)v56 = v55;
                    v54 = *(uint32_u *)v51;
                }
                if (*(uint32_u *)v24 > v54) {
                    v57 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = v57;
                    v58 = ((char *)(v24)) + (v53 << 3);
                    if (*(uint32_u *)v58 < (uint32_t)v57) {
                        *(uint64_u *)v51 = *(uint64_u *)v58;
                        *(uint64_u *)v58 = v57;
                    }
                }
                v59 = *(uint32_u *)v25;
                if (v59 <= *(uint32_u *)v34) {
                    v60 = v59;
                } else {
                    v61 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v61;
                    v60 = *(uint32_u *)v25;
                }
                if (*(uint32_u *)v51 <= v60) {
                    v30 = v25;
                } else {
                    v62 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v62;
                    if (*(uint32_u *)v34 >= (uint32_t)v62) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v62;
                        v30 = v25;
                    }
                }
            } else {
                v27 = *(uint32_u *)v25;
                if (v27 <= a1->f0x0_32) {
                    v28 = v27;
                } else {
                    v29 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = *(uint32_u *)v25;
                }
                if (*(uint32_u *)v24 <= v28) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v31;
                    if (a1->f0x0_32 >= (uint32_t)v31) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v63 = ((char *)(v30)) - 8;
                if (*(uint32_u *)v30 != *(uint32_u *)v63) break;
                v30 = v63;
            }
            v64 = ((struct s_140121c70_1 *)(((char *)(v25)) + 8));
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (*(uint32_u *)v30 != v64->f0x0_32) break;
                v64 = ((struct s_140121c70_1 *)(((char *)((void *)v64)) + 8));
            }
            v65 = v64;
            v66 = v30;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = *(uint32_u *)v30;
                    v68 = v64->f0x0_32;
                    v69 = v67 < v68;
                    if (v67 <= v68) {
                        if (v69) goto L_b42;
                        if (v64 != v65) {
                            v70 = v65->f0x0_64;
                            v65->f0x0_64 = v64->f0x0_64;
                            v64->f0x0_64 = v70;
                        }
                        v65 = ((struct s_140121c70_1 *)(((char *)((void *)v65)) + 8));
                    }
                    v64 = ((struct s_140121c70_1 *)(((char *)((void *)v64)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v71 = v66;
                } else {
                    do {
                        v72 = *(uint32_u *)v30;
                        v71 = ((char *)(v66)) - 8;
                        v73 = *(uint32_u *)v71;
                        v74 = v73 < v72;
                        if (v73 <= v72) {
                            if (v74) {
                                v71 = v66;
                                goto L_b52;
                            }
                            v75 = ((char *)(v30)) - 8;
                            if (v66 == v30) {
                                v30 = v75;
                            } else {
                                v76 = *(uint64_u *)v75;
                                *(uint64_u *)v75 = *(uint64_u *)v71;
                                *(uint64_u *)v71 = v76;
                                v30 = v75;
                            }
                        }
                        v66 = v71;
                    } while ((uint64_t)v66 > (uint64_t)a1);
                }
            L_b52:
                if (v64 == a2 && v71 == a1) break;
                if (v71 == a1) {
                    if (v65 != v64) {
                        v77 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v65->f0x0_64;
                        v65->f0x0_64 = v77;
                    }
                    v78 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v64->f0x0_64;
                    v64->f0x0_64 = v78;
                    v64 = ((struct s_140121c70_1 *)(((char *)((void *)v64)) + 8));
                    v30 = ((char *)(v30)) + 8;
                    v65 = ((struct s_140121c70_1 *)(((char *)((void *)v65)) + 8));
                    v66 = v71;
                } else {
                    v66 = ((char *)(v71)) - 8;
                    if (v64 == a2) {
                        v79 = ((char *)(v30)) - 8;
                        v80 = *(uint64_u *)v79;
                        if (v71 != v30) {
                            v81 = *(uint64_u *)v66;
                            *(uint64_u *)v66 = v80;
                            *(uint64_u *)v79 = v81;
                            v80 = v81;
                        }
                        v65 = ((struct s_140121c70_1 *)(((char *)((void *)v65)) - 8));
                        *(uint64_u *)v79 = v65->f0x0_64;
                        v65->f0x0_64 = v80;
                        v30 = v79;
                    } else {
                        v82 = v64->f0x0_64;
                        v64->f0x0_64 = *(uint64_u *)v66;
                        *(uint64_u *)v66 = v82;
                        v64 = ((struct s_140121c70_1 *)(((char *)((void *)v64)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v65)), 0)) {
                sub_140429b70(v65, a2, a3);
                v2 = v30;
                a2 = v30;
                v65 = a1;
            } else {
                sub_140429b70(a1, v30, a3);
                v2 = a2;
                a1 = v65;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v65;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v83 = a1;
    v84 = ((struct s_140121c70_1 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v85 = v83->f0x8_64;
        if (a1->f0x0_32 >= (uint32_t)v85) {
            if (*(uint32_u *)(((char *)((void *)v84)) - 8) >= (uint32_t)v85) {
                v86 = v84;
            } else {
                v87 = v84;
                for (;;) {
                    v86 = ((struct s_140121c70_1 *)(((char *)((void *)v87)) - 8));
                    v87->f0x0_64 = v86->f0x0_64;
                    if (*(uint32_u *)(((char *)((void *)v87)) - 16) < (uint32_t)v85) {
                        v87 = v86;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v84, ((char *)((void *)v83)) + 16);
            v86 = a1;
        }
        v86->f0x0_64 = v85;
        if ((void *)&v84->f0x8_64 != a2) {
            v83 = v84;
            v84 = ((struct s_140121c70_1 *)(((char *)((void *)v84)) + 8));
        } else {
            break;
        }
    }
    return;
}
