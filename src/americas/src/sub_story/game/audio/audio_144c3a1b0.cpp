#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/text/text_141895250.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a5f0.h"
#include "americas/src/sub_story/game/peds/peds_143013920.h"
#include "americas/src/sub_story/game/peds/peds_143013ae0.h"
#include "americas/src/sub_story/game/audio/audio_144c39fa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad110.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"

uint64_t class_146717270::vf13(struct s_144c3a3d0_1 *a2)
{
    uint64_t v1;

    v1 = this->f0x88_64;
    if (((uint8_t)v1 & 8) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab46570)));
        this->sub_144c3a3d0(a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab46570)));
        v1 = this->f0x88_64;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab46570)));
        this->sub_144c3a4c0();
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab46570)))));
    }
    return v1;
}

void class_146717270::vf40(uint64_t a2, uint32_t a3)
{
    uint128_t v1, v2;
    void *v3;
    struct s_1451fcd90_0 *v4;
    int32_t v5, v6, v9, v10;
    uint64_t v7, v8, v11;
    uint64_t local_68;
    uint8_t local_60[20];

    if (a3 != 0) {
        return;
    }
    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v2))) {
        return;
    }
    v3 = ((char *)((void *)this)) + 216;
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) != 0) {
        return;
    }
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint32_u *)&local_60[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_60)), this->f0xe0_32);
    v4 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_60));
    if (v4 != NULL) {
        v5 = *(uint32_u *)(this->f0x8_64 + 96);
        v6 = (uint32_t)sub_1451fcdb0(v4);
        if (v6 != 0) {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v4, v9);
                if (v10 < v5) {
                    v7 = v9 + 1;
                } else {
                    if (v10 <= v5) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_68)), v4, *(uint32_u *)&local_60[12], v9);
                        v11 = local_68;
                        sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), v11, ((struct s_1409d8bb0_32 *)(v3)), 0);
                        return;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
        }
        local_68 = 0xffffffffffffffff;
        v11 = local_68;
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), v11, ((struct s_1409d8bb0_32 *)(v3)), 0);
        return;
    }
    v11 = 0xffffffffffffffff;
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), v11, ((struct s_1409d8bb0_32 *)(v3)), 0);
    return;
}

struct s_140318010_0 *class_146717270::vf42()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 216)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
}

uint64_t class_146717270::vf44()
{
    uint128_t v1, v2;

    this->f0x80_8 = this->f0x80_8 | 8;
    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    if (as_f32((uint32_t)v1) > as_f32((uint32_t)v2)) {
        this->f0x80_8 = this->f0x80_8 | 0x30;
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

void class_146717270::sub_144c3a3d0(struct s_144c3a3d0_1 *a2)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    this->f0xe4_8 = 0;
    if (0.0f > a2->f0x474_f32 * a2->f0x470_f32) {
        this->f0xe4_8 = 1;
    }
    sub_144ebb7c0(((struct s_14007c4d0_32 *)(&local_38)), *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, *(uint32_u *)&g_14ab5cdd8);
    *(uint128_u *)(((char *)((void *)this)) + 168) = local_38;
    sub_1405dce70(((struct s_14012ea30_0 *)(&local_38)), *(uint32_u *)&g_14ab5cdc4, *(uint32_u *)&g_14ab5cdc8, *(uint32_u *)&g_14ab5cdcc);
    *(uint128_u *)(((char *)((void *)this)) + 152) = local_38;
    this->sub_144c3a6e0();
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(&local_38)));
    sub_14586cf00(((struct s_14007c4d0_32 *)(&local_38)), ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 184)), ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 200)));
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x5c_32;
    }
    local_28 = local_38;
    sub_14263a5f0(((struct s_14007c4d0_32 *)(&local_28)), v1);
    return;
}

void class_146717270::sub_144c3a4c0()
{
    void *v1, *v2;
    uint128_t v3, v4, v8, v9, v11, v12, v16, v17;
    float v5, v7, v10, v13, v15, v18, v19;
    uint64_t v6, v20, v22, v24;
    uint32_t v14, v21;
    uint8_t v23;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    sub_144ebb6e0(((struct s_14007c4d0_32 *)(local_98)));
    v1 = ((char *)((void *)this)) + 200;
    v2 = ((char *)((void *)this)) + 184;
    sub_14586cf00(((struct s_14007c4d0_32 *)(local_98)), ((struct s_14007c4d0_32 *)(v2)), ((struct s_14007c4d0_32 *)(v1)));
    v3 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
    v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4);
    v6 = sub_144ebb890(((struct s_14007c4d0_32 *)(local_98)));
    if (v5 != 0.0f) {
        v7 = (float)(int64_t)(uint64_t)(uint32_t)v6;
        v8 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v9);
        v10 = this->f0x40_f32;
        v11 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v12);
        v13 = as_f32((uint32_t)v11) - as_f32((uint32_t)v12);
        if (v13 != 0.0f) {
            v14 = -(int32_t)(v10 < 0.0f);
            v15 = f32_min_x86(as_f32((uint32_t)v8) - as_f32((uint32_t)v9), v10);
            v16 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v17);
            v18 = as_f32(~v14 & as_u32(v15)) / (as_f32((uint32_t)v16) - as_f32((uint32_t)v17));
            v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        } else {
            v19 = 0.0f;
        }
        v6 = f32_to_i32_trunc(v19 * v7);
    }
    *(uint128_t *)local_a8 = *(uint128_u *)v2;
    sub_144e8fd70(((struct s_14007c4d0_32 *)(local_a8)), 0, 0, (uint32_t)v6, 0);
    sub_143013920(*(uint32_u *)local_a8, *(uint32_u *)&local_a8[4], *(uint32_u *)&local_a8[8]);
    v20 = sub_144ebb890(((struct s_14007c4d0_32 *)(v2)));
    v21 = (uint32_t)sub_144ebb890(((struct s_14007c4d0_32 *)(v1)));
    if ((uint32_t)v20 <= v21) {
        return;
    }
    *(uint128_t *)local_b8 = *(uint128_u *)(((char *)((void *)this)) + 152);
    v22 = sub_144ebb890(((struct s_14007c4d0_32 *)(local_a8)));
    v23 = this->f0xe4_8 ^ 1;
    if ((((uint32_t)v22 <= v21) & v23) != 0) {
        v24 = 1;
    } else {
        if ((((uint32_t)v22 < (uint32_t)v20) | v23) != 0) {
            sub_143013ae0(*(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], *(uint32_u *)&local_b8[12]);
            return;
        }
        v24 = 0xffffffff;
    }
    sub_1451ad110(((struct s_14012ea30_0 *)(local_b8)), v24);
    sub_143013ae0(*(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], *(uint32_u *)&local_b8[12]);
    return;
}

uint64_t class_146717270::sub_144c3a6e0()
{
    struct s_144e8fdd0_0 *v1, *v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_68[8];
    uint8_t local_58[8];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];

    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_48 = 0;
    sub_144c3a840(this, ((uint64_t)(&local_3c)), ((uint64_t)(&local_40)), ((uint64_t)(&local_44)), ((uint64_t)(&local_48)));
    sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_38)), local_3c, local_40, 0);
    sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_58)), local_44, local_48, 0);
    v1 = ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 184));
    sub_141895250(v1, ((struct s_14007c4d0_32 *)(local_38)));
    v2 = ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 200));
    sub_141895250(v2, ((struct s_14007c4d0_32 *)(local_58)));
    v3 = (void *)this->f0x8_64;
    if (this->f0xe4_8 != 1) {
        if (*(uint8_t *)(((char *)(v3)) + 57) == 1) {
            *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)this)) + 168);
            v4 = sub_140787a30(*(uint32_u *)local_38, *(uint32_u *)&local_38[4]);
            sub_144e8fd70(v1, 0, (uint32_t)v4, 0, 0);
            v3 = (void *)this->f0x8_64;
        }
        if (*(uint8_t *)(((char *)(v3)) + 56) != 1) {
            return (uint64_t)v3;
        }
        *(uint128_u *)v2 = *(uint128_u *)v1;
        v5 = sub_140787a30(*(uint32_u *)local_58, *(uint32_u *)&local_58[4]);
        *(uint32_u *)local_68 = 0;
        v1 = v2;
    } else {
        if (*(uint8_t *)(((char *)(v3)) + 56) != 1) {
            return (uint64_t)v3;
        }
        v6 = ((char *)((void *)this)) + 168;
        *(uint128_u *)v2 = *(uint128_u *)v6;
        *(uint128_u *)v1 = *(uint128_u *)v6;
        v5 = -(uint32_t)sub_140787a30(*(uint32_u *)local_58, *(uint32_u *)&local_58[4]);
        *(uint32_u *)local_68 = 0;
    }
    v3 = (void *)sub_144e8fd70(v1, 0, (uint32_t)v5, 0, *(uint64_u *)local_68);
    return (uint64_t)v3;
}

uint64_t sub_144c3a840(struct class_146717270 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_144c3a840_32 *v2;
    void *v4, *v5, *v6, *v7;
    uint64_t local_38;

    v1 = a5;
    v2 = (struct s_144c3a840_32 *)sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_38);
    v3 = local_38;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144c3a840_32 *)a1->f0x8_64;
    v4 = (void *)v2->f0x40_64;
    if (v4 != NULL) {
        VCALL(v4, 1)(v4, v3, a2);
        v2 = (struct s_144c3a840_32 *)a1->f0x8_64;
    }
    v5 = (void *)v2->f0x48_64;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5, v3);
        v2 = (struct s_144c3a840_32 *)a1->f0x8_64;
    }
    v6 = (void *)v2->f0x50_64;
    if (v6 != NULL) {
        VCALL(v6, 1)(v6, v3, a4);
        v2 = (struct s_144c3a840_32 *)a1->f0x8_64;
    }
    v7 = (void *)v2->f0x58_64;
    if (v7 != NULL) {
        return VCALL(v7, 1)(v7, v3, v1);
    }
    return (uint64_t)v2;
}
