#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141511ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6190.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/system/system_140fa4270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

uint64_t class_1463c6900::vf31()
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    struct s_14046f480_0 *v3;
    struct s_141511ea0_34 *v4;
    uint32_t v5;
    struct s_141511ea0_33 *v6;
    void *v7;
    uint128_t v8, v9, v10;
    float v11, v12;
    uint128_t local_38;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v1))));
    sub_1402191e0(v2, 0x493a686d);
    sub_1402191e0(v2, 0x10f8e330);
    v3 = (struct s_14046f480_0 *)this->f0x290_64;
    v4 = (struct s_141511ea0_34 *)sub_141511fb0(((struct s_140fa4280_0 *)(v3)));
    if ((uint8_t)(uint64_t)v4 != 0) {
        v5 = *(uint32_u *)v1;
        v6 = (struct s_141511ea0_33 *)sub_144d9f7c0(v5);
        v4 = (struct s_141511ea0_34 *)sub_14046f480(v3);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v4 = (struct s_141511ea0_34 *)v6->f0x28d8_64;
            if (v4->f0x39_8 == 0) {
                v7 = ((char *)((void *)v6)) + 0x28e0;
                v4 = (struct s_141511ea0_34 *)sub_145404590(v5, &local_38);
                v8 = local_38;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                sub_1400f6190(((struct s_1400f6140_0 *)(v7)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), 1);
            }
        }
    }
    return (uint64_t)v4;
}

int8_t sub_141511fb0(struct s_141511fb0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c2_8;
}
