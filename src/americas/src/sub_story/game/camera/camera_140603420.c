#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140603420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int32_t sub_140603420(struct s_140603420_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140603420_32 *v3;

    v1 = a1->f0x9c_32;
    v2 = sub_144eb3750(v1);
    if (__builtin_expect(!!(v2 != 0 && ((a2 != NULL) & (v2 != (uint64_t)a2)) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1406034e0(v1) != 0) {
        return 0;
    }
    v3 = (struct s_140603420_32 *)sub_144eb3780(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_1406035a0(v3, 0, v3->f0xf4c_32, 0) != 0) {
            return 0;
        }
        v4 = a1->f0x9c_32;
    }
    return sub_1406034a0(v4);
}

int32_t sub_1406034a0(uint32_t a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)sub_144eb3550(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)__clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        v2 = v1 + 128;
        v3 = sub_14505a940(v2, 11);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}

int8_t sub_1406034e0(uint32_t a1)
{
    struct s_1406034e0_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4, v5;

    v1 = (struct s_1406034e0_32 *)sub_144f855e0(a1);
    if (v1 != NULL && (int8_t)v1->f0x11_8 < 0) {
        return 0;
    }
    v2 = sub_144eb3550(a1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 1;
    }
    v3 = (void *)(v2 + 128);
    if ((uint8_t)sub_14505a940(v3, 14) == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_140603590(v3, 14);
    }
    if (__builtin_expect(!!((uint8_t)sub_14505a940(v3, 17) != 0), 0)) {
        v5 = (uint32_t)sub_140603590(v3, 17);
    } else {
        v5 = 0;
    }
    v2 = sub_14505a940(v3, 18);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = sub_140603590(v3, 18);
        v5 = v5 <= (uint32_t)v2 ? (uint32_t)v2 : v5;
    }
    if (v5 < v4) {
        return 0;
    }
    return 1;
}
