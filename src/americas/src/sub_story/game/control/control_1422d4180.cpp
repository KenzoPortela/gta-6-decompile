#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1422d4540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14619ce68::sub_1422d4180(void *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1422d4180_32 *v4;
    int64_t v8;

    if (this->f0xf38_64 == (uint64_t)a2) {
        this->f0xf38_64 = 0;
    }
    if (this->f0x208_64 == (uint64_t)a2) {
        this->f0x208_64 = 0;
    }
    v1 = this->f0xf70_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)this->f0xf68_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1422d4180_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        if (v4->f0x18_64 == (uint64_t)a2) {
            v4->f0x18_64 = 0;
        }
        if (sub_1422d4500(((struct s_14041e7b0_33 *)(((char *)((void *)v4)) + 16))) == (uint64_t)a2) {
            v4->f0xf0_64 = 0;
        }
        v4 = (struct s_1422d4180_32 *)v4->f0x120_64;
        if (v4 == NULL) {
            v5 = this->f0xf70_32;
            v6 = v3 + 1;
            if (v6 < v5) {
                v7 = (void *)this->f0xf68_64;
                v8 = (int64_t)v6 + 1;
                for (;;) {
                    v4 = ((struct s_1422d4180_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                    if (v4 != NULL) break;
                    if (v8 < v5) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v8 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}

uint64_t sub_1422d4270(struct s_1422d4270_0 *a1)
{
    uint64_t rsi;
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0xc40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 0)(v1, 0xd4472091);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
        v4 = (void *)a1->f0xc40_64;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x6ca37987)   != 0) {
                return v2;
            }
            v5 = (void *)a1->f0xc40_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x79cc6b8c)   != 0) {
                    return v2;
                }
                v6 = (void *)a1->f0xc40_64;
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x4db25b44)   != 0) {
                        return v2;
                    }
                    v7 = (void *)a1->f0xc40_64;
                    if (v7 == NULL) {
                        v2 = 0;
                    } else {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x2ba70c4b)   != 0) {
                            return v2;
                        }
                        v8 = (void *)a1->f0xc40_64;
                        if (v8 == NULL) {
                            v2 = 0;
                        } else {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x4b260c79)   != 0) {
                                return v2;
                            }
                            v9 = (void *)a1->f0xc40_64;
                            if (v9 == NULL) {
                                v2 = 0;
                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x47bd21ac)   == 0) {
                                v10 = (void *)a1->f0xc40_64;
                                if (v10 != NULL) {
                                    return VCALL(v10, 0)(v10, 0xe5d8f187);
                                }
                                v2 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}

void sub_1422d4380(struct s_1422d4380_0 *a1, uint128_t a2)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = *(uint32_u *)&g_1474f7410;
    if ((a1->f0xf4_8 & 4) != 0) {
        v2 = 0x3ecccccd;
    } else {
        v3 = a1->f0x90_64;
        if (((uint8_t)v3 & 1) == 0) {
            v2 = 0x3ecccccd;
        } else {
            v2 = *(uint32_u *)(g_14615a6e0 + ((uint64_t)!((v3 >> 54) & 1) << 2));
        }
    }
    sub_1422d4400(a2, a1->f0xe4_32, v2, v1); return;
}

void sub_1422d43d0(uint128_t a1, uint8_t a2, uint128_t a3)
{
    sub_1422d4400(a3, a1, 0.0, *(uint32_u *)(g_1474f7414 + ((uint64_t)((a2 & 0x20) >> 5) << 2))); return;
}

float sub_1422d4400(uint128_t a1, float a2, float a3, uint32_t a4)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14047e830(a4, a1));
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), a3 - a2, a2);
}

void sub_1422d4460(struct s_1422d4460_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1422d4460_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_1422d4460_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_1422d4460_32 *)v6->f0xa0_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a2) << 3);
                v6->f0xa0_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_1422d4500(struct s_1422d4500_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xe0_64;
    if (v1 != 0) {
        if ((uint8_t)((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d4540(((void *)(v1))) != 0) {
            return a1->f0xe0_64;
        }
    }
    return 0;
}
