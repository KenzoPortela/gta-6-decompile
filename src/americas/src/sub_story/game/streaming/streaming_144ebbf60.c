#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b1b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144ebbf60(struct s_144ebbf60_0 *a1, struct s_144ebbf60_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    uint8_t v3;
    struct s_144ebbf60_33 *v4;
    uint32_t local_1c;

    local_1c = 0;
    v1 = sub_144ebc0b0(a2->f0x28_32);
    sub_144ebc090(&local_1c, (uint32_t)v1);
    v2 = sub_144ebc0c0(a1->f0x0_32, a1->f0x4_32, a2);
    sub_144ebc090(&local_1c, (uint32_t)v2);
    v3 = a2->f0x2d_8;
    if (__builtin_expect(!!(v3 != 0 && a2->f0x2f_8 == 1), 0)) {
        if ((uint8_t)sub_14512f610(*(uint64_u *)(a1->f0x18_64 + 456), a2->f0x20_64, v3) != 0) {
            sub_144ebc090(&local_1c, 500);
        }
    }
    v4 = *(ptr_u *)(a1->f0x18_64 + 32);
    v5 = sub_144ebc530(a2, a1->f0x30_32, *(uint32_u *)a1->f0x20_64, *(uint32_u *)a1->f0x28_64, v4->f0x190_32 != 0, v4, (void *)v4 + 4);
    sub_144ebc090(&local_1c, (uint32_t)v5);
    v6 = sub_144ebc260(a2, a1->f0xc_32, a1->f0x8_32);
    if ((int32_t)v6 < 0) {
        local_1c = 0x80000000;
    } else {
        sub_144ebc090(&local_1c, (uint32_t)v6);
    }
    v7 = sub_144ebc1c0(a2, *(uint64_u *)(a1->f0x18_64 + 16) + 0x4488);
    sub_144ebc090(&local_1c, (uint32_t)v7);
    return local_1c;
}

uint64_t sub_144ebc090(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (sub_overflow_s32(0, a2)) {
        v1 = 0x80000000;
    } else {
        v2 = *(uint32_u *)a1;
        if (sub_overflow_s32(0, v2)) {
            return v2;
        }
        v1 = v2 + a2;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_144ebc0b0(float a1)
{
    return f32_to_i32_trunc(a1 * 10.0f);
}

uint64_t sub_144ebc0c0(int32_t a1, uint32_t a2, struct s_144ebc0c0_2 *a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x80000000;
    } else {
        v2 = sub_144ebc110((uint32_t)a1, a3->f0x80_32, a3->f0x84_32, 1600);
        v1 = (uint32_t)sub_144ebc160(a2, a3->f0x78_32, a3->f0x7c_32) + (uint32_t)v2;
    }
    return v1;
}

int32_t sub_144ebc110(int32_t a1, int32_t a2, int32_t a3, uint64_t a4)
{
    bool v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!((a3 | a2) == 0), 1)) {
        return 0;
    }
    v1 = a2 == 0;
    if (__builtin_expect(!!(v1 || a3 == 0), 0)) {
        if (v1) {
            return a1 > a3 ? 0xfffffa24 : (uint32_t)a4;
        }
        v2 = 0xfffffa24;
        v3 = a1 < a2;
    } else {
        a4 = a1 > a3 ? 0xfffffa24 : (uint32_t)a4;
        v2 = 0xfffffa24;
        v3 = a1 < a2;
    }
    return v3 ? v2 : (uint32_t)a4;
}

int32_t sub_144ebc160(int32_t a1, int32_t a2, int32_t a3)
{
    bool v1;

    if ((a3 | a2) == 0) {
        return 0;
    }
    v1 = a2 == 0;
    if (__builtin_expect(!!(!v1 && a3 != 0), 1)) {
        return a1 < a2 ? 0xfffffa24 : (a1 > a3 ? (uint32_t)0xfffffa24 : 1500);
    }
    if (v1) {
        return a1 > a3 ? (uint32_t)0xfffffa24 : 1500;
    }
    return a1 < a2 ? (uint32_t)0xfffffa24 : 1500;
}

int32_t sub_144ebc1c0(struct s_144ebc1c0_0 *a1, struct s_144ebc920_0 *a2)
{
    struct s_144ebc1c0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144ebc1c0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ebc240(v1->f0x8_16, v1->f0x10_32) != 0) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_144ebc830(a2, a1, a1) == 0) {
            if ((uint8_t)sub_144ebc920(a2, a1) == 0) {
                return 0;
            }
        }
        sub_14026c140(&local_14);
        v2 = local_14;
    }
    return v2;
}

uint64_t sub_144ebc240(uint16_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 | (a2 > 7));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_144ebc260(struct s_144ebc260_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v7;
    uint8_t v2, v3;
    uint64_t v4, v5;
    int32_t v6;

    if (a1->f0x68_32 == 0 && a1->f0x6c_32 == 0) {
        v1 = 0x80000000;
    } else {
        v2 = a1->f0x177_8;
        v3 = a1->f0x178_8;
        v4 = sub_144ebc390((void *)a1 + 104, a3, 0);
        v5 = sub_144ebc390((void *)a1 + 108, a2, 0);
        if ((uint32_t)v4 == 0) {
            return 0x80000000;
        }
        if ((uint32_t)v5 == 0) {
            return 0x80000000;
        }
        if (a3 != a2) {
            v6 = a1->f0x30_32;
            if (__builtin_expect(!!(v6 < 128), 0)) {
                if (v6 == 4) {
                    v7 = 10;
                } else if (v6 != 2) {
                    v7 = 0;
                } else {
                    v7 = 10;
                }
            } else if (v6 == 128) {
                v7 = 10;
            } else if (v6 != 256) {
                v7 = 0;
            } else {
                v7 = 10;
            }
        } else {
            if (__builtin_expect(!!(a1->f0x179_8 != 0), 0)) {
                return 0x80000000;
            }
            v7 = 0;
        }
        if (__builtin_expect(!!(v2 != 0), 1)) {
            if ((uint32_t)v4 != 1) {
                return 0x80000000;
            }
            v7 = v7 | 0x1f4;
        } else if ((uint32_t)v4 != 1) {
            if ((uint32_t)v4 == 2) {
                v7 = v7 + 250;
            }
        } else {
            v7 = v7 | 0x1f4;
        }
        if (v3 == 0) {
            if (__builtin_expect(!!((uint32_t)v5 != 1), 0)) {
                if ((uint32_t)v5 == 2) {
                    v7 = v7 + 250;
                }
            } else {
                v7 = v7 + 500;
            }
            v1 = v7;
        } else {
            v1 = (uint32_t)v5 == 1 ? v7 + 500 : 0x80000000;
        }
    }
    return v1;
}

int32_t sub_144ebc390(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        v2 = 0;
        a2 = 0;
    } else if ((*(uint32_u *)(a1 + ((uint64_t)(((uint32_t)a2 >> 5) & 7) << 2)) >> ((uint32_t)a2 & 0x1f)) & 1) {
        v2 = 1;
    } else if ((uint32_t)a2 > 5) {
        v2 = 0;
        a2 = 0;
    } else {
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
                a2 = 2;
                v2 = 2;
            } else {
                if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
                    v2 = 2;
                    goto L_b33;
                }
                if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 1)) {
                    if (__builtin_expect(!!(a3 == NULL), 1)) {
                        return 3;
                    }
                    a2 = 1;
                    v2 = 3;
                    *(uint32_u *)a3 = a2;
                    return v2;
                }
                if (((uint8_t)v1 & 8) == 0) {
                    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
                        v2 = 3;
                        goto L_b30;
                    }
                    v2 = 0;
                    a2 = 0;
                } else {
                    a2 = 3;
                    v2 = 3;
                }
            }
            break;
        case 1:
            if (((uint8_t)v1 & 4) != 0) goto L_144ebc4d9;
            if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 1)) {
                a2 = 4;
                v2 = 3;
            } else if (((uint8_t)v1 & 8) == 0) {
                if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
                    a2 = 5;
                    v2 = 2;
                } else {
                    if (((uint8_t)v1 & 1) != 0) goto L_144ebc3e0;
                    v2 = 0;
                    a2 = 0;
                }
            } else {
                a2 = 3;
                v2 = 2;
            }
            break;
        case 2:
            if (((uint8_t)v1 & 8) == 0) goto L_144ebc3dc;
            if (__builtin_expect(!!(a3 == NULL), 1)) {
                return 2;
            }
            a2 = 3;
            v2 = 2;
            *(uint32_u *)a3 = a2;
            return v2;
        case 3:
            if (((uint8_t)v1 & 4) == 0) goto L_144ebc3dc;
            a2 = 2;
            v2 = 2;
            break;
        case 4:
            if (((uint8_t)v1 & 0x20) == 0) goto L_144ebc3f6;
            v2 = 2;
            goto L_b30;
        case 5:
            if (((uint8_t)v1 & 0x10) == 0) goto L_144ebc3f6;
            a2 = 4;
            v2 = 2;
            break;
        default:
            __unreachable();
        }
    }
L_b3:
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        *(uint32_u *)a3 = a2;
        return v2;
    }
    return v2;
L_144ebc3e0:
    if (a3 == NULL) {
        return 3;
    }
    a2 = 0;
    v2 = 3;
    *(uint32_u *)a3 = a2;
    return v2;
L_144ebc4d9:
    if (a3 == NULL) {
        return 3;
    }
    a2 = 2;
    v2 = 3;
    *(uint32_u *)a3 = a2;
    return v2;
L_b30:
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return v2;
    }
    a2 = 5;
    *(uint32_u *)a3 = a2;
    return v2;
L_b33:
    if (a3 == NULL) {
        return v2;
    }
    a2 = 4;
    *(uint32_u *)a3 = a2;
    return v2;
L_144ebc3f6:
    if (((uint8_t)v1 & 1) != 0) goto L_144ebc3e0;
    if (((uint8_t)v1 & 4) != 0) goto L_144ebc4d9;
    if (((uint8_t)v1 & 8) != 0) {
        a2 = 3;
        v2 = 3;
        goto L_b3;
    L_144ebc3dc:
        if (((uint8_t)v1 & 1) != 0) goto L_144ebc3e0;
        if (((uint8_t)v1 & 0x10) != 0) {
            v2 = 3;
            goto L_b33;
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            v2 = 3;
            goto L_b30;
        }
    }
    if (((uint8_t)v1 & 2) == 0) {
        v2 = 0;
        a2 = 0;
        goto L_b3;
    }
    a2 = 1;
    v2 = 3;
    goto L_b3;
}

uint64_t sub_144ebc530(struct s_144ebc530_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1, v19, v20, v21, v22;
    void *v2, *v3;
    uint32_t v4, v6, v7, v8, v9, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v35;
    struct s_1431fc620_0 *v5;
    v256_t v10, v11, v12, v13;
    uint128_t v14;
    uint64_t v29, v36;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v4 = a1->f0x30_32;
    if (__builtin_expect(!!((a1->f0x171_8 & 2) == 0), 0)) {
        if (v4 != 512 || a1->f0x172_8 == 0) {
            return 0;
        }
    } else if (v4 == 2048) {
        v5 = (struct s_1431fc620_0 *)a1->f0x1c0_64;
        if (__builtin_expect(!!((uint8_t)sub_14006b1b0(v5, a1->f0x1c8_16, a2) == 0), 0)) {
            return 0x80000000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint32_u *)v2;
        v6 = a1->f0x74_32;
        v8 = *(uint32_u *)v3;
        v9 = v7 & v6;
        v10 = zext256_64((uint64_t)insert128((uint128_t)v6, v7, 32, 32));
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = concat256_128(v_truncsats32to16x8(v_eq32x8(and256(v11, *(v256_u *)&g_14616c600), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq32x8(and256(v11, *(v256_u *)&g_14616c5e0), v256(0, 0, 0, 0))));
        v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
        v14 = ((uint128_t)v_truncsats16to8x8(extract128_256(v13, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v13));
        v15 = movemask8x16(v_shuffle32x4(v14, v14, 0, 2, 1, 3));
        v16 = v15 & 0x3000;
        v17 = v15 & 0xc00;
        v18 = v15 & 0x300;
        v19 = (uint8_t)v15 & 0xc0;
        v20 = (uint8_t)v15 & 0x30;
        v21 = (uint8_t)v15 & 0xc;
        v22 = (uint8_t)v15 & 3;
        if ((v15 & 0xc000) == 0 || v16 == 0 || v17 == 0 || v18 == 0 || v19 == 0 || v20 == 0 || v21 == 0 || v22 == 0 || v6 == 0 || (v9 & 1) != 0) {
            if (((uint8_t)v9 & 1) != 0) {
                v23 = v8 & 0xfffffffe;
            } else {
                v23 = v8;
            }
            if (__builtin_expect(!!(((uint8_t)v9 & 2) != 0), 0)) {
                v23 = v23 & 0xfffffffd;
            }
            if (((uint8_t)v9 & 4) != 0) {
                v23 = v23 & 0xfffffffb;
            }
            if (((uint8_t)v9 & 8) != 0) {
                v23 = v23 & 0xfffffff7;
            }
            if (((uint8_t)v9 & 0x10) != 0) {
                v23 = v23 & 0xffffffef;
            }
            if (((uint8_t)v9 & 0x20) != 0) {
                v23 = v23 & 0xffffffdf;
            }
            if (((uint8_t)v9 & 0x40) != 0) {
                v23 = v23 & 0xffffffbf;
            }
            if ((int8_t)v9 < 0) {
                v23 = v23 & 0xffffff7f;
            }
            if (__builtin_expect(!!((v9 >> 8) & 1), 0)) {
                v24 = v1 != 0 ? (uint32_t)500 : 0xfffffa24;
                v25 = v7 != v8 ? v24 : v24 - 5000;
                v23 = v23 & 0xfffffeff;
            } else {
                v26 = v1 != 0 ? (uint32_t)500 : 0xfffffa24;
                v27 = v7 != v8 ? v26 : v26 - 5000;
                if (v9 == 0) {
                    v28 = v23;
                    v29 = v6 == 0 ? v27 : v27 - 2000;
                    v30 = a1->f0x70_32;
                    if ((v30 & v28) != 0) {
                        return (uint32_t)v29 + 2000;
                    }
                    return v30 == 0 ? (uint32_t)v29 : (uint32_t)(v29 - 2000);
                }
                v25 = v27;
            }
            v28 = v23;
            v29 = v25 + 500;
            v30 = a1->f0x70_32;
            if ((v30 & v28) != 0) {
                return (uint32_t)v29 + 2000;
            }
            return v30 == 0 ? (uint32_t)v29 : (uint32_t)(v29 - 2000);
        }
        v31 = v1 != 0 ? (uint32_t)500 : 0xfffffa24;
        v32 = v7 != v8 ? v31 : v31 - 5000;
        if (v9 != 0) {
            v28 = v8;
            v29 = v32 + 500;
        } else {
            v28 = v8;
            v29 = v32 - 2000;
        }
        v30 = a1->f0x70_32;
        if ((v30 & v28) != 0) {
            return (uint32_t)v29 + 2000;
        }
        return v30 == 0 ? (uint32_t)v29 : (uint32_t)(v29 - 2000);
    }
    v33 = a1->f0x70_32;
    v34 = a1->f0x74_32;
    v35 = (v33 & a4) == 0 ? (v33 == 0 ? v33 : 0xfffff830) : 2000;
    if (__builtin_expect(!!((v34 & a3) != 0), 1)) {
        v36 = v35 + 500;
    } else if (v34 != 0) {
        v36 = v35 - 2000;
    } else {
        v36 = v35;
    }
    return v36;
}

int32_t sub_144ebc830(struct s_144ebca30_0 *a1, struct s_144ebc830_1 *a2, void *a3)
{
    struct s_144ebc830_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v7, v8;
    uint64_t v4;
    struct s_144ebc830_33 *v6;

    v1 = (struct s_144ebc830_32 *)a2->f0x88_64;
    if (__builtin_expect(!!(0.0f >= v1->f0x18_f32), 1)) {
        return 0;
    }
    v2 = v1->f0x8_16;
    v3 = v1->f0x10_32;
    v4 = sub_144ebc240(v2, v3);
    if (__builtin_expect(!!(((a2 == a3) | ((uint8_t)v4 ^ 1)) == 0), 0)) {
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if (v2 == 0) {
            return v5;
        }
        if (!(*(float_u *)(v1->f0x0_64 + 16) > 0.0f)) {
            return v5;
        }
    }
    v6 = (struct s_144ebc830_33 *)sub_144ebca30(a1, a2, 0, 0);
    if (v6 == NULL) {
        return v4;
    }
    v7 = v6->f0x8_32;
    v8 = v6->f0xc_32;
    if ((int32_t)v7 < 0) {
        if (v8 == 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v8 == 0), 1)) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        if (v7 < v2) {
            if (*(float_u *)(v1->f0x0_64 + (int64_t)(int32_t)v7 * 80 + 16) > 0.0f) {
                return 0;
            }
        }
    }
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef40 < v8);
}

int32_t sub_144ebc920(struct s_144ebc920_0 *a1, struct s_144ebc920_1 *a2)
{
    struct s_144ebc920_32 *v1;
    struct s_144ebc920_33 *v2;
    uint32_t v3, v4, v5, v10;
    uint64_t v6, v9;
    float v7, v8;

    v1 = (struct s_144ebc920_32 *)a2->f0x88_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_144ebc920_33 *)sub_144ebca30(a1, a2, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (!(v1->f0x18_f32 > 0.0f)) {
        return 0;
    }
    v3 = v2->f0x8_32;
    if ((int32_t)v3 >= 0 && v3 < v1->f0x8_16) {
        if (*(float_u *)(v1->f0x0_64 + (int64_t)(int32_t)v3 * 80 + 16) > 0.0f) {
            v4 = v2->f0xc_32;
            v5 = *(uint32_u *)&g_14abbef40;
            if (((v5 <= v4) | (v4 == 0)) == 0) {
                sub_144e52400(&g_146df5b88, v4);
                v6 = *(uint64_u *)&g_146df5b88;
                v7 = v1->f0x18_f32;
                v8 = f32_max_x86(0.0f, v1->f0x14_f32);
                v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v9;
                v10 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (v7 - v8) * 3.051851e-5f, v8) * 1000.0f);
                sub_144e52400(&g_146df5b88, a1->f0x220_32);
                return ((uint64_t)&g_146df5b88 & 0xffffffffffffff00) | (uint8_t)(v5 - v2->f0xc_32 <= v10);
            }
        }
    }
    return 0;
}
