#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f82c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

void sub_1420f82c0(struct s_1420f82c0_0 *a1)
{
    float v1;
    struct s_1420f82c0_32 *v2;
    struct s_1420f82c0_33 *v3;
    struct s_1420f82c0_35 *v4;
    uint64_t v5;

    v1 = a1->f0xa74_f32;
    v2 = (struct s_1420f82c0_32 *)a1->f0x8_64;
    v3 = (struct s_1420f82c0_33 *)a1->f0xa30_64;
    v4 = *(ptr_u *)(v2->f0x48_64 + 16);
    if (v3 == NULL) {
        v5 = 0xffffffffffffffff;
    } else {
        v5 = v3->f0x220_64;
    }
    sub_1451e3290(v2, 8, (void *)a1 + 576, v5, a1, 300, 0xffffffff, 300, as_f32((uint32_t)-(int32_t)(0.05f < v1) & 0x3c23d70a) * (float)(int32_t)v4->f0x50_32);
    return;
}
