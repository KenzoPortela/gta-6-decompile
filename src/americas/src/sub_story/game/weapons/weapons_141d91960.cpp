#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91960.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d5b60.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_143328fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1433291d0.h"
#include "americas/src/sub_story/game/weapons/weapons_143329260.h"
#include "americas/src/sub_story/game/peds/peds_143329290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463aa7a0::vf1(struct s_140123730_33 *a2)
{
    struct s_141d91960_32 *v1;
    uint32_t v2, v9;
    struct s_141d91960_33 *v3;
    uint16_t v4, v5, v8;
    struct s_141d91960_34 *v6;
    void *v7, *v10;
    uint64_t v11, v12, v13, v14;
    uint8_t local_48[12];
    uint8_t local_38[12];

    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    v1 = (struct s_141d91960_32 *)sub_140203e00();
    sub_141d91ab0(((struct s_1410d5b60_33 *)(v1)), this->f0xc_32, ((struct s_140123730_33 *)(local_48)));
    v2 = this->f0x8_32;
    v3 = (struct s_141d91960_33 *)sub_141d91a70(((struct s_140004ce0_1 *)(sub_140504440(((void *)(v1->f0x20_64)), v1->f0x28_32, this->f0x10_32))), v2);
    if (v3 != NULL) {
        v4 = v3->f0x8_16;
        if (a2->f0xa_16 >= v4) {
            v5 = v4;
        } else {
            sub_1412d0fa0(a2, v4, a2->f0x8_16);
            v5 = v3->f0x8_16;
        }
        if (v5 != 0) {
            v6 = (struct s_141d91960_34 *)v3->f0x0_64;
            v7 = ((char *)((void *)v6)) + (uint64_t)v5 * 12;
            do {
                v8 = *(uint16_u *)&local_48[8];
                if (v8 == 0) goto continue_b9;
                v9 = v6->f0x8_32;
                v10 = *(ptr_u *)local_48;
                v11 = (uint32_t)v8 << 2;
                v12 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v10)) + v12) == v9) {
                        v13 = (v12 & 0xffffffffffffff00) | this->f0x14_8;
                        *(uint32_u *)&local_38[8] = v6->f0x8_32;
                        *(uint64_u *)local_38 = v6->f0x0_64;
                        sub_1412d0d50(a2, ((struct s_1401807d0_0 *)(local_38)), v13);
                        goto continue_b9;
                    }
                    v12 = v12 + 4;
                } while (v11 != v12);
            continue_b9:
                v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 12));
            } while (v6 != v7);
        }
    }
    if (*(uint16_u *)&local_48[10] != 0) {
        v14 = *(uint64_u *)local_48;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

void *sub_141d91a70(struct s_141d91a70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141d91a70_32 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_141d91a70_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_141d91a70_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2->f0x8_64;
}

void sub_141d91ab0(struct s_141d91ab0_0 *a1, int32_t a2, struct s_141d91ab0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v8;
    void *v4, *v5;
    uint128_t v6;
    v256_t v7;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[24];
    uint8_t local_40[24];

    local_74 = a2;
    if (a2 > -1) {
        if (a2 == 2035612051) {
            v1 = 0x8bc157a3;
        } else {
            if (a2 != 466163071) {
                if (a2 != 0) goto L_141d91b93;
                *(ptr_u *)local_70 = a3;
                *(ptr_u *)local_40 = local_70;
                *(ptr_u *)&local_40[8] = (void *)sub_143328fe0;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                v2 = (uint64_t)sub_140004380;
                v3 = (uint64_t)local_40;
                goto L_b12;
            }
            v1 = 0x4f31c2d3;
        }
    } else if (a2 == -1722884127) {
        v1 = 0xaa0907b3;
    } else if (a2 == -1373418305) {
        v1 = 0x4f31c2d3;
    } else {
        if (a2 != -704052597) goto L_141d91b93;
        v1 = 0xdd9db122;
    }
    *(uint32_u *)local_70 = v1;
    *(ptr_u *)&local_70[8] = a3;
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_143329290;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    v2 = (uint64_t)sub_140004380;
    v3 = (uint64_t)local_60;
L_b12:
    *(uint64_u *)(v3 + 24) = v2;
    sub_1433291d0(a1->f0x3f0_32, ((void *)(a1->f0x3f8_64)), ((struct s_140007b80_0 *)(v3)));
    return;
L_141d91b93:
    sub_143329260(((struct s_14331d520_0 *)(((char *)((void *)a1)) + 128)), &local_74, a3);
    if (a3->f0x8_16 != 0) {
        return;
    }
    v4 = (void *)a3->f0x0_64;
    if (a3->f0xa_16 == 0) {
        v5 = (void *)sub_144d9c140(4, 64);
        v6 = v5 != NULL;
        v7 = v_shl32x8(v_zext16to32x8(v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v5,   trunc128_256(v7),   0.0,   extract128_256(v7, 128),   0);
        __unknown("unlifted vpmaskmovd mem=rw",   v5,   trunc128_256(v7),   0.0,   extract128_256(v7, 128),   0);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a3->f0xa_16 = 16;
        a3->f0x0_64 = (uint64_t)v5;
        v8 = a3->f0x8_16;
        v4 = v5;
    } else {
        v8 = 0;
    }
    a3->f0x8_16 = v8 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v8 << 2)) = a2;
    return;
}
