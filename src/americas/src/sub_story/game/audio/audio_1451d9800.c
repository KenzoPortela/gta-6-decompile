#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9800.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_141321440.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e236f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_1450bc790.h"
#include "americas/src/sub_story/game/audio/audio_1451d9a50.h"
#include "americas/src/sub_story/game/network/network_1452295f0.h"
#include "americas/src/sub_story/game/audio/audio_145eaa020.h"

void sub_1451d9800(struct s_1451d9800_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1451d9800_32 *v1;
    uint32_t v2, v4, v5;
    int32_t v3, v6, v7;

    if (a1->f0x28_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 24;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
        do {
            ((fn_t)a3)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    } else {
        if (__builtin_expect(!!(a3 != (uint64_t)sub_145eaa020), 0)) {
            v4 = 0;
        } else {
            v5 = 0;
            for (;;) {
                sub_1451d98f0(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v5 << 4) + 8));
                v6 = v5 + 1;
                if (v6 < v1->f0x10_16) {
                    v5 = v6;
                } else {
                    v5 = 0;
                    v1 = NULL;
                }
                if (__builtin_expect(!!(((v1 != NULL) | (v5 != 0)) == 0), 1)) {
                    return;
                }
            }
        }
        do {
            ((fn_t)a3)(a2, *(uint64_u *)(v1->f0x8_64 + ((uint64_t)v4 << 4) + 8));
            v7 = v4 + 1;
            if (v7 < v1->f0x10_16) {
                v4 = v7;
            } else {
                v4 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v4 != 0)) != 0);
    }
    return;
}

uint64_t sub_1451d98f0(void *a1)
{
    uint64_t v1, v2;
    struct s_1451d9990_0 *v3;

    v1 = sub_1451d9950(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    if (v2 != (uint64_t)sub_1405926e0 && v2 != (uint64_t)sub_1405926e0) {
        v3 = (struct s_1451d9990_0 *)((fn_t)v2)(a1);
    } else {
        v3 = a1 + 24;
    }
    return sub_1451d9990(v3);
}

int8_t sub_1451d9950(void *a1)
{
    uint64_t v1;
    struct s_1451d9950_32 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144df8430 && v1 != (uint64_t)sub_144df8430), 0)) {
        v2 = (struct s_1451d9950_32 *)((fn_t)v1)(a1, sub_144df8430);
    } else {
        v2 = a1 + 24;
    }
    return sub_144e7f7e0(v2->f0x22_8);
}

uint64_t sub_1451d9990(struct s_1451d9990_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    struct s_14031f700_0 *v4;

    v1 = a1->f0x22_8;
    v2 = v1;
    v3 = sub_144e7f7e0(v1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_14031f700_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        sub_14031f700(v4);
        v2 = a1->f0x22_8;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450bc790(v2) != 0), 0)) {
        sub_141321440(a1);
        v3 = VCALL(a1, 10)(a1);
        if ((uint8_t)v3 != 0) {
            return sub_1422fd450(a1, __noarg, __noarg);
        }
    } else {
        if ((uint8_t)sub_1452295f0(a1->f0x20_16) == 0) {
            v5 = *(uint64_u *)(a1->f0x0_64 + 152);
            if (v5 != (uint64_t)class_1461a9480__vf19) {
                ((fn_t)v5)(a1);
            } else {
                class_1461a9480__vf19((struct class_1461a9480 *)a1);
            }
        }
        v3 = sub_144e236f0(a1->f0x22_8);
        if ((uint8_t)v3 != 0) {
            v3 = sub_14031f6f0(a1);
            if ((uint8_t)v3 != 0) {
                return sub_1422fd260(a1, 0);
            }
        }
    }
    return v3;
}
