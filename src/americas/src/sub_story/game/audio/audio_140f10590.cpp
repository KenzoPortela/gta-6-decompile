#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_14180cd50.h"
#include "americas/src/sub_story/game/network/network_14184a2b0.h"
#include "americas/src/sub_story/game/network/network_1419bc810.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722430.h"
#include "americas/src/sub_story/game/audio/audio_145722440.h"
#include "americas/src/sub_story/game/streaming/streaming_145722460.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef83e0.h"

int32_t class_14652c090::vf3(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (__builtin_expect(!!(a2 > 7), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_140f10f10(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 2) {
                    if (a3 == 0) {
                        sub_140f115b0(this);
                    }
                } else {
                    sub_140f108f0(this->f0x88_32);
                }
            } else {
                sub_140f110a0(this);
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 == 0) {
                    sub_140f10920(this);
                }
            } else {
                sub_140f10860(this);
            }
            break;
        case 3:
            return 1;
        case 4:
            if (a3 == 1) {
                sub_140f10dc0(this);
            }
            break;
        case 5:
            if (a3 == 0) {
                sub_140f11550(this);
            }
            break;
        case 6:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 == 0) {
                    sub_140f10900(this);
                }
            } else {
                sub_140f10970(this);
            }
            break;
        case 7:
            if (a3 != 1) {
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_145722430(this);
                }
            } else {
                sub_140f11420(this);
            }
            break;
        default:
            __unreachable();
        }
    } else if (a3 != 1) {
        if (a3 == 0) {
            sub_140f10850(this);
        }
    } else {
        sub_140f106a0(this);
    }
    return 0;
}

void sub_140f106a0(struct class_14652c090 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    ((void (*)(FD_ANYARGS))sub_140f106f0)(a1,   &v1);
    if (a1->f0x98_64 == 0) {
        return;
    }
    v2 = a1->f0xb0_8;
    if (v2 != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_140f10780(a1);
        a1->f0xb0_8 = v3;
    }
    if (a1->f0x44_32 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint32_t)(uint8_t)v3 | 6); return;
    }
    return;
}

void sub_140f106f0(struct class_14652c090 *a1)
{
    uint32_t v1, v2, v3, v7, v11;
    void *v4, *v6, *v9;
    uint64_t v5, v8;
    struct s_1450cb0e0_0 *v10;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x48_64;
        v5 = v2;
        v6 = ((char *)(v4)) + (v5 << 3);
        if (*(uint64_u *)v6 != 0) goto continue_b3;
        v7 = v3 - 1;
        if (v7 != v2) {
            sub_145302dc0(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)v7 << 3)))));
            v5 = a1->f0x44_32 - 1;
            v4 = (void *)a1->f0x48_64;
            v8 = v5;
        } else {
            v8 = v7;
        }
        a1->f0x44_32 = v5;
        v9 = ((char *)(v4)) + (v8 << 3);
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            sub_1450cb0e0(v10, v9);
            v5 = a1->f0x44_32;
        }
        *(uint64_u *)v9 = 0;
        v2 = v2 - 1;
        v3 = v5;
    continue_b3:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < v3);
    return;
}

int8_t sub_140f10780(struct class_14652c090 *a1)
{
    int32_t v1, v8;
    void *v2;
    uint64_t v3, v9, v10;
    struct s_140f10780_32 *v4;
    uint32_t v5, v7;
    struct s_140f10780_33 *v6;

    if (a1->f0x60_32 == 2) {
        return 0;
    }
    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 == NULL) goto continue_b6;
        v5 = v4->f0x9c_32;
        v6 = (struct s_140f10780_33 *)sub_144da10f0(v5);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x3c0_64;
            if ((int16_t)v7 <= -1) {
                v8 = v6->f0x3b8_32;
                if (v8 >= 1) {
                    v9 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v9 << 2) + 850) << 16 == 0xcf0000) break;
                        v9 = v9 + 1;
                        if ((uint64_t)v8 == v9) goto L_b5;
                    }
                    if ((v7 >> 18) & 1) {
                        v10 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v10 << 2) + 850) << 16 == 0x1920000) {
                                return 1;
                            }
                            v10 = v10 + 1;
                        } while ((uint64_t)v8 != v10);
                    }
                }
            }
        }
    L_b5:
        v6 = (struct s_140f10780_33 *)sub_144e23920(v5);
        if ((uint8_t)(uint64_t)v6 != 0) break;
    continue_b6:
        v3 = v3 + 1;
        if (v3 == (uint64_t)v1) {
            return 0;
        }
    }
    return 1;
}

void sub_140f10850(struct class_14652c090 *a1)
{
    a1->f0xb0_8 = 0;
    return;
}

void sub_140f10860(struct class_14652c090 *a1)
{
    uint64_t v1;

    if (a1->f0x91_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140f108e0() == 0), 1)) {
            if (__builtin_expect(!!(a1->f0x44_32 == 0), 0)) {
                v1 = 5;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
            }
            v1 = (uint32_t)a1->f0xbc_8 + 3;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
    }
    if (a1->f0x10_f32 > 10.0f) {
        if (a1->f0x44_32 == 0) {
            v1 = 5;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        v1 = (uint32_t)a1->f0xbc_8 + 3;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if (a1->f0x78_8 == 1 && a1->f0x6c_32 == 0) {
        if (a1->f0x44_32 == 0) {
            v1 = 5;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
        v1 = (uint32_t)a1->f0xbc_8 + 3;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if (*(uint8_t *)&g_146dd58af == 1) {
        sub_140f109a0(a1);
    }
    if (a1->f0x44_32 == a1->f0x40_32) {
        v1 = (uint32_t)a1->f0xbc_8 + 3;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    return;
}

int8_t sub_140f108e0(void)
{
    return *(uint32_u *)&g_14abbef40 > *(uint32_u *)&g_14928db58;
}

void sub_140f108f0(uint32_t a1)
{
    sub_14180d000(a1); return;
}

void sub_140f10900(struct class_14652c090 *a1)
{
    a1->f0xa8_8 = 0;
    a1->f0xac_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x38_16 = 0;
    return;
}

void sub_140f10920(struct class_14652c090 *a1)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x78_8 = 0;
    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 2) + a1->f0x70_64;
        for (;;) {
            v2 = v2 - 4;
            sub_1400771a0(*(uint32_u *)v2);
            if (v2 == a1->f0x70_64) break;
        }
    }
    a1->f0x6c_32 = 0;
    return;
}

void sub_140f10970(struct class_14652c090 *a1)
{
    if (a1->f0x98_64 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
    }
    if (__builtin_expect(!!(a1->f0xa8_8 == 1), 0)) {
        a1->f0xa8_8 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    return;
}

void sub_140f109a0(struct class_14652c090 *a1)
{
    struct s_140f109a0_32 *v1;
    int16_t v2;
    uint32_t v3, v4, v6, v7, v13, v18, v19, v21, v26, v28, v30;
    bool v5, v27, v32, v36;
    uint64_t v8, v9, v10, v15, v16, v17, v20, v25;
    uint128_t v11, v12, v22;
    void *v14;
    v256_t v23, v24;
    uint64_t v29, v31, v33, v34, v35;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[88];
    uint128_t local_d8;
    uint64_t local_c0;

    if (__builtin_expect(!!(a1->f0x78_8 != 0), 1)) {
        return;
    }
    if (a1->f0x79_8 == 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    v1 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_14aad3cd0));
    v2 = a1->f0x38_16;
    v3 = v1->f0x0_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)v1, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = v1->f0x18_32 - v1->f0x1c_32;
            sub_140323580(v1);
            if (__builtin_expect(!!(v6 < v2), 1)) {
                return;
            }
            if (a1->f0x98_64 == 0) {
                v7 = v2;
            } else {
                if (v2 == 0) {
                    a1->f0x78_8 = 1;
                    return;
                }
                v8 = (uint64_t)((uint32_t)v2 << 4) - 16;
                v9 = v2;
                v10 = v2;
                for (;;) {
                    v11 = *(uint128_t *)(a1->f0x30_64 + v8);
                    if ((uint8_t)sub_140759d80(((struct class_14652c420 *)(a1->f0x98_64))) == 0) {
                        ((void (*)(FD_ANYARGS))sub_14075df30)(a1->f0x98_64,   &v12);
                        local_d8 = v11;
                        if ((uint8_t)sub_140b72310(&local_d8, -1.0f, v12, 1.0f) == 0) {
                            v13 = v10 - 1;
                            if (a1->f0xd0_32 - 1 >= v13) {
                                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
                            }
                            if (v9 == (uint32_t)v10) {
                                v7 = v13;
                                goto continue_b28;
                            }
                            v14 = (void *)a1->f0x30_64;
                            v15 = (uint64_t)v13 << 4;
                            *(uint128_t *)(((char *)(v14)) + v8) = *(uint128_t *)(((char *)(v14)) + v15);
                            *(uint128_t *)(a1->f0x30_64 + v15) = v11;
                            v7 = v13;
                            goto continue_b28;
                        }
                    }
                    v7 = v10;
                continue_b28:
                    if (v9 > 1) {
                        v8 = v8 - 16;
                        v9 = v9 - 1;
                        v10 = v7;
                    } else {
                        break;
                    }
                }
            }
            a1->f0x78_8 = 1;
            if (__builtin_expect(!!((int32_t)v7 < 1), 1)) {
                return;
            }
            v16 = (uint64_t)v7 << 4;
            v17 = 0;
            for (;;) {
                local_140 = 0;
                local_144 = 0;
                local_c0 = 16;
                sub_143b58300(a1, &local_148, ((uint64_t)(&local_140)), ((uint64_t)(&local_144)), ((uint64_t)(&local_c0)));
                v18 = local_148;
                v19 = ~v18;
                if ((v19 & 0x3fffff) == 0) break;
                if (a1->f0xbd_8 != 0) {
                    v20 = ((uint64_t)v19 & 0xffffffffffff0000) | 1;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)(0, 0,   &v20);
                }
                if (__builtin_expect(!!(a1->f0x98_64 != 0), 1)) {
                    v21 = v18;
                    goto continue_b40;
                }
                v22 = *(uint128_t *)(a1->f0x30_64 + v17);
                sub_145ef83e0(((struct s_140b9a9a0_0 *)(local_138)));
                v23 = *(v256_u *)&g_1492def50;
                v24 = *(v256_u *)&g_1492def60;
                *(uint64_u *)&local_138[48] = 0;
                *(uint32_u *)&local_138[56] = 0;
                *(uint128_t *)&local_138[64] = 0;
                *(uint8_t *)&local_138[80] = 0;
                *(uint32_u *)&local_138[84] = 13;
                *(v256_u *)local_138 = v23;
                *(v256_u *)&local_138[16] = v24;
                sub_140b9a9a0(((struct s_140b9a9a0_0 *)(local_138)), v18);
                *(uint64_u *)&local_138[48] = local_140;
                *(uint128_t *)&local_138[64] = v22;
                *(uint8_t *)&local_138[80] = a1->f0x94_8;
                *(uint32_u *)&local_138[56] = local_144;
                if ((uint8_t)sub_143b58450(((struct s_143b58450_0 *)(local_138))) == 0) break;
                if ((uint8_t)sub_14184a2b0(1, (uint32_t)v20) == 0) {
                    return;
                }
                v21 = local_148;
                v20 = (uint32_t)v20;
            continue_b40:
                sub_143b585e0(a1, v21, local_140, local_144, ((uint64_t)(&local_c0)), (uint16_t)v20);
                v17 = v17 + 16;
                if (v16 == v17) {
                    return;
                }
            }
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5);
            return;
        }
        v25 = v3;
        v26 = atomic_cas32((uint64_t)v1, v3, v3 + 256);
        v27 = v3 == v26;
        if (v3 != v26) {
            v3 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)v1->f0x8_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = v1->f0x8_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = v1->f0x8_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b21;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = v1->f0x8_64;
        do {
            *(uint64_u *)local_138 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_138) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 8, 1, local_138) != 0) goto L_b21;
            }
            v35 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_138 != (uint64_t)v34);
    L_b21:
        v3 = v25;
    }
}

void sub_140f10dc0(struct class_14652c090 *a1)
{
    int8_t v1;
    uint64_t v2, v6, v8, v10;
    uint32_t v3, v5, v7;
    struct s_1419bc810_0 *v4;
    struct class_1462e68f0 *v9;
    struct s_1419bc810_0 *v11;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a62df8 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e747b0();
        v1 = (uint32_t)v2 != 1;
    }
    v3 = a1->f0x44_32;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x48_64));
        if (v4 == NULL) {
            return;
        }
        sub_1419bc810(v4, 0);
    } else {
        if ((~v1 & !(a1->f0x10_f32 > 1.0f)) != 0) {
            return;
        }
        if (!(a1->f0xa4_f32 > 0.0f)) {
            v5 = v3;
        } else {
            v6 = sub_140b72420();
            v7 = a1->f0x44_32;
            if (__builtin_expect(!!((uint8_t)v6 != 0 || v7 == 0), 0)) {
                v5 = v7;
            } else {
                v8 = 0;
                v5 = v7;
                do {
                    v9 = ((struct class_1462e68f0 *)(*(ptr_u *)(a1->f0x48_64 + (v8 << 3))));
                    if (v9 == NULL) goto continue_b12;
                    if ((uint8_t)sub_140f10ec0(v9, a1->f0xa4_32) != 0) {
                        return;
                    }
                    v5 = a1->f0x44_32;
                continue_b12:
                    v8 = v8 + 1;
                } while (v8 < v5);
            }
        }
        if (v5 == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
        }
        v10 = 0;
        do {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x48_64 + (v10 << 3))));
            if (v11 != NULL) {
                sub_1419bc810(v11, 0);
                v5 = a1->f0x44_32;
            }
            v10 = v10 + 1;
        } while (v10 < v5);
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
}

int8_t sub_140f10ec0(struct class_1462e68f0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)(a1, &local_28,   &v1);
    local_38 = local_28;
    return sub_140b72550(&local_38, v1, a2, 0.0f);
}

void sub_140f10f10(struct class_14652c090 *a1)
{
    uint64_t v1, v2, v5;
    float v3;
    uint128_t v4;
    uint16_t v6;
    void *v7;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x7c_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.00019175345f, -3.1415927f);
    a1->f0x80_32 = (uint32_t)sub_140f112d0(((struct s_140073030_34 *)(a1->f0x28_64)));
    v3 = a1->f0x8c_f32;
    if (__builtin_expect(!!(!(v3 > 0.0f)), 1)) {
        ((void (*)(FD_ANYARGS))sub_140f10fd0)(a1->f0x28_64, a1->f0x40_32, a1->f0x60_32,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    a1->f0x84_f32 = v3;
    if (__builtin_expect(!!(a1->f0x3a_16 != 1), 0)) {
        v5 = 1;
    } else {
        v6 = a1->f0x38_16;
        v7 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v6 + 1;
        *(uint128_t *)(((char *)(v7)) + ((uint32_t)v6 << 4)) = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v5 = 2;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v5); return;
}

void sub_140f10fd0(struct s_140f111b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    uint32_t local_14;

    local_14 = 0;
    if ((uint8_t)sub_140f111b0(a1, &local_14) != 0) {
        v1 = local_14;
    } else {
        v1 = 0x3f9ae148;
    }
    sub_140f11010(v1, a2, a3); return;
}

float sub_140f11010(uint128_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    float v2, v3;
    uint128_t v4;

    if ((uint32_t)(a3 - 1) > 1) {
        if ((uint32_t)a3 != 0) {
            v1 = 0x3f800000;
        } else {
            v2 = *(float_u *)&g_14926ab08;
            v1 = as_u32(f32_sqrt(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * 0.31830987f * ((float)(int64_t)(uint64_t)a2 * v2)) * v2);
        }
    } else {
        v3 = *(float_u *)&g_14926ab08;
        v4 = powf(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * (float)(int64_t)(uint64_t)a2 * v3, 0.33333334f);
        v1 = as_u32(as_f32((uint32_t)v4) * v3);
    }
    return as_f32(v1);
}

void sub_140f110a0(struct class_14652c090 *a1)
{
    uint64_t v1;
    uint16_t v2, v3;
    int32_t v4;

    if (a1->f0x90_8 == 1) {
        if ((uint8_t)sub_143b5b9d0(a1) != 0) {
            v1 = 5;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
    }
    v2 = a1->f0x38_16;
    if (a1->f0x60_32 > 2) {
        v3 = v2;
    } else {
        sub_140f11120(a1);
        v3 = a1->f0x38_16;
    }
    if (v3 == a1->f0x3a_16) {
        v1 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!(v2 >= v3), 1)) {
        v4 = a1->f0xc0_32 + 1;
        a1->f0xc0_32 = v4;
        if (v4 >= *(int32_u *)&g_14926ab1c) {
            v1 = 5;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
        }
    }
    return;
}

void sub_140f11120(struct class_14652c090 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_58[80];

    v1 = a1->f0x3a_16 - (uint32_t)a1->f0x38_16;
    v2 = sub_140f11470(a1->f0x88_32, local_58, (uint32_t)(v1 < 5 ? v1 : 5));
    if ((uint32_t)v2 != 0) {
        sub_140f11170(a1, local_58, (uint32_t)v2);
    }
    return;
}

void sub_140f11170(struct class_14652c090 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v5;
    uint16_t v3;
    void *v4;

    if (a3 >= 1) {
        v1 = (uint64_t)(uint32_t)a3 << 4;
        v2 = 0;
        do {
            v4 = (void *)a1->f0x30_64;
            v3 = a1->f0x38_16;
            a1->f0x38_16 = v3 + 1;
            v5 = v2 + 16;
            *(uint128_t *)(((char *)(v4)) + ((uint32_t)v3 << 4)) = *(uint128_t *)(((char *)(a2)) + v2);
            v2 = v5;
        } while (v1 != v2);
    }
    return;
}

int8_t sub_140f111b0(struct s_140f111b0_0 *a1, void *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v15;
    float v4, v6, v12;
    void *v7, *v11;
    uint32_t v8;
    struct s_140f111b0_32 *v9;
    struct s_140f111b0_33 *v10;
    struct s_140f111b0_34 *v13;
    uint128_t v14;
    uint32_t local_6c;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0.0f;
    v5 = v1;
    v6 = 0.0f;
    do {
        v7 = (void *)a1->f0x10_64;
        sub_144f52410(v7, &local_6c, (uint32_t)v2);
        v8 = local_6c;
        if ((~v8 & 0x3fffff) == 0) goto continue_b7;
        v9 = (struct s_140f111b0_32 *)sub_144e929d0(v8);
        if (v9 == NULL) goto continue_b7;
        v10 = (struct s_140f111b0_33 *)sub_1450f80c0(v9->f0x264_32);
        if (v10 == NULL) {
            return 0;
        }
        if (v10->f0x0_32 != 0xf6a70676) {
            v11 = ((char *)(v7)) + v3;
            v12 = *(float_u *)(((char *)(v11)) + 16);
            v4 = v12 + v4;
            v13 = (struct s_140f111b0_34 *)sub_140f113f0(((struct s_140ddcff0_33 *)(v10)), ((struct s_1400bf7d0_0 *)(v11)));
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(sub_14122b490(((void *)(v13->f0x8_64)), v13->f0x10_16, 2), 20,   &v14);
            v5 = a1->f0x18_16;
            v6 = f32_fma(v12, as_f32((uint32_t)v14), v6);
        }
    continue_b7:
        v2 = v2 + 1;
        v15 = v5;
        v3 = v3 + 72;
    } while (v2 < v15);
    if (v4 > 1e-6f) {
        *(float_u *)a2 = v6 / v4;
        return 1;
    }
    return 0;
}

float sub_140f112d0(struct s_140f112d0_0 *a1)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    float v6, v7, v12;
    uint32_t v8;
    struct s_140f112d0_32 *v9;
    struct s_140f112d0_33 *v10;
    struct s_140f112d0_34 *v11;
    uint32_t local_6c;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return *(float_u *)&g_14926ab04 * 0.017453292f;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    v6 = 0.0f;
    v7 = 0.0f;
    do {
        sub_144f52410(v2, &local_6c, (uint32_t)v3);
        v8 = local_6c;
        if ((~v8 & 0x3fffff) == 0) goto continue_b7;
        v9 = (struct s_140f112d0_32 *)sub_144e929d0(v8);
        if (v9 == NULL) goto continue_b7;
        v10 = (struct s_140f112d0_33 *)sub_1450f80c0(v9->f0x264_32);
        if (v10 == NULL) {
            return 0.0f;
        }
        if (v10->f0x0_32 != 0xf6a70676) {
            v11 = (struct s_140f112d0_34 *)sub_140f113f0(((struct s_140ddcff0_33 *)(v10)), ((struct s_1400bf7d0_0 *)(((char *)(v2)) + v4)));
            v2 = (void *)a1->f0x10_64;
            v12 = *(float_u *)(((char *)(v2)) + v4 + 16);
            v7 = v12 + v7;
            v6 = f32_fma(v12, *(float_u *)(((char *)(sub_144db6300(v11->f0x20_64, v11->f0x28_64))) + 272), v6);
            v5 = a1->f0x18_16;
        }
    continue_b7:
        v3 = v3 + 1;
        v4 = v4 + 72;
    } while (v3 < v5);
    if (v7 > 1e-6f) {
        return v6 * 0.017453292f / v7;
    }
    return *(float_u *)&g_14926ab04 * 0.017453292f;
}

uint64_t sub_140f113f0(struct s_144fb8980_0 *a1, struct s_14506ce90_0 *a2)
{
    uint64_t v1;

    v1 = sub_1409f5800(a2);
    return ((uint64_t)(sub_144fb8980(a1, (uint32_t)v1, 0)));
}

void sub_140f11420(struct class_14652c090 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x98_64 == 0) {
        v1 = 3;
    } else {
        v2 = sub_144dc06c0(a1->f0xb4_32);
        if (__builtin_expect(!!((uint32_t)v2 <= a1->f0xb8_32), 1)) {
            return;
        }
        a1->f0xb0_8 = 0;
        v1 = 6;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

int32_t sub_140f11470(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_140f11470_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v9;
    void *v5, *v8;
    uint8_t v7;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14928dac0));
    if (v1->f0xc_32 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v2 = 1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)(v2 - 1) & 0x1ffff;
        v7 = (v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0);
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = ((char *)(v5)) + v6 * v1->f0x8_32;
            if (*(uint32_u *)(((char *)(v8)) + 112) == a1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8, &local_58, v7)   != 0) {
                    v9 = v3 + 1;
                    v4 = v4 + 1;
                    *(uint128_t *)(((char *)(a2)) + ((uint64_t)v3 << 4)) = local_58;
                    VCALL(v8, 0)(v8, 1);
                    v3 = v9;
                }
            }
        }
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14928dac0));
        if ((uint32_t)v2 >= v1->f0xc_32) {
            return v4;
        }
        v2 = (uint32_t)v2 + 1;
    } while (v4 < a3);
    return v4;
}

void sub_140f11550(struct class_14652c090 *a1)
{
    uint64_t v1;
    struct s_1419bc810_0 *v2;

    if (__builtin_expect(!!(a1->f0x44_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x48_64 + (v1 << 3))));
        if (v2 != NULL) {
            if ((uint8_t)sub_144f4e390(((uint64_t)(v2)), 23) == 0) {
                sub_1419bc810(v2, 0);
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x44_32) break;
    }
    return;
}

void sub_140f115b0(struct class_14652c090 *a1)
{
    uint32_t v1, v5, v11;
    uint128_t v2, v10, v12;
    struct s_140f115b0_32 *v3;
    float v4;
    struct s_140f115b0_33 *v6;
    struct s_144fb8980_0 *v7;
    struct s_140f115b0_34 *v8;
    struct s_140f115b0_35 *v9;
    uint8_t v13;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0xc0_32 = 0;
    v1 = a1->f0x60_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            if (v1 == 0) {
                v2 = a1->f0x84_32;
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                sub_143b5be30(a1->f0x88_32, a1->f0x3a_16, &local_58, v2);
            }
        } else {
            v3 = (struct s_140f115b0_32 *)a1->f0x28_64;
            if (v3->f0x18_16 == 0) {
                v4 = -1.0f;
            } else {
                sub_144f52410(((void *)(v3->f0x10_64)), &local_5c, 0);
                v5 = local_5c;
                if ((~v5 & 0x3fffff) == 0) {
                    v4 = -1.0f;
                } else {
                    v6 = (struct s_140f115b0_33 *)sub_144e929d0(v5);
                    if (v6 == NULL) {
                        v4 = -1.0f;
                    } else {
                        v7 = (struct s_144fb8980_0 *)sub_1450f80c0(v6->f0x264_32);
                        if (v7 == NULL) {
                            v4 = -1.0f;
                        } else {
                            v8 = (struct s_140f115b0_34 *)sub_144fb8980(v7, 0xffffffff, 0);
                            v9 = (struct s_140f115b0_35 *)sub_144db6300(v8->f0x20_64, v8->f0x28_64);
                            v10 = sub_145722440(v9->f0x1fc_32);
                            v4 = f32_max_x86(v9->f0x1b8_f32, as_f32((uint32_t)v10));
                        }
                    }
                }
            }
            v11 = a1->f0x84_32;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            sub_145722460(a1->f0x88_32, a1->f0x3a_16, &local_48, 0.0, v11, 0xbf800000, v4);
        }
    } else {
        v13 = a1->f0x92_8;
        v12 = a1->f0x84_32;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_140f11730(a1->f0x88_32, a1->f0x3a_16, &local_38, v12, v13);
    }
    return;
}

void sub_140f11730(uint32_t a1, uint32_t a2, void *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_140d73390_16 *v3;
    uint128_t local_48;

    if (a2 != 0) {
        v1 = a5;
        v2 = a2 - 1;
        for (;;) {
            local_48 = *(uint128_t *)a3;
            v3 = (struct s_140d73390_16 *)sub_140d73390(a1, &local_48, a4, v1, 0);
            v4 = v2 - 1;
            if (v3 == NULL || v2 == 0) {
                break;
            } else {
                v2 = v4;
            }
        }
    }
    return;
}
