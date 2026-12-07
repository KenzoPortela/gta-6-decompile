#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593b90.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_145593b90(struct s_145593b90_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7;
    struct s_145593b90_33 *v3;
    void *v8;
    uint64_t v9;
    uint8_t local_90[56];

    v1 = as_f32(a5);
    if (!(1e-6f > v1)) {
        v2 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(0, *(uint128_t *)a3, *(uint128_u *)(((char *)(a3)) + 48))));
        v3 = (struct s_145593b90_33 *)sub_14508c000(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
        ((struct class_14667c180 *)((struct class_14667c180 *)local_90))->ctor_6(a1, a2);
        *(uint32_u *)&local_90[40] = *(uint32_u *)&local_90[40] + 1;
        if (v3->f0x24_32 != 0) {
            v4 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v5 = rcpps(v4);
            v6 = (uint128_t)as_u32(f32_max_x86(f32_fma(-v1, a4, 1.0f), 0.0f));
            v7 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)));
            v8 = *(ptr_u *)&local_90[48];
            v9 = 0;
            do {
                v9 = v9 + 1;
                *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v8, v7), v7);
                v8 = ((char *)(v8)) + 16;
            } while (v9 < v3->f0x24_32);
        }
    }
    return;
}
