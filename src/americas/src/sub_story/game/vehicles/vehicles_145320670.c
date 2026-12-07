#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145320670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14068b0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/peds/peds_145320be0.h"

void sub_145320670(void)
{
    uint16_t v1, v3;
    uint64_t v2, v12, v15, v17;
    void *v4, *v8;
    int64_t v5, v7;
    struct s_145320670_32 *v6;
    struct s_145320670_33 *v9;
    uint32_t v10, v11, v13, v14, v16, v19;
    bool v18;

    sub_140004b40(&g_147bc1468);
    v1 = *(uint16_u *)&g_147bc1458;
    if (v1 == 0) {
        sub_144d9dab0(&g_147bc1468); return;
    }
    v2 = (uint64_t)v1 + 1;
    do {
        sub_145320840(*(uint64_u *)(*(uint64_u *)&g_147bc1450 + (v2 << 3) - 16));
        v2 = v2 - 1;
    } while (v2 > 1);
    v3 = *(uint16_u *)&g_147bc1458;
    if (v3 == 0) {
        sub_144d9dab0(&g_147bc1468); return;
    }
    v4 = *(ptr_u *)&g_147bc1450;
    v5 = v3;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3) - 8);
        v7 = v5 - 1;
        if (v6->f0x58_32 != 2) goto continue_b6;
        v6->f0x4_32 = 0;
        v8 = (void *)v6->f0x8_64;
        if ((uint64_t)v6 + 16 != (uint64_t)v8 && v8 != NULL) {
            sub_144d9c130(v8);
        }
        v6->f0x0_32 = 4;
        v6->f0x8_64 = 0;
        v9 = *(ptr_u *)&g_149eddc80;
        v10 = ((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32;
        v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v12 = v9->f0x20_64;
        v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
        v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        v15 = v13 & 0x1ffff;
        v16 = v13 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
            v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v15) + 0x100000000);
            v18 = v12 == v17;
            if (v12 != v17) {
                v12 = v18 ? v12 : v17;
            } else {
                break;
            }
        }
        if (v9->f0x18_64 != 0) {
            sub_140189080(v9, v6);
        }
        v4 = *(ptr_u *)&g_147bc1450;
        v19 = *(uint32_u *)&g_147bc1458 - 1;
        *(uint16_u *)&g_147bc1458 = v19;
        *(uint64_u *)(v4 + ((uint64_t)((uint32_t)v7 & 0xffff) << 3)) = *(uint64_u *)(v4 + ((uint64_t)(v19 & 0xffff) << 3));
    continue_b6:
        if (v5 > 1) {
            v5 = v7;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147bc1468); return;
}

void sub_145320840(struct s_145320840_0 *a1)
{
    void *v1, *v10;
    uint32_t v2, v3, v6, v9, v12;
    struct s_145320840_32 *v4;
    uint64_t v5, v11;
    int32_t v7;
    int64_t v8;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    if (a1->f0x58_32 == 0) {
        sub_14068b0f0(a1);
    }
    if (a1->f0x0_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0x58_32;
    if (v2 != 1) {
        v3 = v2;
    } else {
        v4 = (struct s_145320840_32 *)a1->f0x50_64;
        if (v4 != NULL) {
            v5 = *(uint64_u *)(v4->f0x0_64 + 16);
            if (v5 != (uint64_t)class_14631fbe0__vf2) {
                ((fn_t)v5)(v4, class_14631fbe0__vf2);
            } else {
                ((void (*)(FD_ANYARGS))class_14631fbe0__vf2)((struct class_14631fbe0 *)v4, 48);
            }
        }
        v3 = a1->f0x58_32;
    }
    if (v3 == 2) {
        sub_144d9dab0(v1); return;
    }
    if ((uint8_t)sub_145320910(a1) == 0) {
        sub_14068b0f0(a1);
    }
    v6 = a1->f0x4_32;
    v7 = v6 - 1;
    if (v7 < 0) {
        sub_144d9dab0(v1); return;
    }
    v8 = (uint64_t)(uint32_t)v7 + 1;
    v9 = v6;
    for (;;) {
        v10 = (void *)a1->f0x8_64;
        v11 = (uint64_t)v10 + (v8 << 3) - 8;
        if (*(uint64_u *)v11 != 0) goto continue_b12;
        if ((uint32_t)v8 != v9) {
            *(uint64_u *)v11 = *(uint64_u *)(v10 + ((uint64_t)(v9 - 1) << 3));
            v9 = a1->f0x4_32;
        }
        v12 = v9 - 1;
        a1->f0x4_32 = v12;
        v9 = v12;
    continue_b12:
        if (v8 > 1) {
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(v1); return;
}

int8_t sub_145320910(struct s_1453209c0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1453209c0(a1) != 0;
    return v1;
}

void class_14631fbe0__vf2(struct class_14631fbe0 *self)
{
    struct s_1451ab760_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1451ab760_0 *)self->f0x10_64;
    if (v1 == NULL) {
        self->f0x20_32 = 0;
    } else {
        v2 = self->f0x20_32;
        if (v2 == 3) {
            v3 = (uint64_t)self->vt->vf10;
            if (v3 != (uint64_t)class_14631ebf0__vf10) {
                ((fn_t)v3)(self, class_14631ebf0__vf10); return;
            }
            ((void (*)(FD_ANYARGS))class_14631ebf0__vf10)((struct class_14631ebf0 *)self, 208); return;
        }
        if (v2 == 2) {
            v4 = sub_1451ab760(v1, self->f0x24_32);
            self->vt->vf9(self, (uint32_t)v4); return;
        }
        if (v2 == 1) {
            self->vt->vf8(self); return;
        }
        if (v2 == 0) {
            self->vt->vf7(self); return;
        }
    }
    return;
}

int32_t sub_1453209c0(struct s_1453209c0_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v10;
    v256_t v5, v6, v8, v9, v12, v13, v16, v18;
    uint128_t v11, v14, v15, v17, v19, v20;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x8_64;
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = ((uint64_t)v2 + 3) & 0xfffffffffffffffc;
        v8 = zext256_64((uint64_t)v2 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v13 = xor256(v12, v6);
            __unknown("unlifted vpmaskmovq mem=read",   v4,   v10,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
            v10 = v10 + 4;
            v16 = xor256(v_eq64x4(concat256_128(v14, v15), v256(0, 0, 0, 0)), v6);
            v17 = v_sub32x4(v11, ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            if (v7 != v10) {
                v11 = v17;
            } else {
                break;
            }
        }
        v18 = not256(v12);
        v19 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)), v17, v11);
        v20 = v_add32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v3 = v_add32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    }
    sub_144d9dab0(v1);
    return v3;
}

void class_14631ebf0__vf10(struct class_14631ebf0 *self)
{
    int32_t v1, v10, v11;
    void *v2, *v12;
    uint64_t v3, v8;
    struct s_145320ad0_32 *v4;
    uint32_t v5, v6, v9;
    struct s_145320ad0_33 *v7;
    int64_t v13;
    uint8_t local_40[12];

    v1 = self->f0x40_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)self->f0x38_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        if (v5 != 0) {
            v6 = v4->f0x0_32;
            v7 = *(ptr_u *)(self->f0x38_64 + ((uint64_t)(v6 % v5) << 3));
            for (; v7 != NULL; v7 = v7->f0x8_64) {
                if (v6 != v7->f0x0_32) continue;
                v8 = sub_145320be0(self->f0x10_64);
                *(uint64_u *)local_40 = 0;
                *(uint32_u *)&local_40[8] = 0;
                v9 = (uint32_t)sub_14014c950(self->f0x28_32, v4->f0x0_32, local_40);
                if (v9 == 0 || v7->f0x4_32 < v9 || (uint32_t)v8 != 0) break;
                if (self->f0x30_8 != 0) break;
                self->f0x30_8 = 1;
                self->f0x2c_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
        v10 = self->f0x40_32;
        v4 = (struct s_145320ad0_32 *)v4->f0x8_64;
        if (v4 != NULL) goto continue_b18;
        v11 = v3 + 1;
        if (v11 >= v10) goto continue_b18;
        v12 = (void *)self->f0x38_64;
        v13 = (int64_t)v11 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v12 + (v13 << 3) - 8);
            if (v4 != NULL) break;
            if (v13 < v10) {
                v13 = v13 + 1;
            } else {
                break;
            }
        }
        v3 = v13 - 1;
    continue_b18:
        v5 = v10;
    } while (v4 != NULL);
    return;
}
