#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418fb880.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a501e0.h"

__regs_t class_1465a0110::vf19(void *a2, void *a3, struct s_140095400_0 *a4)
{
    uint128_t xmm0;
    void *v1;
    uint8_t v2, v8, v12;
    uint32_t v3, v7, v11;
    uint64_t v4;
    uint128_t v5, v6, v9, v10, v13, v14;

    v1 = (void *)a4->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + 28);
    v3 = (uint64_t)v2 - 11;
    if (__builtin_expect(!!(v3 > 10), 1)) {
        if (v2 == 38) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v4 = v2;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v1 = (void *)((int8_t (*)(FD_ANYARGS))sub_1418fb9c0)(*(uint8_t *)(((char *)(v1)) + 29), 228);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
                return __regs(  (uint64_t)v1,   xmm0);
            }
            v4 = (uint64_t)g_1467627e4;
            break;
        case 1: case 2: case 4: case 5:
            return __regs(  (uint64_t)v1,   xmm0);
        case 3: case 6: case 7:
            v4 = (uint64_t)g_1467627e4;
            break;
        case 8:
            v5 = *(uint128_t *)a2;
            v6 = *(uint128_t *)a3;
            xmm0 = v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
            v7 = movemask32x4(xmm0);
            v8 = ~(uint8_t)v7;
            if ((v8 & 3) == 0) {
                return __regs(  ((uint64_t)v7 & 0xffffffffffffff00) | v8,   xmm0);
            }
            return __tailcall(sub_145a501e0(this));
        case 9:
            v9 = *(uint128_t *)a2;
            v10 = *(uint128_t *)a3;
            xmm0 = v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v9, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
            v11 = movemask32x4(xmm0);
            v12 = ~(uint8_t)v11;
            if ((v12 & 7) == 0) {
                return __regs(  ((uint64_t)v11 & 0xffffffffffffff00) | v12,   xmm0);
            }
            return __tailcall(sub_145a501e0(this));
        case 10:
            v13 = *(uint128_t *)a2;
            v14 = *(uint128_t *)a3;
            xmm0 = v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v13, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
            if ((~xmm0 & v_eq32x4(v14, v14)) == 0) {
                return __regs(  (uint64_t)v1,   xmm0);
            }
            return __tailcall(sub_145a501e0(this));
        default:
            __unreachable();
        }
    }
    v1 = (void *)memcmp(a2, a3, VCALL(a4, 4)(a4, v4));
    if ((uint32_t)(uint64_t)v1 != 0) {
        return __tailcall(sub_145a501e0(this));
    }
    xmm0 = __clobbered_xmm0;
    return __regs(  (uint64_t)v1,   xmm0);
}
