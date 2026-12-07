#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117ab0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5000.h"

int32_t sub_140117ab0(uint32_t a1, float a2, uint32_t a3, uint8_t a4)
{
    uint64_t r14;
    uint64_t v1, v2, v4, v5, v7, v8;
    bool v3;
    uint8_t v6;

    v1 = (r14 & 0xffffffffffffff00) | 3;
    v2 = sub_144fc4fe0(3);
    if (__builtin_expect(!!((int32_t)v2 < *(uint16_u *)&g_1484a59fe), 0)) {
        v3 = a2 > 0.75f;
        if (__builtin_expect(!!(!((a3 >> 21) & 1) && (v3 | a4) != 0), 0)) {
            return v1;
        }
    }
    v4 = sub_144fc4fe0(2);
    v5 = sub_144fc5000();
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        if ((!(a2 > 0.5f) & (a4 ^ 1)) != 0) goto L_b5;
        v6 = !((a3 >> 21) & 1);
    } else {
        v7 = sub_144fc4fe0(1);
        v6 = !((a3 >> 21) & 1) & (((int32_t)v7 >= *(uint16_u *)&g_1484a59fa) | a4 | (a2 > 0.25f));
    }
    if (v6 != 0) {
        v1 = (r14 & 0xffffffffffffff00) | 2;
        if ((int32_t)((uint32_t)v4 + a1) < *(uint16_u *)&g_1484a59fc) {
            return v1;
        }
    }
L_b5:
    v1 = (v1 & 0xffffffffffffff00) | 1;
    v8 = sub_144fc4fe0(1);
    if (__builtin_expect(!!((int32_t)v8 < *(uint16_u *)&g_1484a59fa), 0)) {
        return v1;
    }
    return sub_144fc4ff0();
}
