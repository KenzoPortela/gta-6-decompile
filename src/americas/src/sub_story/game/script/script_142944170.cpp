#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142944170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_1461a4bb0::sub_142944170(uint32_t a2)
{
    void *v1;
    struct s_142944170_33 *v2;
    uint8_t v3;
    struct s_142944170_34 *v4;
    uint32_t v5;
    uint64_t v6;
    uint32_t local_20c;
    uint128_t local_208;
    uint64_t local_1f8;
    uint8_t local_1e8[268];
    uint8_t local_d8[20];

    sub_140936f40(&local_1f8);
    v1 = *(ptr_u *)(local_1f8 + 472);
    v2 = (struct s_142944170_33 *)VCALL(v1, 5)(v1);
    if (v2 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(&local_1f8)));
        *(uint32_u *)&local_1e8[264] = 0x64f17507;
        *(uint32_u *)&local_d8[16] = a2;
        v3 = v2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[36] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        local_208 = u128(0x2c9ee694, 0xffffffff);
        sub_1450864d0(((struct s_14007c4d0_32 *)(&local_208)), &local_20c);
        *(uint32_u *)&local_1e8[80] = local_20c;
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1e8)));
        sub_140e80f90(&g_14a9fbfa0, ((char *)((void *)this)) + 8, ((struct s_141799f00_1 *)(&local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1e8[210] != 0) {
            v6 = *(uint64_u *)&local_1e8[200];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
    }
    return;
}

void class_1461a4bb0::sub_142944290(uint32_t a2)
{
    void *v1, *v5;
    struct s_142944290_33 *v2;
    struct s_1404a7680_0 *v3;
    struct s_1451fcd90_0 *v4;
    uint32_t v6, v9, v10;
    uint64_t v7, v8;
    uint64_t local_408;
    uint8_t local_400[20];
    uint128_t local_3e8;
    uint8_t local_3d8[680];
    uint8_t local_5e[23];

    sub_140936f40(local_3d8);
    v1 = *(ptr_u *)(*(uint64_u *)local_3d8 + 472);
    v2 = (struct s_142944290_33 *)VCALL(v1, 5)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1404a7680_0 *)sub_144dd30b0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)local_400 = 0;
    *(uint64_u *)&local_400[8] = 0xffffffff00000000;
    *(uint32_u *)&local_400[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_400)), 0xfef75112);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    local_3e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_3e8, local_3d8);
    v4 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_400));
    *(uint8_t *)&local_5e[22] = 0;
    *(uint16_u *)&local_3d8[628] = 0;
    *(uint32_u *)&local_3d8[676] = 0;
    v5 = ((char *)((void *)this)) + 24;
    v6 = (uint32_t)sub_1451fcdb0(v4);
    if (v6 != 0 && v4 != NULL) {
        v7 = 0;
        v8 = v6 - 1;
        do {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = (uint32_t)sub_1451fcd90(v4, v9);
            if (v10 < a2) {
                v7 = v9 + 1;
            } else {
                if (v10 <= a2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_408)), v4, *(uint32_u *)&local_400[12], v9);
                    goto L_1429443bb;
                }
                v8 = v9 - 1;
            }
        } while ((int32_t)v7 <= (int32_t)v8);
    }
    local_408 = 0xffffffffffffffff;
L_1429443bb:
    sub_1404a75b0(v3, local_408, ((struct s_1409d8bb0_32 *)(v5)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

uint64_t class_1461a4bb0::vf1(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;

    v1 = ((char *)((void *)this)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x24_32;
    if (v2 != this->f0x20_32) {
        v3 = v2;
        v4 = (void *)this->f0x28_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = this->f0x24_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(this->f0x28_64)), (uint64_t)v6 << 3);
        }
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x28_64 = (uint64_t)v4;
        this->f0x20_32 = v5;
        v3 = this->f0x24_32;
    }
    this->f0x24_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_1461a4bb0::vf2(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;

    v1 = ((char *)((void *)this)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x24_32;
    if (v2 != this->f0x20_32) {
        v3 = v2;
        v4 = (void *)this->f0x28_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = this->f0x24_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(this->f0x28_64)), (uint64_t)v6 << 3);
        }
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x28_64 = (uint64_t)v4;
        this->f0x20_32 = v5;
        v3 = this->f0x24_32;
    }
    this->f0x24_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = (uint64_t)a2 << 32;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_1461a4bb0::vf3()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->f0x24_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_1461a4bb0::vf4()
{
    struct s_1451dc740_0 *v1;
    void *v2, *v4;
    struct s_142944580_32 *v3;
    struct s_142944580_33 *v5, *v8;
    uint32_t v6, v7;

    v1 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x8_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
            sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 8)));
            goto L_b6;
        }
    }
    v2 = ((char *)((void *)this)) + 24;
    v3 = (struct s_142944580_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != NULL && (v3->f0xfe_8 & 3) != 2) {
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0);
    }
L_b6:
    v4 = ((char *)((void *)this)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (this->f0x24_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
    }
    if (sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x8_64))) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24))) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
    }
    v5 = (struct s_142944580_33 *)this->f0x28_64;
    v6 = v5->f0x0_32;
    if (v6 == 0) {
        v7 = v5->f0x4_32;
        if (v7 != 0) {
            this->sub_142944290(v7);
        }
    } else {
        this->sub_142944170(v6);
    }
    v8 = (struct s_142944580_33 *)this->f0x28_64;
    memmove(v8, ((char *)((void *)v8)) + 8, ((uint64_t)this->f0x24_32 << 3) - 8);
    this->f0x24_32 = this->f0x24_32 - 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
}
