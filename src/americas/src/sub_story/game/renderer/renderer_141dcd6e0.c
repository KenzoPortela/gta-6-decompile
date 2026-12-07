#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

uint64_t sub_141dcd6e0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_141dcd6e0_32 *v1;
    struct s_141dcd6e0_33 *v2;
    uint64_t v3, v4, v7, v8, v11;
    uint32_t v5;
    struct s_141dcd6e0_34 *v6;
    v256_t v9, v10, v12, v13, v16;
    uint128_t v14, v15;

    v1 = (struct s_141dcd6e0_32 *)sub_1450ed6c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141dcd6e0_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v3 = a3;
    v4 = (v3 + 3) & 0xfffffffffffffffc;
    for (;;) {
        v5 = v2->f0x9c_32;
        v6 = (struct s_141dcd6e0_34 *)sub_1450ed6c0(v5);
        if (__builtin_expect(!!((v6->f0x151_8 & 4) == 0), 1)) {
            v1 = (struct s_141dcd6e0_32 *)v6;
        } else {
            if (a3 == 0) {
                v7 = v5;
                v8 = 0;
            } else {
                v9 = zext256_64(v3 - 1);
                v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v11 = 0;
                do {
                    v12 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
                    v13 = xor256(v12, *(v256_u *)&g_145fc7000);
                    __unknown("unlifted vpmaskmovq mem=read",   v11,   a2,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
                    v16 = and256(not256(v12), v_eq64x4(concat256_128(v14, v15), v_shuffle64x4(zext256_64((uint64_t)v2), zext256_64((uint64_t)v2), 0, 0, 0, 0)));
                    __unknown("unlifted vpmaskmovq mem=rw",   v11,   a2,   trunc128_256(v16),   0.0,   extract128_256(v16, 128),   0);
                    v11 = v11 + 4;
                } while (v4 != v11);
                v7 = v2->f0x9c_32;
                v8 = v3;
            }
            v1 = (struct s_141dcd6e0_32 *)sub_141dcd6e0(v7, a2, v8);
        }
        v2 = (struct s_141dcd6e0_33 *)v6->f0x20_64;
        if (v2 == NULL) break;
    }
    return (uint64_t)v1;
}
