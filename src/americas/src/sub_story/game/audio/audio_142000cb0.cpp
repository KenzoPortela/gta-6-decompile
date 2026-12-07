#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142000cb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void class_1463d2340::vf31(void *a2, struct s_1400682f0_33 *a3)
{
    struct s_142000cb0_32 *v1;
    uint32_t v2, v5, v6;
    void *v3, *v13;
    uint64_t v4, v10, v12, v14, v15;
    float v7;
    uint16_t v8;
    struct s_142000cb0_33 *v9, *v11;
    int32_t v16, v18;
    bool v17;

    if (a3->f0x10_16 == 0) {
        return;
    }
    v1 = (struct s_142000cb0_32 *)this->f0x20_64;
    v2 = 0;
    do {
        v3 = (void *)a3->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = *(uint32_u *)(((char *)(v3)) + v4);
        if (v5 == *(uint32_u *)a2) {
            v6 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
            if ((uint8_t)sub_144e23920(v6) != 0) {
                v7 = 2.0f;
            } else {
                v7 = 1.2f;
            }
            v3 = (void *)a3->f0x8_64;
        } else {
            v8 = v1->f0x40_16;
            if (v8 == 0) goto continue_b8;
            v9 = (struct s_142000cb0_33 *)v1->f0x38_64;
            v10 = v8;
            v11 = v9;
            do {
                v12 = v10 >> 1;
                v13 = ((char *)((void *)v11)) + (v12 << 4);
                v14 = *(uint64_u *)v13;
                v10 = v14 >= v5 ? v12 : ~v12 + v10;
                v11 = (struct s_142000cb0_33 *)(v14 < v5 ? (uint64_t)v13 + 16 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v8 << 4) || v11->f0x0_64 != v5) goto continue_b8;
            v7 = as_f32(v11->f0x8_32);
        }
        v15 = (uint64_t)v3 + v4 + 4;
        *(float_u *)v15 = v7 * *(float_u *)v15;
    continue_b8:
        v16 = v2 + 1;
        v17 = v16 >= a3->f0x10_16;
        v18 = v17 ? 0 : v16;
        a3 = v17 ? NULL : a3;
        v2 = v18;
    } while (((a3 != NULL) | (v2 != 0)) != 0);
    return;
}
