#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_1412219a0(uint64_t a1)
{
    struct s_1412219a0_32 *v1;
    uint32_t v2, v3, v8, v9;
    uint8_t v4;
    struct s_1412219a0_33 *v5;
    struct s_1412219a0_34 *v6;
    struct s_1412219a0_35 *v7;

    v1 = (struct s_1412219a0_32 *)sub_145310cd0(a1);
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (uint32_t)sub_141221a40(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2 + 3000;
        v4 = 1;
        if (*(uint32_u *)&g_14abbef40 < v3) {
            return v4;
        }
    }
    v5 = (struct s_1412219a0_33 *)sub_144e258f0(v1);
    if (v5 == NULL || v5->f0x170_64 == 0) {
        return 0;
    }
    v6 = (struct s_1412219a0_34 *)sub_141221a60(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    if ((v6->f0x154_8 & 1) == 0) {
        return 0;
    }
    v7 = (struct s_1412219a0_35 *)v6->f0x48_64;
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x30_8 == 4) {
        v8 = (uint32_t)sub_141221a40(v7->f0x9c_32);
        if (v8 != 0) {
            v9 = v8 + 3000;
            v4 = 1;
            if (*(uint32_u *)&g_14abbef40 < v9) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_141221a40(uint32_t a1)
{
    struct s_141221a40_32 *v1;
    uint32_t v2;

    v1 = (struct s_141221a40_32 *)sub_144e8f970(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xbc_32;
    }
    return v2;
}
