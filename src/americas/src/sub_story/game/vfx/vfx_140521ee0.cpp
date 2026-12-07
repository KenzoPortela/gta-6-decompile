#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_140685af0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/animation/animation_143149480.h"
#include "americas/src/sub_story/game/animation/animation_143149710.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/animation/animation_14315e460.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/camera/camera_144f89fc0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

uint64_t class_1465b2740::vf7(struct s_1400016d0_33 *a2)
{
    if ((int32_t)this->f0xa0_32 <= 2) {
        sub_140521f40(((struct s_14036b000_0 *)(this)));
        sub_140521f20(this->f0x90_64, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x2f4_8);
    }
    return ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf7(a2);
}

void sub_140521f20(uint64_t a1, uint32_t a2)
{
    sub_140e213e0(a1, 0x8faedd99, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1), 1); return;
}

void sub_140521f40(struct s_140521f40_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140521f40_32 *v2;

    v1 = a1->f0x2f0_32;
    v2 = (struct s_140521f40_32 *)sub_140521fa0(a1->f0x2fc_32, ((void *)(a1->f0x300_64)), v1);
    a1->f0x4a0_64 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x4_32;
        v3 = v4 != 0 ? v4 : v1;
    }
    sub_140521fd0(a1->f0x90_64, 0x81f99c8a, v3, 1); return;
}

void *sub_140521fa0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    do {
        v3 = *(uint32_u *)a2;
        if (v3 == 0 || v3 == a3) {
            return a2;
        }
        a2 = ((char *)(a2)) + 72;
        v2 = v2 - 72;
    } while (v2 != 0);
    a2 = NULL;
    return a2;
}

void sub_140521fd0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_38[16];
    uint32_t local_24;

    sub_140073530(((struct class_14670d520 *)(local_38)), a1, a1 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_38))) == 0) {
        if (a4 == 0) {
            return;
        }
    } else {
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_38)), a2, 15) == 0) {
            return;
        }
        sub_140e3f280(((struct s_140014c20_0 *)(local_38)), &local_24, a2);
        if (local_24 == a3) {
            return;
        }
    }
    sub_1416e2820(((struct class_14670d520 *)(local_38)), a2, a3, 0);
    return;
}

uint64_t class_1465b24e0::vf7(struct s_1400016d0_33 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = this->f0xa0_32;
    sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x90_32, this->f0x94_32);
    if (v1 <= 2) {
        sub_140522130(((struct s_14036b000_0 *)(this)), 3);
        if (a2 != NULL) {
            sub_140522240(((struct class_1465b2740 *)(this)), a2);
        }
        this->sub_140685b40(this->f0x278_32, 0);
        sub_140522380(((struct s_140014c20_0 *)(local_28)), this);
        sub_140522160(this->f0x90_64);
        this->sub_1405221c0();
        sub_140522140(((struct s_14036b000_0 *)(this)));
        if ((this->f0x284_8 & 1) != 0) {
            sub_1405222d0(((struct class_14670d520 *)(local_28)));
        }
    }
    v2 = sub_140e213d0(((struct class_14670d520 *)(local_28)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = this->vt->vf8(this);
    }
    return v2;
}

void sub_140522130(struct s_140522130_0 *a1, uint32_t a2)
{
    a1->f0xa0_32 = a2;
    return;
}

void sub_140522140(struct s_140522140_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x27c_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        sub_140522fb0(a1->f0x90_32, a1->f0x94_32, (uint32_t)v1); return;
    }
    return;
}

void sub_140522160(uint64_t a1)
{
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1, a1 >> 32);
    sub_140522190(((struct class_14670d520 *)(local_18)));
    return;
}

void sub_140522190(struct s_140522190_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        if ((uint8_t)sub_145171f20(v1) != 0) {
            sub_140522570(a1->f0x8_32); return;
        }
    }
    return;
}

void class_1465b24e0::sub_1405221c0()
{
    struct s_1405221c0_32 *v1;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x90_32, this->f0x94_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    v1 = (struct s_1405221c0_32 *)sub_144f91750(this->f0x40_32);
    if (__builtin_expect(!!(v1 != NULL && (int8_t)v1->f0x59_8 < 0), 0)) {
        sub_140522670(((struct s_140014c20_0 *)(local_20)), 6, 1);
    }
    if ((this->f0x39_8 & 1) != 0) {
        sub_140522670(((struct s_140014c20_0 *)(local_20)), 32, 1);
    }
    return;
}

void sub_140522240(struct s_140522240_0 *a1, struct s_14546b690_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_30[16];

    v1 = (void *)a1->f0x98_64;
    if (((v1 != NULL) & (v1 != a2)) == 0 && v1 != a2) {
        v2 = a1->f0x90_32;
        if (v2 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_30)), v2, a1->f0x94_32);
            sub_140522a80(((struct class_14670d520 *)(local_30)), a1->f0x24_32, a2, 0, 0);
            sub_140522830(((struct s_140014c20_0 *)(local_30)), a1->f0x24_32);
            sub_14546b690(((char *)((void *)a1)) + 152, a2);
        }
    }
    return;
}

void sub_1405222d0(struct s_1405222d0_0 *a1)
{
    struct s_1405222d0_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_1405222d0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140522370(((struct s_14023cbc0_0 *)(v1)));
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140522370(struct s_140522370_0 *a1)
{
    a1->f0x494_8 = a1->f0x494_8 | 2;
    return;
}

void sub_140522380(struct s_140522380_0 *a1, struct class_1465b24e0 *a2)
{
    struct s_140522380_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140522380_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        v1->f0xe38_64 = (uint64_t)a2;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140522430(struct s_140522430_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v16;
    bool v4, v8, v14, v17, v19, v22;
    int64_t v11, v13, v20, v21;
    uint64_t v12, v15, v18;
    uint64_t local_38;

    v1 = a1->f0x20_8;
    a1->f0x20_8 = v1 - 1;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v2 = a1->f0x0_32;
    for (;;) {
        v3 = atomic_cas32((uint64_t)a1, v2, v2 & 0xfeffffff);
        v4 = v2 == v3;
        v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        if (v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if ((v5 & 0xff0000) == 0) {
        if ((v5 & 0xff00) == 0) {
            return;
        }
        v6 = a1->f0x0_32;
        for (;;) {
            v7 = atomic_cas32((uint64_t)a1, v6, v6 & 0xffff00ff);
            v8 = v6 == v7;
            v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            if (v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        v10 = (v9 >> 8) & 0xff;
        if (v10 == 0) {
            return;
        }
        v11 = a1->f0x8_64;
        v12 = (uint64_t)v10 << 32;
        local_38 = v11;
        for (;;) {
            if (v11 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v10, &local_38) != 0) break;
                v11 = local_38;
            } else {
                v13 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v11, v11 + v12);
                v14 = v11 == v13;
                v11 = v14 ? v11 : v13;
                if (local_38 == (uint64_t)v11) break;
                local_38 = v11;
            }
        }
    } else {
        v15 = v5 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return;
            }
            v16 = atomic_cas32((uint64_t)a1, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
            v17 = (uint32_t)v15 == v16;
            v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v19 = (uint32_t)v15 != v16;
            if (v19) {
                v15 = v18;
            } else {
                v20 = a1->f0x10_64;
                for (;;) {
                    local_38 = v20;
                    for (;;) {
                        if (v20 > -1) {
                            v21 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                            v22 = v20 == v21;
                            v20 = v22 ? v20 : v21;
                            if (local_38 == (uint64_t)v20) goto break_b16;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto break_b16;
                        v20 = local_38;
                    }
                }
            }
        break_b16:;
        } while (v19);
    }
    return;
}

uint64_t sub_140522570(uint32_t a1)
{
    struct s_140522570_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v19, v20;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_148003018)));
    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14a9ecac8));
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_14052264e;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
                }
                v18 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24) + 84;
                v19 = atomic_add32(v18, 1);
                return sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
            continue_14052264e:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
}

void sub_140522670(struct s_140522670_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140522670_32 *v1;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140522670_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        v1->f0x80_64 = (v1->f0x80_64 & ~((uint64_t)1 << ((uint64_t)a2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & -(uint64_t)a3);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

uint64_t class_1465b2600::vf7(struct s_1400016d0_33 *a2)
{
    if ((int32_t)this->f0xa0_32 <= 2) {
        sub_1405227a0(this);
        if ((uint8_t)sub_140e2c220(((struct s_14036b000_0 *)(this))) == 0) {
            if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 176))) != 0) {
                sub_140e2c170(((struct s_14036b000_0 *)(this)));
            }
        }
    }
    return ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf7(a2);
}

void sub_1405227a0(struct class_1465b2600 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1405227a0_32 *v2;

    v1 = a1->f0x290_32;
    v2 = (struct s_1405227a0_32 *)sub_140522800(a1->f0x29c_32, ((void *)(a1->f0x2a0_64)), v1);
    a1->f0x2a8_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x4_32;
        v4 = v3 != 0 ? v3 : v1;
    } else {
        v4 = v1;
    }
    sub_140521fd0(a1->f0x90_64, 0x81f99c8a, v4, 1); return;
}

void *sub_140522800(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 5);
    do {
        v3 = *(uint32_u *)a2;
        if (v3 == 0 || v3 == a3) {
            return a2;
        }
        a2 = ((char *)(a2)) + 48;
        v2 = v2 - 48;
    } while (v2 != 0);
    a2 = NULL;
    return a2;
}

void sub_140522830(struct s_140522830_0 *a1, uint32_t a2)
{
    struct s_140522830_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19;
    void *v3, *v8, *v11, *v17, *v20;
    uint128_t v5, v9;
    uint64_t v15, v16, v18;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_38, a1->f0x8_32, 1);
    v1 = ((struct s_140522830_32 *)(*(ptr_u *)local_38));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = v1->f0x998_32;
        if (v2 == 0) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        v3 = (void *)v1->f0x9a0_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 5520;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 344) != a2) goto continue_140522970;
                    if ((v13 | (v7 << 4)) == -1) {
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                    }
                    sub_143149710(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 2456)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v14 = *(uint32_u *)&local_38[12];
                    if (*(uint8_t *)&local_38[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_38;
                    } else {
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_38;
                        v15 = v14 >> 4;
                        v18 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                        *(uint32_u *)(v18 + 16) = a2;
                        *(uint64_u *)(v18 + 24) = 0x10000000002;
                        *(uint32_u *)(v18 + 32) = 0;
                        *(uint128_u *)(v18 + 120) = 0;
                        *(uint64_u *)(v18 + 136) = 0;
                        *(uint128_u *)(v18 + 224) = 0;
                        *(uint64_u *)(v18 + 240) = 0;
                        *(uint128_u *)(v18 + 328) = 0;
                        *(uint64_u *)(v18 + 344) = 0;
                        *(uint32_u *)(v18 + 352) = 0x1ffff;
                    }
                    *(uint8_t *)(((char *)(v17)) + v15 * 5520 + v16 * 344 + 29) = 1;
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                continue_140522970:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), local_38, a2, 1, 1);
        v20 = *(ptr_u *)local_38;
        if (v20 != NULL) {
            VCALL(v20, 33)(v20);
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int32_t sub_140522a80(struct s_140522a80_0 *a1, uint32_t a2, struct s_140522a80_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v7;
    struct s_140522a80_32 *v2;
    uint32_t v3, v5, v13, v17, v21;
    uint8_t v4, v8, v9, v11, v15, v19;
    void *v6;
    struct s_140522a80_35 *v10;
    struct s_140522a80_37 *v12;
    struct s_140522a80_34 *v14;
    struct s_140522a80_36 *v16;
    struct s_140522a80_33 *v18;
    struct s_140522a80_38 *v20;
    uint64_t local_198;
    uint8_t local_190[332];

    if (a1->f0x8_32 == 0) {
        return 1;
    }
    v1 = a4;
    sub_144eda870(local_190, a1->f0x8_32, 1);
    v2 = ((struct s_14023cbc0_0 *)(*(ptr_u *)local_190));
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return 1;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v2->f0x49_8 & 0x18) != 0), 0)) {
        v3 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        return v3;
    }
    v4 = v2->f0x497_8;
    v2->f0xe48_32 = (uint32_t)sub_145228e90(v4);
    if (a2 == 0) {
        v3 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        return v3;
    }
    if ((uint8_t)sub_144f89fc0(v2) != 0) {
        v3 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        return v3;
    }
    if (v2->f0xb19_8 == 1 && v2->f0x43c_32 == 10) {
        v5 = v2->f0xb1c_32;
        if (v5 != 0) {
            if (v5 < (uint32_t)sub_145228e90(v4)) {
                v3 = 1;
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
                return v3;
            }
        }
    }
    if (((a3 == NULL) | (uint8_t)sub_144f89f80(v2)) != 0 || (a3->f0x37_8 & 1) != 0) {
        v3 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        return v3;
    }
    if ((uint8_t)sub_144ef4040(a3) != 0) {
        v3 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        return v3;
    }
    if ((uint8_t)(a3->f0x30_8 - 2) > 2) {
        v3 = 1;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        return v3;
    }
    sub_1402499a0(((struct class_1463cd830 *)(v2)), &local_198, a2, 1, 1);
    v6 = (void *)local_198;
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6)   != 0) {
            sub_1407d0ba0(((struct s_14023dde0_0 *)(v6)), ((uint64_t)(a3)), 2);
        }
    }
    v7 = a5;
    v8 = v2->f0x494_8;
    v9 = a3->f0x30_8;
    if (v9 == 2) {
        if ((v8 & 1) != 0) {
            sub_1402499a0(((struct class_1463cd830 *)(v2)), local_190, a2, 1, 0);
            v10 = ((struct s_140240750_32 *)(*(ptr_u *)local_190));
            if (v10 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 3) {
                    v10->f0x100_8 = 1;
                    if (v7 != 0) {
                        sub_140cea7c0(((struct s_14023dde0_0 *)(v10)), a3, 2, v1, 0);
                        v3 = (v2->f0x48_32 >> 25) & 2;
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
                        return v3;
                    }
                }
            }
        }
        *(uint32_u *)local_190 = 2;
        *(uint16_u *)&local_190[5] = 1;
        *(uint8_t *)&local_190[7] = 0;
        *(uint128_u *)&local_190[96] = 0;
        *(uint64_u *)&local_190[112] = 0;
        *(uint128_u *)&local_190[200] = 0;
        *(uint64_u *)&local_190[216] = 0;
        *(uint64_u *)&local_190[320] = 0;
        *(uint128_u *)&local_190[304] = 0;
        *(uint8_t *)&local_190[4] = a4;
        v11 = a3->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_190[328] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_190[8] = 3;
    } else if (v9 == 4) {
        if ((v8 & 1) != 0) {
            sub_1402499a0(((struct class_1463cd830 *)(v2)), local_190, a2, 1, 0);
            v14 = ((struct s_140240750_32 *)(*(ptr_u *)local_190));
            if (v14 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   == 4) {
                    v14->f0x100_8 = 1;
                    if (v7 != 0) {
                        sub_1407cf8c0(((struct s_14023dde0_0 *)(v14)), ((struct class_1462e6510 *)(a3)), 2, v1, 0);
                        v3 = (v2->f0x48_32 >> 25) & 2;
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
                        return v3;
                    }
                }
            }
        }
        *(uint32_u *)local_190 = 2;
        *(uint16_u *)&local_190[5] = 1;
        *(uint8_t *)&local_190[7] = 0;
        *(uint128_u *)&local_190[96] = 0;
        *(uint64_u *)&local_190[112] = 0;
        *(uint128_u *)&local_190[200] = 0;
        *(uint64_u *)&local_190[216] = 0;
        *(uint64_u *)&local_190[320] = 0;
        *(uint128_u *)&local_190[304] = 0;
        *(uint8_t *)&local_190[4] = a4;
        v15 = a3->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_190[328] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_190[8] = 4;
    } else {
        if (__builtin_expect(!!(v9 != 3), 0)) {
            v3 = 1;
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
            return v3;
        }
        if ((v8 & 1) != 0) {
            sub_1402499a0(((struct class_1463cd830 *)(v2)), local_190, a2, 1, 0);
            v18 = ((struct s_140240750_32 *)(*(ptr_u *)local_190));
            if (v18 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 6))(v18)   == 2) {
                    v18->f0x100_8 = 1;
                    if (v7 != 0) {
                        sub_140ce9d70(((struct s_14023dde0_0 *)(v18)), a3, 2, v1, 0);
                        v3 = (v2->f0x48_32 >> 25) & 2;
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
                        return v3;
                    }
                }
            }
        }
        *(uint32_u *)local_190 = 2;
        *(uint16_u *)&local_190[5] = 1;
        *(uint8_t *)&local_190[7] = 0;
        *(uint128_u *)&local_190[96] = 0;
        *(uint64_u *)&local_190[112] = 0;
        *(uint128_u *)&local_190[200] = 0;
        *(uint64_u *)&local_190[216] = 0;
        *(uint64_u *)&local_190[320] = 0;
        *(uint128_u *)&local_190[304] = 0;
        *(uint8_t *)&local_190[4] = a4;
        v19 = a3->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)a3 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_190[328] = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_190[8] = 2;
    }
    sub_143149480(v2, a2, ((struct s_143149480_2 *)(local_190)));
    if ((v8 & 1) != 0) {
        sub_143156bf0(v2);
    }
    v3 = (v2->f0x48_32 >> 25) & 2;
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    return v3;
}

void sub_140522fb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_20))) != 0) {
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_20)), 0x24bda9d0, 17) == 0) {
            return;
        }
        if ((uint32_t)sub_14315e460(((struct s_140014c20_0 *)(local_20)), 0x24bda9d0) == a3) {
            return;
        }
    }
    sub_14315e000(((struct class_14670d520 *)(local_20)), 0x24bda9d0, a3, 0);
    return;
}
