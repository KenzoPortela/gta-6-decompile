#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc18d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_141077f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148de0.h"
#include "americas/src/sub_story/game/network/network_141952820.h"
#include "americas/src/sub_story/game/network/network_141de8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200fe20.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141bc18d0(struct s_141bc18d0_0 *a1, struct class_1465b59c0 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v7, v8, v11;
    uint32_t v6, v9, v10, v12;
    uint8_t local_828;

    a1->f0x1e3c_32 = 0xffffffff;
    if ((uint8_t)(a1->f0x18dc_8 - 1) > 2) {
        v1 = (uint64_t)&g_146cb4798;
        v2 = 1;
        v3 = 1403;
        v4 = 0xd4dcb33f;
    } else if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f89_8) != 0) {
        v1 = (uint64_t)&g_146cb4798;
        v2 = 1;
        v3 = 1404;
        v4 = 0xb85ac189;
    } else {
        if ((uint8_t)sub_144f136c0(a2->f0x8_64) == 0) {
            if ((uint32_t)sub_1441dad70(a1->f0x1f98_64, a2) != 0) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
            local_828 = 0;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2->f0x8_64,   &v5);
            v6 = a1->f0x1e44_32;
            a1->f0x1e44_32 = v5;
            v7 = (uint32_t)v5;
            a1->f0x1e4c_32 = 0;
            v8 = sub_141de8eb0(a1);
            a1->f0x1e48_32 = (uint8_t)sub_1441dad80(a1->f0x1e58_32, v8, (uint32_t)v5, (void *)a1 + 7756);
            if ((uint32_t)v5 != v6) {
                if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   == 0) {
                    v9 = 1;
                } else if ((uint8_t)sub_1441dae60(a1, ((uint32_t (*)(FD_ANYARGS))a2->vt->vf2)(a2), &local_828)   == 0) {
                    if (local_828 != 1) {
                        return 0;
                    }
                    v10 = (v7 & 0xffffffffffffff00) | 1;
                    if ((a1->f0x1e48_8 & 8) == 0) {
                        return v10;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2, a1->f0x1e4c_32)   == 0) {
                        return v10;
                    }
                    v9 = 1;
                } else {
                    v9 = 1;
                }
            } else {
                if ((uint8_t)sub_1441dae60(a1, a1->f0x1e50_32, &local_828)   == 0) {
                    return (v7 & 0xffffffffffffff00) | local_828;
                }
                v9 = a1->f0x1e50_32 + 1;
            }
            a1->f0x1e50_32 = v9;
            sub_14200fe20(&local_828, "%s%s=", a1->f0x1e30_32 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&g_146789ea7, a2->f0x8_64);
            if ((uint8_t)sub_141952820(a1, &local_828, (uint32_t)strlen(&local_828))   == 0) {
                sub_1457d1ec0(&g_146cb4798, 1, 1445, 0x8f89893);
                v10 = 0;
            } else {
                v11 = a2->f0x10_64;
                v10 = ((uint64_t)&local_828 & 0xffffffffffffff00) | 1;
                if (v11 != 0) {
                    v12 = a2->f0x18_32;
                    if (v12 != 0) {
                        v10 = (uint32_t)sub_141148de0(a1, v11, v12);
                    }
                }
            }
            a1->f0x1e30_32 = a1->f0x1e30_32 + 1;
            return v10;
        }
        v1 = (uint64_t)&g_146cb4798;
        v2 = 1;
        v3 = 1405;
        v4 = 0xfc92e19a;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
