#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1425383c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8a00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/scene/scene_1432eeb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

struct class_1461fb3a0 *class_1461fb3a0::deleting_dtor(uint32_t a2)
{
    struct s_1425383c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142538ec0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1461fb3a0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x389783cf) | (a2 == 0x67313ee6);
}

void *class_1461fb3a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x67313ee6;
    return a2;
}

void class_1461fb3a0::vf5()
{
    struct s_1425384c0_32 *v1;
    int32_t v2, v3, v4;
    uint128_t v5;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_1425384c0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(this->f0x3c_32 - 1 > 1), 0)) {
        v2 = 0x3f800000;
    } else {
        v2 = (uint32_t)sub_142538e70(((struct s_140c31bb0_33 *)(v1)));
    }
    this->f0x2c_32 = v2;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_21();
    sub_14505b690(((struct class_1465eac40 *)(local_48)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v3 = this->f0x2c_32;
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_48[8] + 32), &local_4c);
    sub_1400b09a0(((struct class_1462e6510 *)(v1->f0x340_64)), local_4c, v3);
    if (this->f0x41_8 != 1) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_48[8] + 36), &local_54);
        sub_1400b09f0(((struct class_1462e6510 *)(v1->f0x340_64)), local_54);
    } else {
        v4 = this->f0x34_32;
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_48[8] + 36), &local_50);
        sub_1400b09a0(((struct class_1462e6510 *)(v1->f0x340_64)), local_50, v4);
    }
    if (this->f0x42_8 != 1) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_48[8] + 40), &local_5c);
        sub_1400b09f0(((struct class_1462e6510 *)(v1->f0x340_64)), local_5c);
    } else {
        if (this->f0x40_8 != 0) {
            v5 = 0;
        } else {
            v5 = 0x3f800000;
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_48[8] + 40), &local_58);
        sub_1400b09a0(((struct class_1462e6510 *)(v1->f0x340_64)), local_58, v5);
    }
    if (this->f0x3c_32 == 3 && this->f0x43_8 == 1 && this->f0x44_8 == 0) {
        this->f0x41_16 = 0;
    }
    return;
}

uint64_t class_1461fb3a0::vf11()
{
    struct s_14550c740_0 *v1;
    float v2;
    struct s_142538630_32 *v3;
    uint32_t v4, v6;
    struct s_142538630_33 *v5;
    uint8_t local_58[16];
    uint8_t local_38[16];

    this->f0x28_32 = 0;
    v1 = (struct s_14550c740_0 *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_10();
        if ((uint8_t)sub_14550c740(v1, ((struct s_140050480_35 *)(local_38))) != 0) {
            v3 = (struct s_142538630_32 *)sub_140d052f0(((void *)(*(uint64_u *)&local_38[8])));
            this->f0x28_32 = this->f0x28_32 + v3->f0x4_32;
        }
        ((struct class_146300e48 *)((struct class_146300e48 *)local_58))->ctor_9();
        if ((uint8_t)sub_14550c740(v1, ((struct s_140050480_35 *)(local_58))) == 0) {
            v4 = this->f0x28_32;
        } else {
            v5 = (struct s_142538630_33 *)sub_1401ec990(((void *)(*(uint64_u *)&local_58[8])));
            v6 = this->f0x28_32 + v5->f0x4_32;
            this->f0x28_32 = v6;
            v4 = v6;
        }
        if (v4 == 0) {
            v2 = 0.0f;
        } else {
            v2 = 1.0f / (float)(int64_t)(uint64_t)v4;
        }
    }
    this->f0x30_f32 = v2;
    return sub_1425387d0(this);
}

uint64_t class_1461fb3a0::vf14()
{
    return sub_1425387d0(this);
}

int32_t class_1461fb3a0::vf16(struct s_140001550_33 *a2)
{
    struct s_1425386f0_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v9;
    void *v5, *v8, *v10;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_21();
    sub_14505b690(((struct class_1465eac40 *)(local_60)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = ((struct s_1404f4210_35 *)(*(ptr_u *)&local_60[8]));
    sub_140019da0(v1->f0x20_32, &local_64);
    v3 = local_64;
    v2 = a2->f0x4_32;
    v4 = v2 + 1;
    a2->f0x4_32 = v4;
    v5 = ((char *)((void *)a2)) + (uint64_t)v2 * 12;
    *(uint32_u *)(((char *)(v5)) + 8) = 0x2deefadd;
    *(uint32_u *)(((char *)(v5)) + 12) = v3;
    *(uint16_u *)(((char *)(v5)) + 16) = 7940;
    sub_140019da0(v1->f0x24_32, &local_68);
    v6 = local_68;
    v7 = v2 + 2;
    a2->f0x4_32 = v7;
    v8 = ((char *)((void *)a2)) + (uint64_t)v4 * 12;
    *(uint32_u *)(((char *)(v8)) + 8) = 0x2deefadd;
    *(uint32_u *)(((char *)(v8)) + 12) = v6;
    *(uint16_u *)(((char *)(v8)) + 16) = 7940;
    sub_140019da0(v1->f0x28_32, &local_6c);
    v9 = local_6c;
    a2->f0x4_32 = v2 + 3;
    v10 = ((char *)((void *)a2)) + (uint64_t)v7 * 12;
    *(uint32_u *)(((char *)(v10)) + 8) = 0x2deefadd;
    *(uint32_u *)(((char *)(v10)) + 12) = v9;
    *(uint16_u *)(((char *)(v10)) + 16) = 7940;
    return v9;
}

uint64_t sub_1425387d0(struct class_1461fb3a0 *a1)
{
    struct s_1425387d0_32 *v1;
    struct s_1425387d0_33 *v2;
    int16_t v3;
    void *v4, *v5, *v8;
    uint64_t v6, v7, v10;
    uint32_t v9;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1425387d0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1425387d0_33 *)v1->f0x780_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_48 = 0;
    sub_142538d80(a1, &local_48[8]);
    v3 = v2->f0x138_16;
    v4 = (void *)v2->f0x130_64;
    if (v3 != 0) {
        v1 = ((struct s_1425384c0_32 *)(*(ptr_u *)&local_48[8]));
        v5 = v4;
        v6 = (uint32_t)v3 << 4;
        do {
            if (*(uint64_u *)v5 == (uint64_t)a1 && *(uint64_u *)(((char *)(v5)) + 8) == (uint64_t)v1) {
                if ((((uint64_t)v5 - (uint64_t)v4) >> 35) & 1) break;
                return (uint64_t)v1;
            }
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    *(uint64_u *)&local_38[8] = 0;
    sub_142538d80(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    if (v3 != v2->f0x13a_16) {
        v7 = v3;
        v8 = v4;
    } else {
        v9 = (uint64_t)v3 + 16;
        v8 = (void *)sub_144d9c140(8, v9 << 4);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v8, v4, (uint32_t)v3 << 4);
        }
        v10 = ((uint32_t)v3 << 4) + (uint64_t)v8;
        if (v8 != NULL) {
            *(uint128_u *)v10 = 0;
        }
        *(v256_u *)(v10 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v10 + 240) = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v2->f0x13a_16 = v9;
        v2->f0x130_64 = (uint64_t)v8;
        v7 = v2->f0x138_16;
    }
    v2->f0x138_16 = v7 + 1;
    *(uint128_u *)(((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4)) = *(uint128_u *)local_38;
    v1 = (struct s_1425387d0_32 *)sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_38)));
    return (uint64_t)v1;
}

uint64_t sub_142538980(struct s_142538980_0 *a1, struct s_142538980_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v13, v14, v15, v17, v19, v22, v23;
    uint64_t v2, v8, v9;
    void *v3, *v6;
    struct s_142538980_32 *v16;
    float v18, v21, v24, v27;
    struct s_142538980_34 *v20;
    uint128_t v25, v26;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = a2->f0x0_32 - 1;
    if (v1 > 7) {
        return v1;
    }
    v2 = *(int32_u *)(g_14674efec + ((uint64_t)v1 << 2)) + (uint64_t)g_14674efec;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (void *)a2->f0x20_64;
        v4 = *(uint32_u *)(((char *)(v3)) + 4);
        if (__builtin_expect(!!(v4 == 8), 0)) {
            a1->f0x38_32 = 0;
            a1->f0x41_32 = 257;
            local_4c = 0xbbd57bed;
            v5 = *(uint32_u *)&g_149fefaf8;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_149fefb00;
                v7 = v5 - 1;
                v8 = v7 & 0xbbd57bed;
                for (;;) {
                    v9 = v8 << 3;
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    if (__builtin_expect(!!(v10 == 0xbbd57bed), 1)) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_4c);
                        v11 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                        if ((int32_t)v11 < 0 || !((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1)) break;
                        a1->f0x43_8 = 1;
                        a1->f0x40_8 = 0;
                        v2 = v11;
                        a1->f0x3c_32 = 3;
                        return v2;
                    }
                    if (v10 == 0) break;
                    v8 = (uint32_t)((v9 + 8) >> 3) & v7;
                }
            }
            v2 = a1->f0x20_64;
            if (v2 == 0) {
                a1->f0x3c_32 = 3;
                return v2;
            }
            if ((*(uint8_t *)(v2 + 4555) & 2) == 0) {
                v12 = 0;
            } else {
                v13 = *(uint32_u *)(v2 + 824);
                v2 = v13 < *(uint16_u *)(v2 + 816) ? (uint64_t)v13 * 20 + *(uint64_u *)(v2 + 808) : 0;
                v12 = *(uint32_u *)(v2 + 12);
            }
            a1->f0x40_8 = v12 != 0;
            if (v12 < a1->f0x28_32) {
                a1->f0x3c_32 = 3;
                return v2;
            }
            a1->f0x38_32 = 0xbf800000;
            a1->f0x3c_32 = 3;
            return v2;
        }
        if (v4 != 7) {
            return v4;
        }
        a1->f0x41_16 = 257;
        v2 = a1->f0x20_64;
        if (v2 == 0) {
            return v2;
        }
        if ((*(uint8_t *)(v2 + 4555) & 2) != 0) {
            v14 = *(uint32_u *)(v2 + 824);
            v15 = *(uint32_u *)((v14 < *(uint16_u *)(v2 + 816) ? (uint64_t)v14 * 20 + *(uint64_u *)(v2 + 808) : 0) + 12);
            if (v15 > a1->f0x28_32) {
                a1->f0x34_32 = 0;
                a1->f0x3c_32 = 1;
                v2 = v15;
                break;
            }
            v2 = v15;
        }
        a1->f0x3c_32 = 2;
        break;
    case 1: case 3:
        v16 = (struct s_142538980_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            return v2;
        }
        v17 = *(uint32_u *)(a2->f0x20_64 + 4);
        if (v17 == 8) {
            a1->f0x40_16 = 1;
            a1->f0x34_32 = 0;
            a1->f0x44_8 = 1;
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1452da2d0)(v16, 0xffffffff, 236);
            if ((uint32_t)v2 < a1->f0x28_32) {
                v18 = a1->f0x30_f32;
                v2 = (uint32_t)v2;
                a1->f0x34_f32 = f32_fma(-v18, (float)(int64_t)v2, v18 + 1.0f);
                a1->f0x41_8 = 1;
            }
        } else {
            if (v17 != 1) {
                return v17;
            }
            a1->f0x41_16 = 1;
            ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_21();
            ((void (*)(FD_ANYARGS))sub_14505b690)(local_40, *(uint64_u *)(a1->f0x10_64 + 16), 236);
            if ((v16->f0x11cb_8 & 2) != 0) {
                v19 = v16->f0x338_32;
                if (*(int32_u *)((v19 < v16->f0x330_16 ? (uint64_t)v19 * 20 + v16->f0x328_64 : 0) + 12) >= 1) {
                    v20 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_40[8]));
                    local_4c = 0;
                    sub_140019da0(v20->f0x28_32, &local_44);
                    sub_140bcd000(((struct class_1462e6510 *)(v16->f0x340_64)), local_44, &local_4c);
                    a1->f0x40_8 = 1.0f > as_f32(local_4c);
                    goto L_b27;
                }
            }
            a1->f0x42_8 = 1;
            a1->f0x40_8 = 0;
        L_b27:
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 36), &local_48);
            v2 = sub_140bcd000(((struct class_1462e6510 *)(v16->f0x340_64)), local_48, ((char *)((void *)a1)) + 52);
            if ((v16->f0x11cb_8 & 2) == 0) {
                v21 = 0.0f;
            } else {
                v22 = v16->f0x338_32;
                v23 = *(uint32_u *)((v22 < v16->f0x330_16 ? (uint64_t)v22 * 20 + v16->f0x328_64 : 0) + 12);
                if (v23 > a1->f0x28_32) {
                    v2 = v23;
                    a1->f0x3c_32 = 0;
                    return v2;
                }
                v21 = (float)(int32_t)v23;
                v2 = v23;
            }
            v24 = a1->f0x30_f32;
            a1->f0x34_f32 = f32_fma(-v24, v21, v24 + 1.0f);
            a1->f0x3c_32 = 0;
        }
        break;
    case 2: case 5: case 6:
        break;
    case 4:
        v2 = ((uint64_t)(sub_1411d3c30(((struct s_1411d3c30_0 *)(a2)))));
        if (v2 != 0 && *(uint32_u *)v2 == 10) {
            v25 = ((float (*)(FD_ANYARGS))sub_1411d3d50)(a2,   &v2);
            v26 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32);
            v27 = a1->f0x38_f32;
            a1->f0x34_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 != 0.0f), insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v26) * (v27 * as_f32((uint32_t)v26))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
            if (as_f32((uint32_t)v26) >= 1.0f) {
                a1->f0x43_8 = 1;
                a1->f0x40_8 = 0;
                a1->f0x34_32 = 0xbf800000;
            }
        }
        break;
    case 7:
        return sub_142538d90(a1);
    default:
        __unreachable();
    }
    return v2;
}

void *sub_142538d80(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142538980;
    return a1;
}

uint64_t sub_142538d90(struct s_142538d90_0 *a1)
{
    struct s_142538d90_32 *v1;
    struct s_142538d90_33 *v2;
    uint16_t v3;
    void *v4, *v6, *v10, *v13;
    uint64_t v5, v7, v8, v9, v12;
    uint128_t v11;
    uint8_t local_28[16];

    v1 = (struct s_142538d90_32 *)a1->f0x20_64;
    v2 = (struct s_142538d90_33 *)v1->f0x780_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_28 = 0;
    sub_142538d80(a1, &local_28[8]);
    *(ptr_u *)local_28 = a1;
    v4 = (void *)v2->f0x130_64;
    v3 = v2->f0x138_16;
    v5 = (uint32_t)v3 << 4;
    v6 = ((char *)(v4)) + v5;
    if (v3 != 0) {
        v7 = *(uint64_u *)&local_28[8];
        v8 = v5 - 16;
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v4)) + v9;
            if (*(uint64_u *)v10 == (uint64_t)a1 && *(uint64_u *)(((char *)(v10)) + 8) == v7) break;
            v9 = v9 + 16;
            if (v5 == v9) {
                v4 = v6;
                v1 = (struct s_142538d90_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v4, v6);
                return (uint64_t)v1;
            }
        }
        if (v8 == v9) {
            v4 = v10;
            v1 = (struct s_142538d90_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v4, v6);
            return (uint64_t)v1;
        }
        v11 = *(uint128_t *)local_28;
        v12 = v9 + 16;
        do {
            v13 = ((char *)(v4)) + v12;
            if (v11 != *(uint128_u *)v13) {
                *(uint128_u *)v10 = *(uint128_u *)v13;
                v10 = ((char *)(v10)) + 16;
            }
            v12 = v12 + 16;
        } while (v5 != v12);
        v4 = v10;
    }
    v1 = (struct s_142538d90_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v4, v6);
    return (uint64_t)v1;
}

uint128_t sub_142538e70(struct s_142538e70_0 *a1)
{
    struct s_142538e70_32 *v1;
    struct s_142538e70_33 *v2;

    if (a1 == NULL) {
        return 0x3f800000;
    }
    v1 = (struct s_142538e70_32 *)a1->f0x780_64;
    if (v1 == NULL) {
        return 0x3f800000;
    }
    if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
        v2 = (struct s_142538e70_33 *)v1->f0x10_64;
        if (v2 != NULL && v2->f0x4_32 == 7) {
            return sub_1404e89c0(v1);
        }
    }
    return 0x3f800000;
}

void sub_142538ec0(struct class_1461fb3a0 *a1)
{
    sub_142538d90(((struct s_142538980_0 *)(a1)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor(); return;
}
