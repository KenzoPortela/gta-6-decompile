#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f630.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbb30.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef70.h"

int8_t sub_1400092e0(struct s_144e2ac90_0 *a1, void *a2, struct s_1400092e0_2 *a3, struct class_14667a960 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v7;
    uint64_t v2, v8;
    uint32_t v3;
    float v4, v5;
    int64_t v6;
    uint8_t local_78[28];

    v1 = (void *)a6;
    v2 = a4->vt->vf6(a4);
    v3 = (uint32_t)sub_144dbbb30(v1, a3, (uint32_t)v2);
    v4 = (float)(int64_t)(uint64_t)a3->f0x30_32 * as_f32(a7);
    v5 = (float)(int64_t)(uint64_t)v3;
    if (v5 > v4) {
        return !(v5 > v4);
    }
    v6 = sub_144e4ef70(a3->f0x28_64, a4, a5);
    v7 = *(ptr_u *)a2;
    if (v7 != NULL) {
        v8 = *(uint64_u *)v7;
    } else {
        v8 = 0;
    }
    if (v8 != (uint64_t)v6) {
        *(ptr_u *)local_78 = a3;
        *(ptr_u *)&local_78[8] = a4;
        *(ptr_u *)&local_78[16] = v1;
        *(uint32_u *)&local_78[24] = v3;
        sub_144e2ac90(a1, v6, (__clobbered_r8 & 0xffffffffffff0000) | 10, sub_14049be40, sub_14078f630, local_78, a2);
    }
    return !(v5 > v4);
}
