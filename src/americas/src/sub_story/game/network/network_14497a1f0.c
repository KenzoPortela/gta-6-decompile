#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a1f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001c990.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/system/system_1408c64a0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_144370000.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

int32_t sub_14497a1f0(struct s_1401ef860_0 *a1, struct s_1401b3800_1 *a2, struct s_14497a1f0_2 *a3, struct s_1401ef860_0 *a4)
{
    struct s_14497a1f0_32 *v1, *v10;
    uint64_t v2, v5, v7, v8, v9;
    struct s_14497a1f0_33 *v3;
    uint32_t v4, v13;
    struct s_144f8a660_0 *v6;
    struct s_14497a1f0_34 *v11, *v12;
    struct s_144375db0_1 *v14;
    uint8_t local_38[16];

    v1 = (struct s_14497a1f0_32 *)sub_144f21750(a1, a3->f0x0_32, a3->f0x4_32, a4);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v1);
    }
    v3 = (struct s_14497a1f0_33 *)v1->f0x8_64;
    v4 = (uint32_t)sub_144db6ef0(v3->f0x20_32);
    if (v4 - 2 > 7) {
        if (v4 == 10 || v4 == 1) {
            v2 = v4;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        if (v4 != 0) {
            v5 = 0;
            v2 = v4;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)((v5 & 0xffffffffffffff00) | 1));
        }
        v6 = (struct s_144f8a660_0 *)v3->f0x18_64;
        v7 = sub_1401b5d00(a3->f0x4_32);
        *(uint32_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
        v8 = a3->f0x8_32;
        if ((uint8_t)v7 == 0) {
            sub_140092f40(local_38, v8, v6);
        } else {
            sub_144370000(local_38, v8, v3, 1);
        }
        if ((uint8_t)sub_14505bd10(*(uint32_u *)local_38, *(uint64_u *)&local_38[8]) == 0) {
            v2 = __clobbered_rcx;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        v9 = (uint64_t)local_38;
        v10 = (struct s_14497a1f0_32 *)sub_14497a3a0(v6, v9, a2);
        return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v10);
    }
    v5 = sub_144f8a660(v3->f0x18_64);
    if ((uint32_t)v5 > 2) {
        if ((uint32_t)v5 != 3) {
            v2 = __clobbered_rcx;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)((v5 & 0xffffffffffffff00) | 1));
        }
        v11 = *(ptr_u *)(v1->f0x8_64 + 64);
        if (v11 == NULL) {
            v2 = __clobbered_rcx;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        ((int8_t (*)(FD_ANYARGS))sub_144375db0)(a2, v11->f0x30_64,   &v5);
        v2 = __clobbered_rcx;
        return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)((v5 & 0xffffffffffffff00) | 1));
    }
    v12 = *(ptr_u *)(v1->f0x8_64 + 64);
    if (v12 == NULL) {
        v2 = __clobbered_rcx;
        return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
    }
    v5 = VCALL(v12, 1)(v12);
    v13 = v5 - 1;
    if (v13 < 2) {
        v14 = (struct s_144375db0_1 *)v12->f0x30_64;
        if (v14 == NULL) {
            v2 = v13;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
    } else {
        if ((uint32_t)v5 == 0) {
            v2 = v13;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        if ((uint32_t)v5 != 3) {
            v2 = v13;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)((v5 & 0xffffffffffffff00) | 1));
        }
        v14 = (struct s_144375db0_1 *)v12->f0x30_64;
        if (v14 == NULL) {
            v6 = *(ptr_u *)(v1->f0x8_64 + 24);
            *(uint32_u *)local_38 = 0;
            *(uint64_u *)&local_38[8] = 0;
            sub_140092f40(local_38, v12->f0x50_32, v6);
            if ((uint8_t)sub_14505bd10(*(uint32_u *)local_38, *(uint64_u *)&local_38[8]) == 0) {
                v2 = __clobbered_rcx;
                return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
            }
            v9 = (uint64_t)local_38;
            v10 = (struct s_14497a1f0_32 *)sub_14497a3a0(v6, v9, a2);
            return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v10);
        }
    }
    v10 = (struct s_14497a1f0_32 *)sub_144375db0(a2, v14);
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v10);
}

int32_t sub_14497a3a0(void *a1, struct s_14497a3a0_1 *a2, struct s_1401b3800_1 *a3)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint8_t local_78[28];
    uint8_t local_50[12];

    v1 = (void *)VCALL(a1, 3)(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140019da0(a2->f0x0_32, local_8c);
        *(ptr_u *)local_50 = local_8c;
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        local_88 = 0;
        *(uint32_u *)&local_50[8] = 1;
        v3 = VCALL(a1, 2)(a1, local_8c);
        sub_14001c990((uint32_t)v3, v1, 0, local_50, &local_88, 1, local_78, 0);
        v2 = (uint32_t)sub_145075220(a2, a3, 1);
        v4 = *(ptr_u *)&local_78[8];
        v5 = *(uint32_u *)&local_78[4];
        if (v5 != 0) {
            v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            do {
                sub_144e2aa90(v4 + 16);
                sub_144e2aa90(v4 + 8);
                sub_144e2aa90(v4);
                v4 = v4 + 24;
                v6 = v6 - 24;
            } while (v6 != 0);
            v4 = *(ptr_u *)&local_78[8];
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    return v2;
}
