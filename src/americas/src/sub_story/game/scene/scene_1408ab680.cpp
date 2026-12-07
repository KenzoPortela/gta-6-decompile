#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408ab680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/task/ai_1404c7a20.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"

void class_146681c30::vf5(struct s_1404c7a20_1 *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1408ab680_32 *v4;
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_146681970 *)((struct class_146681970 *)this))->vf5(a2, a3);
    local_28 = 0;
    local_30 = 0;
    sub_1408ab780(((struct s_1400016d0_33 *)(a2->f0x28_64)), &local_28, &local_30);
    this->f0x168_64 = local_30;
    this->f0x268_8 = (uint8_t)sub_14049bc30(((struct s_1400016d0_33 *)(a2->f0x28_64)));
    this->f0x269_8 = (uint8_t)sub_14049bbe0(((void *)(a2->f0x28_64)));
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    v3 = (uint32_t)v2 & 0x7fffffff;
    this->f0x264_32 = v3 + (uint64_t)(v3 / 0x61a9 * 0xffff9e57) + 5000;
    sub_1408abac0(this, ((struct s_1408abac0_1 *)(a2->f0x30_64)));
    sub_1408ab940(this, ((struct s_1400016d0_33 *)(a2->f0x28_64)));
    if (this->f0x218_64 == 0) {
        v4 = (struct s_1408ab680_32 *)a2->f0x30_64;
        if (v4 != NULL) {
            sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 536)), v4->f0x9c_64); return;
        }
    }
    return;
}

void sub_1408ab780(struct s_144dece10_1 *a1, void *a2, void *a3)
{
    uint32_t local_1c;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    if (a1 != NULL) {
        sub_144dece10(&local_1c, a1);
        sub_145404970(local_1c, a2, a3);
    }
    return;
}

uint64_t class_146681970::vf5(struct s_1404c7a20_1 *a2, void *a3)
{
    struct s_1408ab7c0_32 *v1;
    void *v2;
    struct s_1408ab7c0_33 *v3;
    uint64_t v4;
    struct s_1408ab7c0_34 *v5;
    float v6;

    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    this->f0x1ec_32 = a2->f0x6c_32;
    this->f0x1dc_f32 = this->f0x1dc_f32 + a2->f0x64_f32;
    this->f0x1f0_32 = a2->f0x68_32;
    this->f0x1d4_32 = a2->f0x60_32;
    v1 = (struct s_1408ab7c0_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            this->f0x201_8 = sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_149e5822c) != 0;
        }
    }
    v3 = (struct s_1408ab7c0_33 *)a2->f0x30_64;
    if (v3 == NULL) {
        this->f0x1f4_32 = 0xffffffff;
        v4 = 0;
    } else {
        this->f0x1f4_64 = v3->f0xb0_64;
        v4 = a2->f0x30_64;
    }
    this->f0x178_64 = v4;
    if (0.0f > this->f0x60_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 80));
    } else if (0.0f > this->f0x80_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 112));
    } else if (0.0f > this->f0xa0_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 144));
    } else if (0.0f > this->f0xc0_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 176));
    } else if (0.0f > this->f0xe0_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 208));
    } else if (0.0f > this->f0x100_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 240));
    } else if (0.0f > this->f0x120_f32) {
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 272));
    } else {
        if (!(0.0f > this->f0x140_f32)) {
            return v4;
        }
        v5 = ((struct s_1405608c0_32 *)(((char *)((void *)this)) + 304));
    }
    *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v5->f0x10_32 = a2->f0x20_32;
    if (a2->f0x70_8 != 1) {
        return v4;
    }
    v6 = a2->f0x58_f32 - a2->f0x48_f32;
    v5->f0x14_f32 = v6;
    *(float_u *)a3 = v6;
    return v4;
}

void sub_1408ab940(struct class_146681c30 *a1, struct s_1408ab940_1 *a2)
{
    struct s_1408ab940_32 *v1;
    struct s_1408ab940_33 *v2;
    uint32_t v3, v7;
    void *v4, *v10;
    uint64_t v5, v6;
    uint128_t v8, v11, v12, v13;
    struct s_1408ab940_34 *v9;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x260_32 = 0;
    a1->f0x258_64 = 0;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_1408ab940_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1408ab940_33 *)v1->f0x170_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x154_16 != v2->f0x188_16) {
        a1->f0x258_f32 = 1.0f - (float)(int32_t)(uint32_t)v2->f0x164_16 / (float)(int32_t)(uint32_t)v2->f0x178_16;
    }
    if ((a2->f0xe8_8 & 0x20) == 0 || (a2->f0xb0_8 & 2) == 0) {
        return;
    }
    v3 = v2->f0x1b4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x1b8_64;
    v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (struct s_1408ab940_34 *)sub_144baa960(*(uint16_u *)(((char *)(v4)) + v6 + 64));
        if (v9 != NULL) {
            v10 = (void *)v9->f0x100_64;
            v11 = v9->f0x144_32;
            v12 = *(uint128_t *)(((char *)(v10)) + 48);
            local_78 = *(uint128_t *)(((char *)(v10)) + 64);
            local_68 = v12;
            v8 = v_fadd32x4(v_shuffle32x4(v11, sub_144b98270(&local_68, &local_78), 0, 4, 2, 3), v8);
            v7 = v7 + 1;
        }
        v6 = v6 + 80;
    } while (v5 != v6);
    if (v7 != 0) {
        v13 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v7);
        a1->f0x25c_64 = v_fmul32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    }
    return;
}

void sub_1408abac0(struct class_146681c30 *a1, struct s_1408abac0_1 *a2)
{
    uint32_t v1, v3, v5, v7;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v6;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_38[20];

    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    *(uint32_u *)&local_38[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_38)), a2->f0xc4_64);
    v1 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)local_58 = v1;
    *(uint32_u *)local_60 = v1;
    *(uint32_u *)&local_58[4] = 0xffffffff;
    *(uint32_u *)&local_60[4] = 0xffffffff;
    sub_1408abcb0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 560)));
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_38));
    if (v2 != NULL) {
        if (a1->f0x1ec_32 >= 3) {
            v3 = *(uint32_u *)&local_38[12];
            sub_1451fcd00(v2, v3, ((struct s_140196350_32 *)(local_58)), 0x607e42f7);
            sub_1451fcd00(v2, v3, ((struct s_140196350_32 *)(local_60)), 0xe336e05d);
        }
        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(local_58)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
            sub_1451fcd00(v2, *(uint32_u *)&local_38[12], ((struct s_140196350_32 *)(local_58)), 0x876fec01);
        }
        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(local_60)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
            sub_1451fcd00(v2, *(uint32_u *)&local_38[12], ((struct s_140196350_32 *)(local_60)), 0x7a7da394);
        }
    }
    v4 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(local_50)));
    if (*(uint32_u *)local_50 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_50 = v4 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_50)), ((struct s_140196350_32 *)(&local_40)));
        v5 = local_40;
        sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_48)));
        if (v5 != local_48) {
            a1->f0x238_64 = *(uint64_u *)local_58;
        }
    }
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(local_50)));
    if (*(uint32_u *)local_50 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_50 = v6 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_50)), ((struct s_140196350_32 *)(&local_40)));
        v7 = local_40;
        sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(&local_48)));
        if (v7 != local_48) {
            a1->f0x240_64 = *(uint64_u *)local_60;
        }
    }
    return;
}

void sub_1408abcb0(struct s_1408abcb0_0 *a1)
{
    uint64_t v1;

    sub_14513ccb0(((struct s_1409d8bb0_32 *)(a1)), 0);
    v1 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return;
}
