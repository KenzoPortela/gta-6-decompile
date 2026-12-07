#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527ef80.h"
#include "americas/src/sub_story/game/system/system_14037e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_14527ef80(struct s_14527ef80_0 *a1, struct s_14527ef80_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v5, v8;
    uint32_t v2, v3, v4, v7, v9, v10;
    uint8_t v6;

    v1 = sub_14527f070(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    v3 = a2->f0x0_32;
    if ((uint8_t)sub_144fa9750(v3) != 0) {
        return 0;
    }
    v4 = v3 >> 16;
    v5 = sub_144fc2ca0(v3);
    v6 = (uint8_t)(v3 >> 8) == 0;
    if (__builtin_expect(!!((v6 | (uint8_t)v5) == 0), 0)) {
        v7 = a1->f0x0_32;
        v8 = sub_144fa9750(v7);
        v9 = v7 >> 16;
        if ((uint8_t)v8 == 0) {
            if (((((v7 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v7)) & (v9 == v4)) != 0) {
                return v2;
            }
        } else if (v9 == v4) {
            return v2;
        }
    }
    if (__builtin_expect(!!(((uint8_t)sub_144fc2ca0(v3) | v6) == 0), 0)) {
        v10 = a1->f0x0_32;
        if ((uint8_t)sub_144fa9750(v10) == 0) {
            if ((((uint8_t)(v10 >> 8) == 0) | (uint8_t)sub_144fc2ca0(v10)) == 0 && ((v10 >> 16 == v4) & ((uint8_t)(v10 >> 8) < (uint8_t)(v3 >> 8))) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_14527f070(struct s_14527f070_0 *a1, struct s_14527f070_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v6, v8, v9;
    uint64_t v3, v5, v7;
    bool v4;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(a1->f0x2_16 != a2->f0x2_16), 0)) {
        v2 = a2->f0x0_32;
    } else {
        v3 = sub_144fa9750(v1);
        rbx = (uint32_t)v3;
        v4 = (uint8_t)v3 != 0;
        if (v4) {
            v2 = a2->f0x0_32;
        } else {
            v5 = sub_144fc2ca0(v1);
            v6 = a2->f0x0_32;
            if (__builtin_expect(!!((((uint8_t)v1 == 0) | (uint8_t)v5) == 0), 0)) {
                v7 = sub_144fa9750(v6);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v7 != 0) {
                    return rbx;
                }
                if (__builtin_expect(!!((((uint8_t)v6 == 0) | (uint8_t)sub_144fc2ca0(v6)) == 0), 1)) {
                    v2 = v6;
                    goto L_b6;
                }
                return rbx;
            }
            v2 = v6;
        }
        if ((uint8_t)sub_144fa9750(v2) == 0) {
            if (__builtin_expect(!!((((uint8_t)v2 == 0) | (uint8_t)sub_144fc2ca0(v2)) != 1), 0)) {
                rbx = 0;
                return rbx;
            }
        }
        if (v4) {
            v8 = *(uint32_u *)&g_1498f70b0;
            v9 = v2 - v1;
            if (((v2 == v1) | (v1 == v8)) != 0) {
                rbx = 0;
                return rbx;
            }
            rbx = (rbx & 0xffffffffffffff00) | ((v9 < 0x7fffffff) | (v2 == v8));
            return rbx;
        }
    L_b6:
        if (__builtin_expect(!!((((uint8_t)v1 == 0) | (uint8_t)sub_144fc2ca0(v1)) == 0), 1)) {
            if ((uint8_t)sub_144fa9750(v2) == 0) {
                if ((((uint8_t)v2 == 0) | (uint8_t)sub_144fc2ca0(v2)) == 0) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 < (uint8_t)v2);
                    return rbx;
                }
            }
        }
    }
    v8 = *(uint32_u *)&g_1498f70b0;
    v9 = v2 - v1;
    if (((v2 == v1) | (v1 == v8)) != 0) {
        rbx = 0;
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | ((v9 < 0x7fffffff) | (v2 == v8));
    return rbx;
}
