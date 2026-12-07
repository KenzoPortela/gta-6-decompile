#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842b50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4550.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_146681970::sub_144842b50(uint128_t a2)
{
    uint64_t v1, v9;
    uint32_t v2;
    struct s_144842b50_32 *v3;
    uint8_t v4;
    bool v5;
    void *v6;
    struct s_1408404b0_0 *v7;
    struct s_1408404b0_1 *v8;
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[696];
    uint8_t local_5e[38];

    this->sub_144ff45a0();
    sub_144842d10(((char *)((void *)this)) + 384, ((struct s_140196350_32 *)(local_3d8)));
    this->f0x198_64 = *(uint64_u *)local_3d8;
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 408)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v1 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
    v2 = local_3e0;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 408)), ((struct s_140196350_32 *)(&local_3e8)));
    if (v2 == local_3e8) {
        return;
    }
    if (this->f0x1a1_8 == 0) {
        v3 = (struct s_144842b50_32 *)this->f0x188_64;
        if (v3 == NULL) {
            return;
        }
        if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v3->f0x10_64)), v3->f0x1c_32) == 0) {
            if ((this->f0x1a1_8 & 1) == 0) {
                return;
            }
            v4 = 0;
        } else {
            this->f0x1a1_8 = 1;
            v4 = 1;
        }
    } else {
        v4 = 0;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)this)) + 16);
    *(uint32_u *)&local_3d8[332] = a2;
    v5 = v4 == 0;
    if (!v5) {
        *(uint64_u *)&local_3d8[688] = *(uint64_u *)(this->f0x188_64 + 16);
    }
    this->sub_144842e00(((struct s_1402232b0_2 *)(local_3d8)));
    v6 = ((char *)((void *)this)) + 400;
    sub_140f29110(((struct class_1465fb480 *)(&g_14a98d8e0)), this->f0x198_64, ((struct s_1409d8bb0_32 *)(v6)), local_3d8);
    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
        sub_144de1380(local_5e);
        return;
    }
    this->sub_144842ed0();
    v7 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    if (v5) {
        v8 = NULL;
        v9 = 0;
    } else {
        v8 = ((struct class_1465f4550 *)(*(ptr_u *)(this->f0x188_64 + 16)));
        v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1408404b0(v7, v8, v9, 0);
    sub_144de1380(local_5e);
    return;
}

void sub_144842d10(void *a1, struct s_144842d10_1 *a2)
{
    struct s_144842d10_32 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint64_t local_48;
    uint8_t local_40[20];

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    v1 = ((struct s_1405974c0_1 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x4_32) == 0) {
        return;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_40)), *(uint64_u *)(*(uint64_u *)a1 + 4));
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_40));
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0 && v2 != NULL) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < 0xe4df46d5) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0xe4df46d5) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_48)), v2, *(uint32_u *)&local_40[12], v6);
                    a2->f0x0_64 = local_48;
                    return;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_48 = 0xffffffffffffffff;
    a2->f0x0_64 = local_48;
    return;
}

void class_146681970::sub_144842e00(struct s_1402232b0_2 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v3, *v7;
    uint64_t v4, v8;
    uint8_t local_48[16];

    if ((uint8_t)sub_144d9d7a0(this->f0x1d4_16, this->f0x1d6_16) == 0) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_14035e7f0(this->f0x1d4_32, ((struct s_140003fc0_0 *)(local_48)));
    v1 = *(uint32_u *)&local_48[4];
    v2 = *(ptr_u *)&local_48[8];
    if (v1 != 0) {
        v3 = ((char *)((void *)a2)) + 72;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v2)) + (v4 << 2));
            v6 = a2->f0x44_32;
            if (v6 != 0) {
                v7 = v3;
                v8 = (uint64_t)v6 << 3;
                do {
                    if (*(uint32_u *)v7 == v5) {
                        *(uint32_u *)(((char *)(v7)) + 4) = 0x3f800000;
                        goto continue_b9;
                    }
                    v7 = ((char *)(v7)) + 8;
                    v8 = v8 - 8;
                } while (v8 != 0);
            }
            sub_14544b920(a2, v5, 1.0f, 1);
        continue_b9:
            v4 = v4 + 1;
        } while (v4 != v1);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void class_146681970::sub_144842ed0()
{
    struct s_144842ed0_32 *v1;
    void *v2;

    v1 = (struct s_144842ed0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL || *(uint8_t *)v2 != 21) {
        v1 = (struct s_144842ed0_32 *)sub_145181870(v1, 21, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0x1d8_32 = 0;
    v1->f0x1d0_64 = 0;
    return;
}
