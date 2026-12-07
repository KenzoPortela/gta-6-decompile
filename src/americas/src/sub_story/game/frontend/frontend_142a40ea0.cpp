#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40ea0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419db1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/system/system_141cf3420.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69030.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"
#include "americas/src/sub_story/game/network/network_145827520.h"
#include "americas/src/sub_story/game/system/system_145827560.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/network/network_14587b400.h"
#include "americas/src/sub_story/game/network/network_145a54d30.h"

int32_t class_146311690::vf110(struct s_140196350_32 *a2)
{
    return this->vf127(a2);
}

int32_t class_146311690::vf111(void *a2)
{
    return this->vf126(a2);
}

void class_146311690::vf118(int32_t a2)
{
    struct s_142a40ec0_32 *v1;
    struct s_142a40ec0_33 *v2;
    int32_t v3, v4, v5, v7, v8;
    int32_t v6;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_142a40ec0_32 *)this->vf122();
    v2 = (struct s_142a40ec0_33 *)sub_142a3c000(this);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)this->sub_142a3c020() != 0) {
        this->f0x4e0_32 = a2;
    }
    if (v2->f0x1e0_32 <= v2->f0x1e4_32) {
        v3 = v1->f0x16c_32 - 1;
        v5 = a2 > 0 ? 0 : v3;
        v4 = a2 < 1 ? 0 : v3;
        v6 = -a2;
        v7 = (a2 > v6 ? a2 : v6) + 1;
        do {
            sub_142a420c0(v1, v5, v4);
            v8 = v7 - 1;
            v7 = v8;
        } while (v7 > 1);
    }
    return;
}

void class_146311690::vf119()
{
    struct s_142a40f60_32 *v1;
    uint32_t v2;
    uint64_t v3;
    bool v4, v5;
    uint64_t local_20;

    this->sub_142a41570();
    this->f0x4e8_8 = 0;
    this->f0x4e0_32 = 0;
    this->f0x39c_32 = 0;
    v1 = (struct s_142a40f60_32 *)sub_142a3c000(this);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x16c_32;
    if (v2 == 0) {
        return;
    }
    v3 = sub_142a41680(v1);
    v4 = v1->f0x1e0_32 > v1->f0x1e4_32;
    v5 = v2 == 1;
    if (__builtin_expect(!!(v5 || ((uint8_t)v3 | v4) == 0), 0)) {
        if (v5) {
            sub_142a419a0(this);
            return;
        }
    } else {
        sub_1407cc710(&local_20);
        this->f0x3b0_64 = local_20;
        sub_14585e580(((struct s_14050c330_0 *)(this)));
        this->f0x4e0_32 = 0xffffffff;
        if ((uint8_t)sub_142a3c610(this) != 0) {
            sub_142a416d0(this);
        }
    }
    if (this->f0x4ea_8 != 1) {
        sub_142a419a0(this);
    } else {
        sub_142a418d0(this);
    }
    return;
}

uint128_t class_146311690::vf124()
{
    uint128_t v1, v4;
    float v2, v3;
    uint8_t local_48[12];
    uint8_t local_38[12];

    sub_1405c63f0(local_48);
    if ((uint8_t)sub_14530e200((uint16_t)this->f0x148_32) == 0) {
        v1 = 0xbf800000;
    } else if ((uint8_t)this->sub_142a41450(((struct s_140007b80_0 *)(local_48))) == 0) {
        v1 = 0xbf800000;
    } else {
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_38)));
        v2 = *(float_u *)&local_38[8];
        v3 = *(float_u *)&local_48[8];
        v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & (uint128_t)as_u32(v2 / v3));
        v1 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    }
    return v1;
}

uint128_t class_146311690::vf125()
{
    uint128_t v1, v4;
    float v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_1405c63f0(local_48);
    if ((uint8_t)sub_14530e200((uint16_t)this->f0x148_32) != 0) {
        v1 = 0xbf800000;
    } else if ((uint8_t)this->sub_142a41450(((struct s_140007b80_0 *)(local_48))) == 0) {
        v1 = 0xbf800000;
    } else {
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_38)));
        v3 = *(float_u *)&local_48[12];
        v2 = *(float_u *)&local_38[12];
        v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & ((uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & (uint128_t)as_u32(v2 / v3));
        v1 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    }
    return v1;
}

int32_t class_146311690::vf126(void *a2)
{
    uint64_t rdi;
    struct s_142a41170_32 *v1;
    uint32_t v2;
    int64_t v3;
    uint64_t v4;
    uint128_t v5, v6;
    uint8_t local_30[16];

    sub_1405c63f0(local_30);
    if ((uint8_t)sub_14530e200((uint16_t)this->f0x148_32) != 0) {
        if ((uint8_t)this->sub_142a41450(((struct s_140007b80_0 *)(local_30))) != 0) {
            v1 = (struct s_142a41170_32 *)sub_142a41550(this);
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x1e0_32;
            v4 = sub_142a3d9c0(this);
            v5 = insert128(0x3f800000, as_u32(1.0f / (float)v3), 0, 32);
            v6 = (uint8_t)v4;
            *(uint64_u *)a2 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_shl32x4(v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(v5, 0x3f80000000000000, 0, 5, 6, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5, 0, 4, 2, 3)));
            return v2;
        }
    }
    return 0;
}

int32_t class_146311690::vf127(struct s_140196350_32 *a2)
{
    uint64_t rdi;
    struct s_142a41230_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v14, v15, v17, v19;
    uint64_t v6, v10;
    float v8, v9, v11, v21, v22, v23, v25, v26;
    uint32_t v12, v13;
    uint8_t v16;
    struct s_1455aabc0_0 *v18;
    struct s_142a41230_33 *v20;
    uint128_t v24;
    uint8_t local_89;
    uint8_t local_88[16];

    a2->f0x0_64 = 0;
    sub_1405c63f0(local_88);
    if ((uint8_t)sub_14530e200((uint16_t)this->f0x148_32) == 0) {
        return 0;
    }
    if ((uint8_t)this->sub_142a41450(((struct s_140007b80_0 *)(local_88))) == 0) {
        return 0;
    }
    v1 = (struct s_142a41230_32 *)sub_142a41550(this);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x1e0_32;
    v4 = this->f0x39c_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v1->f0x16c_32;
        if (v5 < 2) {
            return v2;
        }
        v6 = 0;
        for (;;) {
            if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(*(uint64_u *)(v1->f0x170_64 + (v6 << 3))))) != 0) break;
            v6 = v6 + 1;
            if (v5 == v6) {
                return v2;
            }
        }
        v7 = (uint32_t)sub_142a3c540(this, (uint32_t)v6);
        if (v7 == -1) {
            return v2;
        }
        v8 = (float)(int64_t)(uint64_t)(v3 - 1);
        v9 = (float)(int64_t)(uint64_t)v7 / v8;
        v10 = VCALL(v1, 63)(v1, insert128(__clobbered_xmm1, as_u32(v8), 0, 32));
        v11 = f32_min_x86(1.0f, v9);
    } else {
        v12 = this->f0x4ec_32;
        v13 = this->f0x4f0_32;
        v14 = v3 - 1;
        v15 = (v12 ^ v14) | v13;
        if (v15 == 0) {
            v16 = 1;
        } else {
            v17 = (v13 ^ v14) | v12;
            v16 = v17 == 0;
        }
        v18 = ((struct s_1455aabc0_0 *)(*(ptr_u *)&g_14999abf0));
        v19 = this->f0x388_32;
        local_89 = v16;
        v20 = (struct s_142a41230_33 *)sub_140591f60(v18, v19);
        if (v20 == NULL) {
            return v2;
        }
        v21 = 1.0f / (float)(int64_t)(uint64_t)v14;
        v22 = (float)v12 * v21;
        v23 = (float)v13 * v21;
        if (local_89 != 0) {
            v24 = 0x3f800000;
        } else {
            v25 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v4) / f32_round_trunc(v20->f0x0_f32 * 1000.0f);
            v24 = ~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
        }
        v26 = f32_fma(as_f32((uint32_t)sub_140427cb0(v24, v20->f0x8_32)), v23 - v22, v22);
        v10 = VCALL(v1, 63)(v1);
        v11 = as_f32((uint32_t)(~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32)));
    }
    if ((uint8_t)v10 == 0) {
        a2->f0x4_32 = as_u32(v11);
        return v2;
    }
    a2->f0x0_32 = as_u32(v11);
    return v2;
}

int32_t class_146311690::sub_142a41450(struct s_140007b80_0 *a2)
{
    struct s_142a41450_32 *v1;
    struct s_142a41450_33 *v2;
    uint64_t v3, v6;
    struct s_142a41450_34 *v4;
    uint8_t v5;
    uint32_t v7;
    uint64_t local_58;
    uint128_t local_48;

    v1 = (struct s_142a41450_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    v2 = (struct s_142a41450_33 *)sub_1419db1e0(((struct s_14050c330_0 *)(this)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_142a41450_34 *)v2->f0x8_64;
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            v3 = (uint32_t)sub_144f82050((uint16_t)v4->f0x148_32);
        }
    }
    if (v1 == NULL) {
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        v5 = 0;
    } else {
        v6 = sub_144f82050((uint16_t)v1->f0x148_32);
        v5 = v6;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)v6 != 0) {
                sub_141b464a0(v1, ((struct s_140007b80_0 *)(&local_58)));
                sub_144f21c80(a2, ((struct s_140007b80_0 *)(&local_58)));
                v5 = 1;
                goto L_b11;
            }
            return 0;
        }
    }
    VCALL(v4, 66)(v4, &local_58);
    sub_144f21c80(a2, ((struct s_140007b80_0 *)(&local_58)));
L_b11:
    v7 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
    sub_145827560(((struct s_14050c330_0 *)(this)), ((struct s_140196350_32 *)(&local_58)));
    local_48 = v_fsub32x4((uint128_t)a2->f0x0_64, (uint128_t)local_58);
    sub_140b45710(a2, &local_48);
    return v7;
}

uint64_t sub_142a41550(struct class_146311690 *a1)
{
    return ((uint64_t)(sub_14230b250(((void *)(((struct class_146311690 *)(a1))->vf123())))));
}

void class_146311690::sub_142a41570()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = this->f0x4d0_32;
    if (v1 == 0) {
        this->f0x4d4_32 = 0;
        return;
    }
    v2 = (void *)this->f0x4d8_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    this->f0x4d4_32 = 0;
    return;
}

int8_t sub_142a41680(struct s_142a41680_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((uint8_t)sub_145a54f50(((void *)(a1->f0x70_64))) == 0), 0)) {
        v1 = 0;
    } else if (a1->f0x1e0_32 > a1->f0x1e4_32 || (int32_t)a1->f0x16c_32 < 2) {
        v1 = 0;
    } else {
        sub_142a41f90(a1);
        v1 = 1;
    }
    return v1;
}

void sub_142a416d0(struct class_146311690 *a1)
{
    uint32_t v1, v22, v23, v26, v27, v28, v33;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v29;
    uint64_t v3, v4, v30, v31;
    struct s_142a416d0_32 *v21;
    int32_t v24, v25, v32;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = a1->f0x4d0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4d8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x4d4_32 = 0;
    if ((uint8_t)sub_142a3c610(a1) == 0) {
        return;
    }
    v21 = (struct s_142a416d0_32 *)((struct class_146311690 *)(a1))->vf122();
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x16c_32;
    v23 = v21->f0x1ec_32;
    local_5c = 0;
    if (v22 == 0) {
        return;
    }
    v24 = v22 - v23;
    v25 = v24 - (v23 >> 1);
    v26 = 0;
    v27 = ((v25 >> 31) & v24) + v25;
    do {
        sub_142a41c20(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 1232)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
        v28 = *(uint32_u *)&local_58[12];
        v30 = v28 & 0xf;
        v29 = *(ptr_u *)local_58;
        v31 = v28 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(((char *)(v29)) + v31 * 144 + (v30 << 3) + 16) = v26;
        }
        *(uint32_u *)(((char *)(v29)) + v31 * 144 + (v30 << 3) + 20) = v27;
        v32 = v27 + 1;
        v33 = v26 + 1;
        local_5c = v33;
        v26 = v33;
        v27 = v32 >= v24 ? 0 : v32;
    } while (v22 != v26);
    return;
}

void sub_142a418d0(struct class_146311690 *a1)
{
    struct s_142a418d0_32 *v1;
    struct s_142a418d0_33 *v2;
    uint32_t v3, v5, v8, v9;
    int32_t v4, v6;
    float v7;
    bool v10;

    if (__builtin_expect(!!(a1->f0x4ea_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_142a418d0_32 *)((struct class_146311690 *)(a1))->vf122();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142a418d0_33 *)sub_14587b6b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1f0_32;
    if (v3 != -1) {
        v4 = v3;
    } else {
        sub_142a419a0(a1);
        v4 = 0;
    }
    if (v4 >= (int32_t)v2->f0x1e0_32) {
        return;
    }
    v5 = a1->f0x4e4_32;
    v6 = v5 + 1;
    if (v5 == -1) {
        v7 = (float)(int64_t)(uint64_t)(v1->f0x16c_32 - v2->f0x1ec_32);
    } else {
        v7 = (float)v6;
    }
    v8 = (uint32_t)sub_142a2d4a0(v1, f32_to_i64_trunc(v7 * 0.5f));
    v9 = v4 - v8;
    v10 = (uint32_t)v4 == v8;
    sub_142a41a40(v2, v9);
    if ((((uint8_t)sub_142a3c610(a1) ^ 1) | v10) == 0) {
        sub_142a41aa0(a1, v9);
    }
    a1->f0x4e9_8 = 1;
    return;
}

void sub_142a419a0(struct class_146311690 *a1)
{
    void *v1, *v3;
    struct s_142a419a0_32 *v2;
    int32_t v4;
    uint32_t v5;
    uint64_t v6;
    uint32_t local_24;

    v1 = (void *)((struct class_146311690 *)(a1))->vf122();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_142a419a0_32 *)sub_14587b6b0(v1);
    if (v2 == NULL) {
        return;
    }
    local_24 = 0x2e17bb21;
    v3 = (void *)VCALL(v2, 1)(v2, &local_24);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x16c_32;
    if (v4 < 2) {
        v5 = 0;
    } else if (v2->f0x1e0_32 <= v2->f0x1e4_32) {
        v5 = v2->f0x1ec_32 >> 1;
    } else if (a1->f0x4ea_8 != 1) {
        v5 = v2->f0x1ec_32 >> 1;
    } else {
        v5 = (uint32_t)(v4 - 2) >> 1;
    }
    v6 = sub_142a2d4a0(v2, v5);
    VCALL(v3, 1)(v3, v5, (uint32_t)v6);
    return;
}

void sub_142a41a40(struct s_142a41a40_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_145827520(((void *)(a1->f0x70_64)));
    if (v1 != NULL) {
        VCALL(v1, 118)(v1, a2);
    }
    if ((uint8_t)sub_145a54f50(((void *)(a1->f0x70_64))) != 0) {
        if (a1->f0x1e0_32 <= a1->f0x1e4_32) {
            sub_142a32230(a1, a2); return;
        }
    }
    return;
}

void sub_142a41aa0(struct class_146311690 *a1, int32_t a2)
{
    struct s_142a41aa0_32 *v1;
    uint32_t v2, v3, v5, v11, v12, v13, v15, v16, v20, v21;
    void *v4, *v7, *v17;
    uint64_t v6, v8, v18, v19;
    int32_t v9, v10, v14;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_142a3c610(a1) == 0) {
        return;
    }
    v1 = (struct s_142a41aa0_32 *)((struct class_146311690 *)(a1))->vf122();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x16c_32;
    v3 = v1->f0x1e0_32;
    v4 = ((char *)((void *)a1)) + 1232;
    local_5c = 0;
    sub_142a41c20(((struct s_141f69030_32 *)(v4)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
    v5 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v6 = v5 >> 4;
        v7 = *(ptr_u *)local_58;
        v8 = v5 & 0xf;
    } else {
        v7 = *(ptr_u *)local_58;
        v8 = v5 & 0xf;
        v6 = v5 >> 4;
        *(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 16) = 0;
    }
    v9 = v3 - 1;
    v10 = -a2;
    v11 = ((uint64_t)(a2 > 0) << 1) - 1;
    v12 = *(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 20);
    v13 = v10 < 0 ? a2 : v10;
    do {
        v14 = v12 + v11;
        v12 = v14 < 0 ? v9 : (v14 < (int32_t)v3 ? v14 : 0);
        v13 = v13 - 1;
    } while (v13 != 0);
    local_5c = 0;
    if (v2 == 0) {
        return;
    }
    v15 = 0;
    do {
        sub_142a41c20(((struct s_141f69030_32 *)(v4)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
        v16 = *(uint32_u *)&local_58[12];
        v18 = v16 & 0xf;
        v17 = *(ptr_u *)local_58;
        v19 = v16 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(((char *)(v17)) + v19 * 144 + (v18 << 3) + 16) = v15;
        }
        *(uint32_u *)(((char *)(v17)) + v19 * 144 + (v18 << 3) + 20) = v12;
        v20 = v12 + 1;
        v21 = v15 + 1;
        local_5c = v21;
        v15 = v21;
        v12 = v20 >= v3 ? 0 : v20;
    } while (v2 != v15);
    return;
}

void sub_142a41c20(struct s_142a41c20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v48, v49, v50, v51, v52, v57;
    void *v2, *v12, *v28, *v44, *v46, *v53, *v55;
    uint8_t v10;
    uint128_t v13, v56;
    struct s_142a41c20_32 *v22;
    struct s_142a41c20_33 *v32;
    uint64_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v54, v58;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v6) goto continue_142a41ce6;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b31;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b31:
                        v22 = (struct s_142a41c20_32 *)local_70;
                        v22->f0x8_32 = v17;
                        v22->f0xc_32 = v19;
                        v22->f0x10_8 = 0;
                        v22->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142a41ce6:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = (struct s_142a41c20_33 *)local_70;
                v32->f0x0_64 = (uint64_t)v28;
                v32->f0x8_32 = v29;
                v32->f0xc_32 = v30;
                v32->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_68, 0);
        v41 = sub_144d9c140(16, v40);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 144;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v44 = v2;
            do {
                v45 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 144;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    *(uint64_u *)(((char *)(v55)) + (v58 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = ((char *)(v44)) + 144;
            } while ((uint64_t)v44 != v43);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

void sub_142a41f90(struct s_142a41f90_0 *a1)
{
    struct s_142a41f90_32 *v1;
    uint32_t v2, v3, v4, v8, v9, v10, v11, v17, v18;
    uint64_t v5, v6;
    int32_t v7, v12, v13, v14, v15, v16;

    v1 = (struct s_142a41f90_32 *)sub_142a42080(((void *)(a1->f0x70_64)));
    if (v1 == NULL || a1->f0x1e0_32 > a1->f0x1e4_32) {
        return;
    }
    v2 = a1->f0x16c_32;
    if (v2 >= 2) {
        v3 = v1->f0x4e4_32;
        v4 = (v3 == -1 ? v2 : v3) + 2;
        v5 = 1;
        v6 = v2 - 1;
        v7 = v2;
        v8 = v2;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v5 - 1;
            sub_142a37a00(((struct s_14050c330_0 *)(a1)), v6, 0);
            sub_142a37a00(((struct s_14050c330_0 *)(a1)), v9 + 1, 0xffffffff);
            v13 = v10 + 1;
            v14 = v13 >= (int32_t)v2 ? 0 : v13;
            v15 = (uint32_t)v14 + v5;
            v16 = v7 - v14;
            v17 = v8 + 2;
            v18 = v11 + 2;
            v6 = (uint32_t)(v16 <= v12 ? v7 : v16);
            v8 = v17;
            v9 = v15 > v7 ? (uint32_t)v5 : (uint32_t)v15;
            v10 = v14;
            v11 = v18;
            v7 = v7 + 1;
            v5 = (uint32_t)v5 + 1;
        } while (v8 < v4);
        a1->f0x1ec_32 = v18;
    }
    return;
}

void *sub_142a42080(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_141cf3420(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142a420c0(struct s_142a420c0_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)a2)));
    if (v1 == 0) {
        return;
    }
    sub_142a42110(a1, v1, (uint32_t)a2, a3); return;
}

void sub_142a42110(struct s_142a42110_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v7, v13, v15;
    void *v2, *v3, *v4, *v8, *v10, *v11;
    uint64_t v9, v12, v14;
    struct s_140591110_0 *v16;
    uint8_t local_48[20];

    if (a3 == a4) {
        return;
    }
    v1 = a1->f0x16c_32;
    if (v1 <= a4) {
        return;
    }
    v2 = (void *)a1->f0x170_64;
    v3 = ((char *)(v2)) + ((uint64_t)a3 << 3);
    v4 = ((char *)(v3)) + 8;
    memmove(v3, v4, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v4)));
    v5 = a1->f0x16c_32;
    v7 = v5 - 1;
    v6 = a1->f0x168_32;
    a1->f0x16c_32 = v7;
    v8 = (void *)a1->f0x170_64;
    if (v7 != a4) {
        if (v7 != v6) {
            v9 = v7;
        } else {
            sub_14066b6e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 360)), (v7 > 1 ? v7 >> 1 : 1) + v7);
            v8 = (void *)a1->f0x170_64;
            v9 = a1->f0x16c_32;
        }
        v10 = ((char *)(v8)) + (v9 << 3);
        v11 = ((char *)(v8)) + ((uint64_t)a4 << 3);
        v12 = (uint64_t)v10 - (uint64_t)v11 - 8;
        *(uint64_u *)v10 = *(uint64_u *)(((char *)(v8)) + ((uint64_t)((uint32_t)v9 - 1) << 3));
        memmove(((char *)(v10)) - v12, v11, v12);
        a1->f0x16c_32 = a1->f0x16c_32 + 1;
    } else {
        if (v7 != v6) {
            v13 = v5;
            v14 = v7;
        } else {
            sub_14066b6e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 360)), (a4 > 1 ? a4 >> 1 : 1) + a4);
            v15 = a1->f0x16c_32;
            v13 = v15 + 1;
            v8 = (void *)a1->f0x170_64;
            v14 = v15;
        }
        a1->f0x16c_32 = v13;
        v11 = ((char *)(v8)) + (v14 << 3);
    }
    *(uint64_u *)v11 = a2;
    sub_140cdceb0(a1);
    *(ptr_u *)local_48 = (void *)&g_146316da0;
    *(uint64_u *)&local_48[8] = a2;
    *(uint32_u *)&local_48[16] = a3;
    sub_140591110(a1, ((uint64_t)(local_48)));
    v16 = (struct s_140591110_0 *)a1->f0x70_64;
    if (v16 != NULL && (int8_t)a1->f0x149_8 <= -1) {
        sub_140591110(v16, ((uint64_t)(local_48)));
    }
    return;
}

int8_t class_146316da0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a422c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2e350(v1);
    }
    return 1;
}

void *class_146316da0__vf1(uint64_t a1, void *a2)
{
    sub_142a422c0(a2);
    return a2;
}

void sub_142a422c0(void *a1)
{
    *(uint32_u *)a1 = 0x11704f11;
    return;
}

void sub_142a422d0(struct class_146311690 *a1, void *a2, void *a3)
{
    struct s_142a31e30_0 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;

    if (__builtin_expect(!!((uint8_t)sub_142a3c670(a1) != 0), 0)) {
        v1 = (struct s_142a31e30_0 *)sub_142a3c000(a1);
        if (v1 != NULL) {
            v2 = *(ptr_u *)(sub_14585e630(((struct s_14050c330_0 *)(a1))) + 8);
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 63))(v2);
            v4 = ((uint64_t)(*(float_u *)(((char *)(a3)) + ((uint64_t)(v3 ^ 1) << 2)) > *(float_u *)(v3 != 0 ? (uint64_t)a2 : (uint64_t)a2 + 4)) << 1) - 1;
            sub_142a31e30(v1, v4);
            if ((uint8_t)sub_142a3c610(a1) != 0) {
                sub_142a41aa0(a1, v4); return;
            }
        }
    }
    return;
}
