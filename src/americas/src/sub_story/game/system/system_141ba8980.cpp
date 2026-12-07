#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/renderer/renderer_14211c650.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

uint64_t sub_141ba8980(struct s_141ba8980_0 *a1, uint128_t a2, struct s_14211c650_0 *a3)
{
    void *v1, *v5, *v6;
    uint32_t v2, v9, v10;
    uint64_t v3;
    float v4;
    struct s_141ba8980_32 *v7;
    struct s_141ba8980_33 *v8;
    uint32_t local_90;
    uint32_t local_88;
    uint8_t local_80[56];

    v1 = (void *)a1->f0x20_64;
    v2 = f32_to_i64_trunc(as_f32((uint32_t)a2));
    local_88 = v2;
    v3 = VCALL(v1, 5)(v1, &local_88);
    v4 = as_f32((uint32_t)a2) - f32_round_floor(as_f32((uint32_t)a2));
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        return v3;
    }
    v5 = (void *)(a1->f0x20_64 + 8);
    ((struct class_146209118 *)((struct class_146209118 *)local_80))->ctor_14();
    *(uint32_u *)&local_80[16] = 1;
    *(v256_u *)&local_80[24] = v256(0, 0, 0, 0);
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_80))->vf2(((struct s_140f369f0_1 *)(v5)), 1, 1);
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    v6 = (void *)a1->f0x20_64;
    local_90 = v2 + 1;
    VCALL(v6, 5)(v6, &local_90, local_80);
    sub_14211c650(a3, ((void *)(*(uint64_u *)&local_80[32])), v4);
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_80))->vf3();
    *(ptr_u *)local_80 = (void *)&g_14669e9b0;
    v7 = ((struct s_141ba8980_32 *)(*(ptr_u *)&local_80[40]));
    if (v7 != NULL) {
        v8 = (struct s_141ba8980_33 *)v7->f0x18_64;
        v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
        if (v8 != NULL) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        }
    }
    *(ptr_u *)local_80 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_80)));
    return (uint32_t)v3;
}
