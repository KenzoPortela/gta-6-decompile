#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e38ea0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c80.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b890.h"
#include "americas/src/sub_story/game/audio/audio_145f0b940.h"
#include "americas/src/sub_story/game/audio/audio_145f0b950.h"

uint64_t sub_144e37e50(uint32_t a1)
{
    struct s_144e37e50_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_144e37e50_33 *v4;

    v1 = (struct s_144e37e50_32 *)sub_144da9610((uint32_t)(int16_t)a1);
    if (v1->f0x8_16 == 0xffff) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465f4e20__vf1), 0)) {
            if (__builtin_expect(!!(v2 != (uint64_t)sub_140004380), 0)) {
                if (v2 != (uint64_t)class_1465f5050__vf1) {
                    ((fn_t)v2)(v1);
                } else {
                    class_1465f5050__vf1((struct class_1465f5050 *)v1);
                }
            }
            if ((uint16_t)a1 == 0xffff) {
                v3 = 0;
                v4 = NULL;
                v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
                return sub_144e37f70(v1, v4);
            }
            v3 = 0;
        } else {
            class_1465f4e20__vf1((struct class_1465f4e20 *)v1);
            if ((uint16_t)a1 == 0xffff) {
                v3 = 0;
                v4 = NULL;
                v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
                return sub_144e37f70(v1, v4);
            }
            v3 = 0;
        }
    } else {
        *(uint32_u *)&g_149ae9944 = *(uint32_u *)&g_149ae9944 + 1;
        v5 = *(uint64_u *)v1->f0x0_64;
        if (__builtin_expect(!!(v5 != (uint64_t)class_1465f4e20__vf0), 0)) {
            if (v5 != (uint64_t)sub_144f6f700) {
                if (v5 != (uint64_t)class_1465f5050__vf0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v1)   == 0) goto L_b3;
                } else if ((uint8_t)class_1465f5050__vf0((struct class_1465f5050 *)v1) == 0) goto L_b3;
            }
        } else if ((uint8_t)class_1465f4e20__vf0((struct class_1465f4e20 *)v1) == 0) goto L_b3;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
            v3 = 0x100000;
            v4 = NULL;
            v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
            return sub_144e37f70(v1, v4);
        }
        v3 = 0x100000;
    }
    v4 = (struct s_144e37e50_33 *)(uint64_t)(((int64_t)(int16_t)a1 << 4) + 5531163096);
    v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
    return sub_144e37f70(v1, v4);
L_b3:
    if (__builtin_expect(!!((uint16_t)a1 != 0xffff), 1)) {
        v3 = 0;
        v4 = (struct s_144e37e50_33 *)(uint64_t)(((int64_t)(int16_t)a1 << 4) + 5531163096);
        v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
        return sub_144e37f70(v1, v4);
    }
    v3 = 0;
    v4 = NULL;
    v4->f0xc_32 = (v4->f0xc_32 & 0xffefffff) | v3;
    return sub_144e37f70(v1, v4);
}

int64_t sub_144e37f70(struct s_144e37f70_0 *a1, struct s_144e37f70_1 *a2)
{
    void *v1, *v10;
    uint64_t v2, v3, v4, v5, v7, v8, v12;
    bool v6;
    uint32_t v9, v11;
    int64_t v13;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 144);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465f4e20__vf18), 0)) {
        if (v2 == (uint64_t)sub_140004810) goto L_b2;
        if (v2 != (uint64_t)class_1465f5050__vf18) {
            v3 = ((fn_t)v2)(a1);
            v1 = (void *)a1->f0x0_64;
            if ((uint8_t)v3 == 0) goto L_b2;
        } else if (a1->f0x2c6_8 == 0) goto L_b2;
    } else if ((a1->f0x117_8 & 1) == 0) goto L_b2;
    v4 = 0xffffffff;
    goto L_b4;
L_b2:
    v5 = *(uint64_u *)(((char *)(v1)) + 136);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1465f4e20__vf17), 0)) {
        v6 = v5 == (uint64_t)sub_1456b1090;
        if (__builtin_expect(!!(v6), 0)) {
            v4 = 0;
        } else {
            v4 = ((fn_t)v5)(a1, v5, v6);
            v1 = (void *)a1->f0x0_64;
        }
    } else {
        v4 = class_1465f4e20__vf17((struct class_1465f4e20 *)a1);
    }
L_b4:
    a2->f0x4_32 = v4;
    v7 = *(uint64_u *)(((char *)(v1)) + 152);
    if (__builtin_expect(!!(v7 != (uint64_t)class_1465f4e20__vf19), 0)) {
        if (__builtin_expect(!!(v7 != (uint64_t)sub_1456e7ce0), 0)) {
            if (v7 != (uint64_t)class_1465f4ad0__vf19) {
                v8 = ((fn_t)v7)();
                v9 = a2->f0xc_32;
                if ((uint8_t)v8 != 0) {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0x80000;
                } else {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0;
                }
            } else {
                v9 = a2->f0xc_32;
                if (a1->f0x1fc_8 == 1) {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0x80000;
                } else {
                    v10 = ((char *)((void *)a2)) + 12;
                    v11 = 0;
                }
            }
        } else {
            v9 = a2->f0xc_32;
            v10 = ((char *)((void *)a2)) + 12;
            v11 = 0x80000;
        }
    } else {
        v9 = a2->f0xc_32;
        if (a1->f0xc0_32 == 0) {
            v10 = ((char *)((void *)a2)) + 12;
            v11 = 0;
        } else {
            v10 = ((char *)((void *)a2)) + 12;
            v11 = 0x80000;
        }
    }
    *(uint32_u *)v10 = (v9 & 0xfff7ffff) | v11;
    v12 = *(uint64_u *)(a1->f0x0_64 + 216);
    if (__builtin_expect(!!(v12 != (uint64_t)class_1465f4e20__vf27), 0)) {
        if (v12 != (uint64_t)class_1465f4d30__vf27) {
            if (v12 == (uint64_t)sub_145f0b940) {
                v13 = 0xcb58;
            } else {
                v13 = ((fn_t)v12)(a1);
            }
        } else {
            v13 = class_1465f4d30__vf27((struct class_1465f4d30 *)a1);
        }
    } else {
        v13 = a1->f0xaa_16;
    }
    a2->f0x8_16 = v13;
    return v13;
}

int32_t class_1465f4e20__vf17(struct class_1465f4e20 *self)
{
    return self->f0xac_32;
}

int64_t class_1465f4d30__vf27(struct class_1465f4d30 *self)
{
    int32_t v1;
    float v2, v8, v10, v11;
    uint64_t v3, v5, v7;
    void *v4;
    uint32_t v6, v9;

    v1 = self->f0x240_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = (uint64_t)self + ((int64_t)v1 << 4) + 64;
        v4 = ((char *)((void *)self)) + 64;
        v2 = 0.0f;
        do {
            v5 = ((uint64_t)(sub_144dccaf0(*(uint16_u *)(((char *)(v4)) + 10))));
            if (v5 == 0) goto continue_b10;
            v6 = *(uint32_u *)(v5 + 2000);
            if (v6 == 0) goto continue_b10;
            v7 = 0;
            do {
                if (!((*(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v7 >> 6) << 3)) >> (v7 & 0x3f)) & 1)) goto continue_b6;
                v8 = *(float_u *)(v5 + ((int64_t)(int32_t)v7 << 2) + 720);
                if (!(v2 > v8)) {
                    v2 = v8;
                }
            continue_b6:
                v9 = (uint32_t)v7 + 1;
                v7 = v9;
            } while (v6 != v9);
        continue_b10:
            v4 = ((char *)(v4)) + 16;
        } while ((uint64_t)v4 != v3);
    }
    if (__builtin_expect(!!(v2 > 1.0f), 1)) {
        v10 = 1.0f;
    } else {
        v10 = v2;
    }
    if (0.0f > v2) {
        v11 = 0.0f;
    } else {
        v11 = v10 * 65535.0f;
    }
    return f32_to_i64_trunc(v11);
}

int32_t class_1465f4e20__vf1(struct class_1465f4e20 *self)
{
    uint32_t v1, v3, v5, v10, v11, v12, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v32;
    uint8_t v2, v6, v33, v34;
    uint64_t v4, v26;
    int8_t v7;
    uint16_t v8;
    int32_t v9, v13;
    bool v14;
    float v16, v17, v18;

    v1 = self->f0xc0_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    if (self->f0x68_16 == 0xffff) {
        v2 = 0;
    } else {
        v2 = self->f0x6a_16 != 0xffff;
    }
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = self->f0x114_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v4 = v1;
        self->f0x114_32 = v3 | 0x1000000;
        return v4;
    }
    v5 = v3 & 0x1000000;
    if (v5 != 0) {
        v4 = v5;
        self->f0x114_32 = v3 | 0x1000000;
        return v4;
    }
    if ((v3 & 0x8000000) != 0) {
        return (uint64_t)v5;
    }
    if (__builtin_expect(!!(self->f0x14_32 != 0), 0)) {
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            self->f0x14_32 = 0;
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 42)), 0, 0);
        }
    }
    v4 = sub_144ddb170(self->f0x2a_16);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return v4;
    }
    v4 = sub_144e38520(self);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v6 = self->f0x38_8;
    if ((v6 & 2) != 0 && (v6 & 1) != 0) {
        v4 = v6;
        self->f0xd0_32 = 0xffffffff;
        return v4;
    }
    v7 = self->f0x37_8;
    if (v7 == -1 || *(uint8_t *)(*(uint64_u *)&g_14a924088 + v7 + 0x3ce10) == 0) {
        v8 = self->f0x34_16;
        if (__builtin_expect(!!((uint8_t)sub_144ddb170(v8) != 0), 0)) {
            v4 = sub_144e38ea0(v8);
            if ((uint8_t)v4 != 0) {
                self->f0xd0_32 = 0xffffffff;
                return v4;
            }
        }
        sub_144e387c0(self);
        v9 = (uint32_t)sub_144e38540(self);
        v10 = self->f0x114_32;
        v11 = self->f0x78_16;
        v12 = self->f0xac_32 / v11;
        v13 = 256 - (uint32_t)(uint8_t)v10;
        self->f0x114_32 = v10 & 0xffffff00;
        v14 = v9 == 48000;
        if (v14) {
            v15 = v13;
            v16 = 1.0f;
        } else {
            v16 = (float)v9 * 2.0833333e-5f;
            v17 = f32_fma(v16, (float)v13, self->f0xb0_f32);
            v18 = f32_round_floor(v17);
            self->f0xb0_f32 = v17 - v18;
            v15 = f32_to_i64_trunc(v18);
        }
        v19 = (uint32_t)sub_144e38600(self, v15 * v11, v13 * v11, 1);
        v20 = v14 ? v19 : (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)v19 / v16);
        v21 = self->f0x20_32;
        v22 = v20 < 256 ? v20 : 256;
        if (v21 != -1) {
            v23 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
            if (v23 < v21) {
                v24 = v22;
            } else {
                v25 = v23 > v21 ? 0 : (uint32_t)self->f0x24_16;
                v24 = v22 >= v25 ? v25 : v22;
            }
        } else {
            v24 = v22;
        }
        v26 = sub_144ddb170(self->f0x2e_16);
        v27 = self->f0xac_32;
        if ((uint8_t)v26 != 0) {
            v28 = self->f0xa4_32;
            v29 = v27 - v28;
            v30 = -(int32_t)((self->f0x117_8 & 1) == 0) | v24;
            v31 = v27 < v28 ? v30 : (v30 < v29 ? v30 : v29);
            if (v31 == -1) {
                v32 = v27;
            } else {
                sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 46)), v31, 0);
                sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)self)) + 46)));
                v32 = self->f0xac_32;
            }
        } else {
            v32 = v27;
        }
        if (__builtin_expect(!!(((v32 / self->f0x78_16) ^ v12) > 4095), 0)) {
            sub_144e38a20(self);
        }
        v33 = self->f0x38_8;
        if (__builtin_expect(!!((v33 & 1) != 0), 0)) {
            v34 = v33 | 2;
            self->f0x38_8 = v34;
            v4 = v34;
        } else {
            v4 = v33;
        }
        return v4;
    }
    v4 = v7;
    self->f0xd0_32 = 0xffffffff;
    return v4;
}

int8_t sub_144e38520(struct class_1465f4e20 *a1)
{
    uint32_t v1;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0xf4_32 = v1 - 1;
    }
    return v1 == 0;
}

uint64_t sub_144e38540(struct class_1465f4e20 *a1)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = a1->f0xb4_f32 * a1->f0xb8_f32;
    ((void (*)(FD_ANYARGS))sub_144e385a0)(a1->f0x34_16,   &v2);
    v3 = f32_to_i64_trunc(v1 * (as_f32((uint32_t)v2) * (float)(int32_t)(uint32_t)a1->f0xbc_16));
    return v3 < 0x2ee00 ? v3 : 0x2ee00;
}

void sub_144e385a0(uint16_t a1)
{
    (void)(sub_144e385d0(a1) != 0);
    return;
}

uint64_t sub_144e385d0(uint16_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(a1) != 0), 0)) {
        return ((uint64_t)(sub_1451d3c80(sub_144da4590(), a1)));
    }
    return 0;
}

int32_t sub_144e38600(struct class_1465f4e20 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v8, v10, v16;
    uint32_t v2, v9, v11, v12, v13, v14, v17, v18;
    double v3, v4, v6;
    uint128_t v5;
    int64_t v7;
    int16_t v15;

    v1 = a2;
    if (a1->f0xd0_32 == -1) {
        a1->f0xd0_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    }
    v2 = a1->f0xac_32 + a2;
    a1->f0x40_64 = a1->f0x40_64 + v1;
    a1->f0xac_32 = v2;
    v3 = (double)(int64_t)(uint64_t)a3;
    v4 = (double)a1->f0xb4_f32;
    ((void (*)(FD_ANYARGS))sub_144e385a0)(a1->f0x34_16,   &v5);
    v6 = v4 * (v3 * (double)as_f32((uint32_t)v5));
    v7 = f64_to_i64_trunc(v6);
    v8 = (f64_to_i64_trunc(v6 - 9.223372036854776e18) & (v7 >> 63)) | v7;
    a1->f0x48_64 = a1->f0x48_64 + v8;
    a1->f0x50_f64 = v6 + a1->f0x50_f64 - f64_round_trunc(v6);
    v9 = a1->f0xdc_32;
    if (__builtin_expect(!!(v2 < v9), 1)) {
        return v1;
    }
    if ((a1->f0x117_8 & 8) != 0) {
        if (__builtin_expect(!!(*(int32_u *)(((char *)(sub_144f131b0(a1->f0x68_16))) + 2072) >= 1), 1)) {
            return v1;
        }
    }
    v10 = (uint64_t)a1->vt->vf16;
    if (v10 != (uint64_t)class_1465f4e20__vf16) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(a1, v8)   == 0) goto L_b7;
        v11 = a1->f0xdc_32;
    } else {
        if ((uint8_t)class_1465f4e20__vf16(a1) == 0) goto L_b7;
        v11 = v9;
    }
    v12 = a1->f0xe4_32;
    v13 = v12 - v11;
    if (v12 >= v11) {
        if (a4 != 0) {
            a1->f0x117_8 = a1->f0x117_8 | 1;
        }
    } else {
        v14 = a1->f0xac_32;
        if (v14 >= v11) {
            v15 = (uint16_t)((struct class_1465f4c40 *)(a1))->sub_144f12fd0();
            v16 = (v15 != -1 ? ((int64_t)v15 << 4) + 5531163096 : 0) + 10;
            *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
            v17 = v14;
            do {
                v18 = v17 + v13;
                v17 = v18;
            } while (v17 >= v11);
            a1->f0xac_32 = v18;
        }
    }
    return v1;
L_b7:
    if (a4 != 0) {
        a1->f0x117_8 = a1->f0x117_8 | 1;
    }
    return (uint64_t)(a2 - a1->f0xac_32 + a1->f0xdc_32);
}

void sub_144e387c0(struct class_1465f4e20 *a1)
{
    double v1, v10, v14, v19, v20, v21, v22, v24, v26, v27, v29;
    struct s_144e387c0_32 *v2;
    uint32_t v3, v6;
    uint16_t v4, v5;
    uint64_t v7, v8, v9, v11, v12, v16;
    uint64_t v13, v15, v23, v25;
    uint128_t v17, v18;
    float v28, v30;

    v1 = a1->f0x58_f64;
    if (__builtin_expect(!!(!(v1 > 0.0)), 1)) {
        return;
    }
    v2 = (struct s_144e387c0_32 *)a1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_32;
    if (v3 == -1) {
        return;
    }
    v4 = v2->f0x8_16;
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x78_16;
    v6 = v2->f0x0_32 / v5;
    v7 = a1->f0x40_64 / v5;
    v8 = a1->f0x48_64 / v5;
    v9 = v3 - v7;
    if (v3 >= v7) {
        return;
    }
    v10 = (double)(int32_t)(uint32_t)v4;
    v11 = (uint32_t)f64_to_i64_trunc(v10 * 2.0833333333333333e-5 * (double)(int64_t)(uint64_t)v3);
    v12 = v8 - v11;
    if (v8 <= v11) {
        return;
    }
    v13 = v6 - v3;
    v14 = 184320000.0 / v1;
    v15 = f64_to_i64_trunc(v14);
    v16 = (f64_to_i64_trunc(v14 - 9.223372036854776e18) & (v15 >> 63)) | v15;
    v17 = v_fsub64x2(v_shuffle32x4((uint128_t)(v12 % v16), 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    v18 = v_fsub64x2(v_shuffle32x4((uint128_t)(v12 / v16), 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    v19 = (double)v13;
    v20 = v1 * 0.5333333333333333 * v19 / v10;
    v21 = v10 * 0.042666666666666665 * ((a1->f0x50_f64 / (double)(int32_t)(uint32_t)v5 + as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v17, v17, 0, 2), v_shuffle64x2(v17, v17, 1, 3)))) / f64_round_trunc(v14) + as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v18, v18, 0, 2), v_shuffle64x2(v18, v18, 1, 3)))) / f64_round_trunc(v20 + as_f64((as_u64(v20) & 0x8000000000000000) | 0x3fdfffffffffffff));
    v22 = f64_round_floor(v21);
    v23 = f64_to_i64_trunc(v22);
    v24 = (v21 - v22) * v19;
    v25 = f64_to_i64_trunc(v24);
    v26 = v24 - ((double)a1->f0xb0_f32 + f64_round_trunc(v24)) + (double)(int64_t)(((f64_to_i64_trunc(v24 - 9.223372036854776e18) & (v25 >> 63)) | v25) + (v9 + ((f64_to_i64_trunc(v22 - 9.223372036854776e18) & (v23 >> 63)) | v23) * v13));
    if (__builtin_expect(!!(f64_max_x86(as_f64(as_u64(v26) ^ 0x8000000000000000), v26) > 1.0), 0)) {
        v27 = (double)(int32_t)(256 - (uint32_t)a1->f0x114_8);
        v28 = (float)(int32_t)(uint32_t)a1->f0xbc_16;
        v29 = f64_fma(v27, (double)(v28 * 2.0833333e-5f), v26) / (v27 * 2.0833333110203966e-5);
        v30 = (float)v29 / v28;
    } else {
        v30 = 1.0f;
    }
    a1->f0xb8_32 = as_u32(v30);
    return;
}

int16_t sub_144e38a20(struct class_1465f4e20 *a1)
{
    int32_t v1, v4, v5;
    void *v2, *v3;
    uint16_t v6;

    v1 = a1->f0xac_32 / a1->f0x78_16;
    v2 = (void *)a1->f0x98_64;
    if (__builtin_expect(!!(((v1 < 4096) | (v2 == NULL)) != 0), 0)) {
        v3 = ((char *)((void *)a1)) + 168;
    } else {
        v4 = (v1 >> 12) - 1;
        v5 = a1->f0xa0_32 - 1;
        v3 = ((char *)(v2)) + ((uint64_t)(v4 >= v5 ? v5 : v4) << 1);
    }
    v6 = *(uint16_u *)v3;
    a1->f0xaa_16 = v6;
    return v6;
}

int8_t class_1465f5050__vf1(struct class_1465f5050 *self)
{
    uint64_t v1;
    int8_t v2;
    uint8_t v3, v4, v5;

    if (__builtin_expect(!!(self->f0x14_32 != 0), 0)) {
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            self->f0x14_32 = 0;
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 42)), 0, 0);
        }
    }
    v1 = sub_144ddb170(self->f0x2a_16);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = ((struct class_1465f5050 *)(self))->sub_144e38e50();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x37_8;
    if (v2 != -1 && *(uint8_t *)(*(uint64_u *)&g_14a924088 + v2 + 0x3ce10) != 0) {
        v1 = v2;
    } else {
        v3 = self->f0x38_8;
        if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
            if ((v3 & 1) != 0) {
                self->f0x2c9_8 = 1;
                return (uint64_t)v3;
            }
        }
        self->f0x2c9_8 = 0;
        sub_144e38b30(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 72)));
        v4 = self->f0x38_8;
        if ((v4 & 1) != 0) {
            v5 = v4 | 2;
            self->f0x38_8 = v5;
            v1 = v5;
        } else {
            v1 = v4;
        }
    }
    return v1;
}

void sub_144e38b30(struct s_144e38b30_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x27f_8 == 0), 1)) {
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return;
}

int32_t class_1465f5050__vf0(struct class_1465f5050 *self)
{
    void *rdi;
    int8_t v1;
    uint8_t v2, v4, v28, v29;
    void *v3, *v10, *v18, *v25;
    uint64_t v5, v6, v8, v9, v11, v12, v15, v16, v17, v20, v21, v23, v24, v31, v32, v33;
    struct s_144e38b40_33 *v7;
    uint16_t v13, v14, v34;
    uint32_t v19, v22, v26, v27;
    struct s_144e38b40_35 *v30;
    uint8_t local_b8[48];

    if (self->f0x14_32 != 0) {
        if ((uint8_t)sub_144ddb170(self->f0x2a_16) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e38e70(self->f0x2e0_32, self->f0x2e4_8) == 0), 0)) {
                self->f0x14_32 = 0;
                sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)self)) + 42)), 0, 0);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(self->f0x2a_16) != 0), 0)) {
        ((struct class_1465f5050 *)(self))->sub_140035bb0();
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)((struct class_1465f5050 *)(self))->sub_144e38e50() == 0), 0)) {
        ((struct class_1465f5050 *)(self))->sub_140035bb0();
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e38e70(self->f0x2e0_32, self->f0x2e4_8) != 0), 0)) {
        ((struct class_1465f5050 *)(self))->sub_140035bb0();
        return 0;
    }
    v1 = self->f0x37_8;
    if (__builtin_expect(!!(v1 == -1 || *(uint8_t *)(*(uint64_u *)&g_14a924088 + v1 + 0x3ce10) == 0), 0)) {
        v2 = self->f0x38_8;
        if ((v2 & 2) != 0) {
            if ((v2 & 1) != 0) {
                self->f0x2c9_8 = 1;
                ((struct class_1465f5050 *)(self))->sub_140035bb0();
                return 0;
            }
        }
        self->f0x2c9_8 = 0;
        v3 = ((char *)((void *)self)) + 72;
        if (__builtin_expect(!!(self->f0x2dc_32 != 0), 1)) {
            v4 = self->f0x2c5_8;
            if ((((uint32_t)v4 - 1 < 4) & ((self->f0x40_16 == 0xffff) & (v4 != 0))) == 1) {
                v5 = 0;
                for (;;) {
                    v6 = (uint64_t)&self->f0x40_16 + (v5 << 1);
                    if (*(uint16_u *)v6 == 0xffff) {
                        v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
                        v8 = sub_144e59e00(((struct s_14005b720_0 *)(v7)));
                        if ((uint32_t)v8 <= 0xfffe) {
                            *(uint16_u *)v6 = v8;
                            sub_144d9f670(v7->f0x28_64, (uint32_t)v8);
                        }
                    }
                    v5 = v5 + 1;
                    if (v4 == v5) break;
                }
            }
            if (v4 == 0) {
                v9 = 0;
                v10 = ((char *)((void *)self)) + 64;
                rdi = ((char *)((void *)self)) + 64;
                sub_140040ec0(((struct s_140040ec0_0 *)(v3)), v9, v10);
            } else {
                *(uint64_u *)&local_b8[40] = *(uint64_u *)&g_14a923120;
                v11 = 0;
                do {
                    v12 = (uint64_t)&self->f0x40_16 + (v11 << 1);
                    v13 = *(uint16_u *)v12;
                    if (v13 == 0xffff) goto continue_b17;
                    v14 = *(uint16_u *)(v12 - 56);
                    if (__builtin_expect(!!(v14 != 0xffff), 1)) {
                        v15 = *(uint64_u *)(*(uint64_u *)&local_b8[40] + 40);
                        v16 = ((uint64_t)(sub_144d9f6a0(((void *)(v15)), v13)));
                        v17 = (uint64_t)local_b8 + (v11 << 3);
                        *(uint64_u *)(v17 + 80) = v16;
                        v18 = (void *)sub_144d9f6a0(((void *)(v15)), v14);
                        *(ptr_u *)(v17 + 48) = v18;
                        v19 = self->f0x2dc_32;
                        memcpy(v18, ((void *)(v16 + ((uint64_t)(256 - v19) << 2))), (uint64_t)v19 << 2);
                    }
                continue_b17:
                    v11 = v11 + 1;
                } while (v4 != v11);
                sub_140040ec0(((struct s_140040ec0_0 *)(v3)), 0, ((char *)((void *)self)) + 64);
                v20 = 0;
                for (;;) {
                    v21 = (uint64_t)&self->f0x40_16 + (v20 << 1);
                    if (*(uint16_u *)v21 != 0xffff && *(uint16_u *)(v21 - 56) != 0xffff) {
                        v22 = self->f0x2dc_32;
                        v23 = (uint64_t)local_b8 + (v20 << 3);
                        memcpy(((void *)(((uint64_t)v22 << 2) + *(uint64_u *)(v23 + 48))), ((void *)(*(uint64_u *)(v23 + 80))), (uint64_t)(256 - v22) << 2);
                    }
                    v20 = v20 + 1;
                    if (__builtin_expect(!!(v4 == v20), 1)) {
                        rdi = ((char *)((void *)self)) + 64;
                        break;
                    }
                }
            }
        } else {
            v24 = 0;
            v25 = ((char *)((void *)self)) + 8;
            sub_140040ec0(((struct s_140040ec0_0 *)(v3)), v24, v25);
        }
        v26 = self->f0x20_32;
        v27 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        if (v26 == -1 || *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) != v26) {
            return v27;
        }
        v28 = self->f0x2c5_8;
        v29 = v28;
        if (v28 == 0) {
            return v27;
        }
        v30 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
        v31 = (uint64_t)self->f0x24_16 << 2;
        v32 = 1024 - v31;
        v33 = 0;
        do {
            v34 = *(uint16_u *)(((char *)((void *)self)) + (v33 << 1) + 8);
            if (v34 != 0xffff) {
                memset(((char *)(sub_144d9f6a0(((void *)(v30->f0x28_64)), v34))) + v31, 0, v32);
                v29 = self->f0x2c5_8;
            }
            v33 = v33 + 1;
        } while (v33 < v29);
        return v27;
    }
    ((struct class_1465f5050 *)(self))->sub_140035bb0();
    return 0;
}

int8_t class_1465f5050::sub_144e38e50()
{
    uint32_t v1;

    v1 = this->f0x2d8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        this->f0x2d8_32 = v1 - 1;
    }
    return v1 == 0;
}

int8_t sub_144e38e70(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        return 0;
    }
    if (a1 == -1) {
        return 1;
    }
    return (int32_t)(*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) - a1) < *(int32_u *)&g_14a9240b4;
}
