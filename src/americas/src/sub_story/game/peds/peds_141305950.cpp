#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_143865f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

uint64_t class_1465c7080::vf4(struct s_1400016d0_33 *a2)
{
    struct s_141306240_0 *v1;
    struct s_141305950_32 *v2, *v5;
    uint64_t v3;
    uint128_t v4;
    float v6;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_141306240_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_141306240(v1, ((struct s_140213530_1 *)(this->f0x10_64)), this, 0);
    }
    v2 = (struct s_141305950_32 *)this->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0), 0)) {
        v3 = sub_145073ad0(1, 1, 0);
        v2 = (struct s_141305950_32 *)this->f0x18_64;
    } else {
        v3 = 0;
    }
    this->f0x59_8 = v3;
    this->f0x5c_32 = (uint32_t)sub_1405630f0(v2);
    this->f0x60_32 = (uint32_t)this->sub_141305b70(a2);
    v4 = *(uint32_u *)(((char *)(sub_141305a40(((void *)(this->f0x30_64))))) + 20);
    v5 = (struct s_141305950_32 *)this->f0x18_64;
    if (v5 != NULL) {
        v5 = (struct s_141305950_32 *)sub_144dd7540(v5->f0x9c_32);
        if (v5 != NULL) {
            v6 = *(float_u *)(((char *)((void *)v5)) + 2312);
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), (uint128_t)as_u32(v6), v4);
            if ((*(uint8_t *)(((char *)((void *)v5)) + 19) & 8) != 0) {
                this->f0x48_8 = 0;
            }
        }
    }
    this->f0x54_32 = (uint32_t)sub_141305a70(v4, this->f0x60_32, this->f0x50_32);
    return (uint64_t)v5;
}

void *sub_141305a40(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x6c0950e9)   != 0 ? a1 : NULL;
}

float sub_141305a70(float a1, uint128_t a2, float a3)
{
    float v1, v2;
    uint32_t v3;

    if (a1 != 0.0f) {
        v1 = (as_f32((uint32_t)a2) - a3) / a1;
        v2 = as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v3 = as_u32(f32_max_x86(v2, v1));
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

void sub_141305aa0(struct s_141305aa0_0 *a1, struct s_141305aa0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x18_64 != 0) {
        v1 = (void *)sub_140562ed0(a1->f0x20_32, a2->f0x9c_32);
        if (v1 != NULL) {
            a1->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a1->f0x38_32);
            a1->f0x4c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, a1->f0x38_32);
            v2 = sub_141305b10(a2, a1->f0x20_32);
            a1->f0x40_64 = v2;
            if (v2 != 0) {
                return;
            }
        }
    }
    a1->f0x48_8 = 0;
    return;
}

uint64_t sub_141305b10(struct s_144db62b0_0 *a1, uint32_t a2)
{
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_44 = a2;
    *(ptr_u *)local_38 = &local_44;
    *(ptr_u *)&local_38[8] = &local_40;
    local_40 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143865f90;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14047d1c0(a1, ((struct s_140007b80_0 *)(local_28)));
    return local_40;
}

float class_1465c7080::sub_141305b70(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    struct s_141305b70_32 *v2;
    struct s_141305b70_33 *v3;
    float v4, v22, v23, v24, v25, v26, v27, v28, v30, v31;
    uint64_t v5, v8, v9, v10, v11, v13, v15, v16, v18;
    uint16_t v6;
    struct s_141305b70_34 *v7, *v12;
    void *v14, *v17;
    struct s_141305b70_35 *v19;
    struct s_141305b70_36 *v20;
    uint128_t v21, v29, v32;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0;
    local_40 = 0;
    local_38 = 0;
    if ((uint8_t)this->sub_141305d70(a2, &local_30, &local_38, ((uint64_t)(&local_40))) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141305b70_32 *)a2->f0x20_64;
        v3 = (struct s_141305b70_33 *)local_30;
        if (v2 == NULL) {
            v4 = 0.0f;
        } else {
            v5 = v2->f0x60_64;
            v6 = v3->f0x28_16;
            if (__builtin_expect(!!(v3->f0x18_8 == 0), 0)) {
                if (v6 == 0) {
                    v4 = 0.0f;
                    goto L_b8;
                }
                v7 = (struct s_141305b70_34 *)v3->f0x20_64;
                v8 = (uint32_t)v6 << 4;
                v9 = 0;
                while (*(uint64_u *)(((char *)((void *)v7)) + v9) != v5) {
                    v9 = v9 + 16;
                    if (v8 == v9) {
                        v4 = 0.0f;
                        goto L_b8;
                    }
                }
                v10 = v6;
            } else {
                if (v6 == 0) {
                    v4 = 0.0f;
                    goto L_b8;
                }
                v7 = (struct s_141305b70_34 *)v3->f0x20_64;
                v11 = v6;
                v12 = v7;
                do {
                    v13 = v11 >> 1;
                    v14 = ((char *)((void *)v12)) + (v13 << 4);
                    v15 = *(uint64_u *)v14;
                    v11 = v15 >= v5 ? v13 : ~v13 + v11;
                    v12 = (struct s_141305b70_34 *)(v15 < v5 ? (uint64_t)v14 + 16 : (uint64_t)v12);
                } while ((int64_t)v11 > 0);
                if (__builtin_expect(!!((uint64_t)v12 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v12->f0x0_64 != v5), 1)) {
                    v4 = 0.0f;
                    goto L_b8;
                }
                v10 = v6;
            }
            do {
                v16 = v10 >> 1;
                v17 = ((char *)((void *)v7)) + (v16 << 4);
                v18 = *(uint64_u *)v17;
                v10 = v18 >= v5 ? v16 : ~v16 + v10;
                v7 = (struct s_141305b70_34 *)(v18 < v5 ? (uint64_t)v17 + 16 : (uint64_t)v7);
            } while ((int64_t)v10 > 0);
            v4 = v7->f0x8_f32;
        }
    L_b8:
        if (v3->f0x0_8 == 1) {
            v20 = (struct s_141305b70_36 *)local_38;
            v19 = (struct s_141305b70_35 *)local_40;
            v21 = v19->f0x0_32;
            v23 = this->f0x5c_f32;
            v22 = v20->f0x0_f32;
        } else {
            v19 = (struct s_141305b70_35 *)local_40;
            v20 = (struct s_141305b70_36 *)local_38;
            v25 = v19->f0x0_f32;
            v24 = this->f0x5c_f32;
            v22 = v20->f0x0_f32;
            v21 = (uint128_t)as_u32(v25);
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v22), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_min_x86(v25, v24))));
        }
        v26 = as_f32((uint32_t)v21) - v22;
        v27 = v19->f0x4_f32;
        v28 = v20->f0x4_f32;
        if (!(v26 >= 1e-6f)) {
            v29 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= v23), 0, 32), (uint128_t)as_u32(v27), (uint128_t)as_u32(v28));
        } else {
            v30 = (v23 - v22) / v26;
            v29 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))), v27 - v28, v28));
        }
        v31 = f32_min_x86(v28, v27);
        v32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v31), 0, 32), (uint128_t)as_u32(v31), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v28, v27), as_f32((uint32_t)v29))));
        v1 = as_u32(as_f32((uint32_t)v32) + v4);
    }
    return as_f32(v1);
}

int8_t class_1465c7080::sub_141305d70(struct s_1400016d0_33 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v15, *v16, *v22, *v23, *v24;
    struct s_141305d70_32 *v2;
    struct s_141305d70_33 *v3;
    uint32_t v4, v8;
    uint8_t v5, v6, v7;
    struct s_141305d70_37 *v9;
    uint64_t v11, v13, v14, v20, v21;
    float v12, v17, v19, v25;
    uint16_t v18;

    v1 = (void *)a5;
    v2 = (struct s_141305d70_32 *)sub_144ed5c20(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141305d70_33 *)sub_1413060a0(v2->f0x70_64, ((struct class_1463e5de0 *)(a2->f0x20_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(this->f0x18_64 + 156);
    v5 = *(uint8_t *)(sub_144e59150(v4) + 43);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4) != 0), 0)) {
        v6 = (uint8_t)sub_145073ad0(1, 1, 0);
    } else {
        v6 = 0;
    }
    v7 = (v5 & 8) >> 3;
    v8 = *(uint32_u *)(((char *)(sub_141305a40(((void *)(this->f0x30_64))))) + 16);
    v9 = (struct s_141305d70_37 *)sub_141305f70(((struct s_141305f70_0 *)(v3->f0x10_64)), v8, v7, v6);
    *(ptr_u *)a3 = v9;
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x10_16 == 0) {
        v10 = *(ptr_u *)v1;
        v11 = *(uint64_u *)a4;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                return 1;
            }
        }
    } else {
        v12 = this->f0x5c_f32;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)a4;
            v16 = (void *)(v9->f0x8_64 + v13);
            v17 = *(float_u *)v16;
            if ((v15 == NULL || v17 > *(float_u *)v15) && v12 >= v17) {
                *(ptr_u *)a4 = v16;
            }
            v10 = *(ptr_u *)v1;
            if ((v10 == NULL || *(float_u *)v10 > v17) && v17 > v12) {
                *(ptr_u *)v1 = v16;
                v10 = v16;
            }
            v9 = ((struct s_1400682f0_33 *)(*(ptr_u *)a3));
            v14 = v14 + 1;
            v18 = v9->f0x10_16;
            v13 = v13 + 8;
        } while (v14 < v18);
        v11 = *(uint64_u *)a4;
        if (__builtin_expect(!!(v11 != 0 && v10 != NULL), 0)) {
            return 1;
        }
        if (__builtin_expect(!!(v18 != 0), 0)) {
            v19 = this->f0x5c_f32;
            v20 = 0;
            v21 = 0;
            v22 = v10;
            do {
                v23 = *(ptr_u *)a4;
                v24 = (void *)(v9->f0x8_64 + v20);
                v25 = *(float_u *)v24;
                if ((v23 != NULL && !(*(float_u *)v23 > v25)) || !(v25 > v19)) {
                    if (__builtin_expect(!!(v10 == NULL), 0)) {
                        if (!(v19 >= v25)) {
                            v10 = NULL;
                            goto continue_b31;
                        }
                    } else if (!(v25 > *(float_u *)v10) || !(v19 >= v25)) goto continue_b31;
                }
                *(ptr_u *)a4 = v24;
                *(ptr_u *)v1 = v24;
                v9 = ((struct s_1400682f0_33 *)(*(ptr_u *)a3));
                v10 = v24;
                v22 = v24;
            continue_b31:
                v21 = v21 + 1;
                v20 = v20 + 8;
            } while (v21 < v9->f0x10_16);
            v11 = *(uint64_u *)a4;
            v10 = v22;
        }
    }
    if (__builtin_expect(!!(v11 == 0), 1)) {
        return 0;
    }
    if (v10 != NULL) {
        v9 = NULL;
        return 1;
    }
    return 0;
}

void *sub_141305f70(struct s_141305f70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1, v15;
    struct s_141305f70_32 *v2, *v6, *v11;
    uint64_t v3, v4, v5, v7, v10, v12, v17, v18;
    void *v8, *v13, *v16, *v19;
    uint32_t v9, v14;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (a1->f0x10_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141305f70_32 *)a1->f0x18_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v4) != a2) {
            v4 = v4 + 24;
            if (v3 == v4) {
                return NULL;
            }
        }
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141305f70_32 *)a1->f0x18_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_141305f70_32 *)(v9 < a2 ? (uint64_t)v8 + 24 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v2 + (uint64_t)v1 * 24 || v6->f0x0_32 != a2) {
            return NULL;
        }
    }
    if (v1 == 0) {
        return NULL;
    }
    v10 = v1;
    v11 = v2;
    do {
        v12 = v10 >> 1;
        v13 = ((char *)((void *)v11)) + ((v12 + (v10 & 0xfffffffffffffffe)) << 3);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= a2 ? v12 : ~v12 + v10;
        v11 = (struct s_141305f70_32 *)(v14 < a2 ? (uint64_t)v13 + 24 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 == (uint64_t)v2 + (uint64_t)v1 * 24 || v11->f0x0_32 != a2) {
        return NULL;
    }
    v15 = v11->f0x10_16;
    if (v15 == 0) {
        return NULL;
    }
    v16 = (void *)v11->f0x8_64;
    v17 = (uint32_t)v15 << 3;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(((char *)(v16)) + v18);
        if (*(uint8_t *)(((char *)(v19)) + 1) == a3 && *(uint8_t *)(((char *)(v19)) + 2) == a4) {
            return v19;
        }
        v18 = v18 + 8;
    } while (v17 != v18);
    return NULL;
}

void *sub_1413060a0(uint64_t a1, struct s_1413060a0_1 *a2)
{
    uint64_t v1, v6, v7, v12, v13, v16, v21, v22, v27, v28;
    struct s_1413060a0_32 *v2;
    uint32_t v3, v8, v14, v15, v17, v19, v23, v29, v30, v31;
    void *v4, *v5, *v11, *v20, *v26;
    struct s_1413060a0_33 *v9;
    uint32_t v10, v25;
    struct s_1413060a0_35 *v18;
    struct s_1413060a0_36 *v24;

    if (a2 == NULL) {
        return (void *)a1;
    }
    v1 = a2->f0x60_64;
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (__builtin_expect(!!(((v1 == 0) | (v2 == NULL)) != 0), 1)) {
        return (void *)a1;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            return (void *)a1;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1413060a0_33 *)(((char *)(v5)) + v8));
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return (void *)a1;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return (void *)a1;
        }
        v11 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_1413060a0_33 *)(((char *)(v5)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == v1) break;
            if (v16 > v1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return (void *)a1;
            }
        }
    }
    if (v9 == NULL) {
        return (void *)a1;
    }
    if (v9->f0x19_8 != 1) {
        return (void *)a1;
    }
    v17 = *(uint32_u *)(v9->f0x10_64 + 264);
    if (v17 == 0) {
        return (void *)a1;
    }
    v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82038));
    if (v18 == NULL) {
        return (void *)a1;
    }
    if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
        v19 = v18->f0x14_32;
        if (v19 != 0) {
            v20 = (void *)v18->f0x18_64;
            v21 = (uint64_t)v19 << 2;
            v22 = 0;
            do {
                v23 = *(uint32_u *)(((char *)(v20)) + v22);
                v24 = ((struct s_140049890_34 *)(((char *)(v5)) + v23));
                if (*(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) != v17) goto continue_1413061d0;
                if (__builtin_expect(!!(v24 != NULL && v24->f0x19_8 != 0), 0)) {
                    a1 = (uint64_t)v24;
                }
                return (void *)a1;
            continue_1413061d0:
                v22 = v22 + 4;
            } while (v21 != v22);
        }
    } else {
        v25 = v18->f0x14_32 - 1;
        if (v25 < 0) {
            return (void *)a1;
        }
        v26 = (void *)v18->f0x18_64;
        v27 = 0;
        v28 = (uint32_t)v25;
        do {
            v29 = (uint32_t)(v27 + v28) >> 1;
            v30 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v29 << 2));
            v24 = ((struct s_140049890_34 *)(((char *)(v5)) + v30));
            v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v24 : (uint64_t)v30) + 32);
            if (v31 == v17) {
                if (__builtin_expect(!!(v24 != NULL && v24->f0x19_8 != 0), 0)) {
                    a1 = (uint64_t)v24;
                }
                return (void *)a1;
            }
            if (v31 > v17) {
                v28 = v29 - 1;
            } else {
                v27 = v29 + 1;
            }
        } while ((int32_t)v27 <= (int32_t)v28);
    }
    return (void *)a1;
}

void sub_141306240(struct s_141306240_0 *a1, struct s_141306240_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v19, v31, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v52, v53, v55,
        v56, v58, v62;
    uint32_t v3, v4, v6, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v35, v36, v37, v54, v57, v61, v63;
    uint8_t v5;
    void *v7, *v11, *v27, *v48, *v50, *v51, *v59;
    uint128_t v12, v33, v60;
    struct s_1403dbe00_1 *v32;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    local_b8 = (uint64_t)a3;
    local_c1 = a4;
    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v6 = a1->f0x0_32;
        v7 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v8 = v6 - 1;
            v9 = v4;
            for (;;) {
                v10 = v9 & v8;
                v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + (v15 << 4) + 16) == (uint64_t)a2) {
                            v16 = v6 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 == v16), 1)) {
                                v18 = v16;
                                v19 = ((v18 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272) + 24;
                                sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v19)), local_b8, local_c1);
                                return;
                            }
                            v20 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                    v18 = v20;
                                    v19 = ((v18 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272) + 24;
                                    sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v19)), local_b8, local_c1);
                                    return;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v16 != v20);
                            v18 = v16;
                            v19 = ((v18 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272) + 24;
                            sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v19)), local_b8, local_c1);
                            return;
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 != v6 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v11)) + v25) = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v10 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (__builtin_expect(!!(v28 == v30), 0)) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = ((v29 & 0xf) << 4) + ((uint64_t)v27 + (uint64_t)(v29 >> 4) * 272);
                v19 = v31 + 24;
                *(ptr_u *)(v31 + 16) = a2;
                v32 = (struct s_1403dbe00_1 *)sub_144f97130(40);
                *(v256_u *)v32 = v256(0, 0, 0, 0);
                sub_14528eee0(v32);
                *(uint128_u *)(((char *)((void *)v32)) + 24) = 0;
                *(ptr_u *)v19 = v32;
                local_b0 = (uint64_t)sub_1403b63e0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), v32, 0, &local_b0, 8);
                *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
                v33 = *(uint128_u *)local_88;
                v34 = *(uint64_u *)&local_88[24];
                *(uint64_u *)&local_a8[24] = v34;
                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_88[16];
                *(uint128_u *)local_a8 = v33;
                sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), v32, 0xd0303ea8, local_a8, 0, 1);
                break;
            }
            v35 = v24;
            v36 = v6;
        } else {
            v35 = 0;
            v36 = 0;
        }
        v37 = v35 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = (v43 >> 4) * 272;
        v45 = sub_144d9c140(16, v44);
        a1->f0x8_64 = v45;
        a1->f0x0_32 = (uint32_t)(v43 >> 4);
        v46 = 0;
        do {
            *(uint64_u *)(v45 + v46) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v45 + v46))) + 8) = 0x8080808080808080;
            v46 = v46 + 272;
        } while (v44 != v46);
        if (v36 != 0) {
            v47 = (uint64_t)v36 * 272 + (uint64_t)v7;
            v48 = v7;
            for (;;) {
                local_c0 = (uint64_t)v48 + 16;
                v49 = 0;
                do {
                    v50 = ((char *)(v48)) + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b26;
                    v51 = (void *)a1->f0x8_64;
                    v52 = v49 << 4;
                    v53 = *(uint64_u *)(local_c0 + v52);
                    v54 = a1->f0x0_32 - 1;
                    v55 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                    v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                    v57 = (v56 >> 33) ^ v56;
                    v58 = (v57 >> 7) & v54;
                    for (;;) {
                        v59 = ((char *)(v51)) + v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v54;
                    }
                    v62 = v52 + local_c0;
                    v63 = ctz32(v61);
                    *(uint8_t *)(((char *)(v59)) + v63) = (uint8_t)v57 & 0x7f;
                    *(uint128_u *)(((char *)(v59)) + (v63 << 4) + 16) = *(uint128_u *)v62;
                    *(uint8_t *)v50 = 128;
                continue_b26:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v48 = ((char *)(v48)) + 272;
                if ((uint64_t)v48 == v47) break;
            }
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    sub_1413066d0(((struct s_140070840_0 *)(*(uint64_u *)v19)), local_b8, local_c1);
    return;
}

void sub_1413066d0(struct s_1413066d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v22, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v50, v52, v53, v55;
    uint32_t v3, v4, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v29, v30, v31, v33, v51, v54, v58, v59;
    uint8_t v5, v6;
    void *v8, *v14, *v28, *v44, *v45, *v47, *v48, *v49, *v56;
    uint128_t v15, v57;
    uint8_t local_71;
    uint64_t local_70;

    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = a3;
    for (;;) {
        v7 = a1->f0x18_32;
        v8 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = v4;
            for (;;) {
                v13 = v12 & v11;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v14)) + (v18 << 4) + 16) == a2), 0)) {
                            v19 = v7 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) {
                                return;
                            }
                            v21 = v19 - 1;
                            v22 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v22 >> 4) * 272 + ((uint32_t)v22 & 0xf)))) {
                                    return;
                                }
                                if (v21 != (uint32_t)v22) {
                                    v22 = (uint32_t)(v22 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v23 = (v17 - 1) & v17;
                        if (v23 == 0) break;
                        v17 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v24 != 0) break;
                v12 = v13 + 1;
            }
            v25 = a1->f0x1c_32;
            if (__builtin_expect(!!(v25 != v7 * 1392 / 100), 1)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v14)) + v26) = v5;
                a1->f0x1c_32 = a1->f0x1c_32 + 1;
                v27 = (v13 << 4) | v26;
                v28 = (void *)a1->f0x20_64;
                v29 = a1->f0x18_32 << 4;
                if (__builtin_expect(!!(v27 == v29), 1)) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = ((v30 & 0xf) << 4) + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 272);
                *(uint64_u *)(v32 + 16) = a2;
                *(uint8_t *)(v32 + 24) = v6;
                break;
            }
            v9 = v25;
            v10 = v7;
        }
        v33 = v9 << 1;
        local_71 = v6;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = v39 >> 4;
        v41 = v40 * 272;
        v42 = sub_144d9c140(16, v41);
        a1->f0x20_64 = v42;
        a1->f0x18_32 = (uint32_t)(v39 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 272;
        } while (v41 != v43);
        if (v10 != 0) {
            v40 = (uint64_t)v10 * 272 + (uint64_t)v8;
            v44 = v8;
            for (;;) {
                v45 = ((char *)(v44)) + 16;
                local_70 = (uint64_t)v45;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b35;
                    v48 = (void *)a1->f0x20_64;
                    v49 = ((char *)(v45)) + (v46 << 4);
                    v50 = *(uint64_u *)v49;
                    v51 = a1->f0x18_32 - 1;
                    v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                    v54 = (v53 >> 33) ^ v53;
                    v55 = (v54 >> 7) & v51;
                    for (;;) {
                        v56 = ((char *)(v48)) + v55 * 272;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v51;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v54 & 0x7f;
                    *(uint128_u *)(((char *)(v56)) + (v59 << 4) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b35:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 272;
                if ((uint64_t)v44 == v40) break;
            }
        }
        v6 = v6;
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    return;
}

void class_1465c7020::vf4(struct s_1400016d0_33 *a2)
{
    struct s_141306240_0 *v1;
    uint64_t v2;

    sub_141305aa0(this, a2);
    v1 = (struct s_141306240_0 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->vt->vf10(this);
    sub_141306240(v1, ((struct s_140213530_1 *)(this->f0x10_64)), this, (uint8_t)v2); return;
}
