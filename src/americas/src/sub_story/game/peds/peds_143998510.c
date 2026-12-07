#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143998510.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_143998510(struct s_143998510_0 *a1)
{
    uint32_t v1, v5;
    struct s_143998510_32 *v2;
    struct s_143998510_33 *v3;
    uint8_t v4;
    void *v6;
    uint64_t v7, v8, v11;
    struct s_143998510_34 *v9;
    struct s_143998510_35 *v10;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_143998510_32 *)sub_145162130(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143998510_33 *)sub_144dd1230(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = 1.0f == v3->f0x44_f32;
    }
    v5 = v2->f0x2c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v2->f0x30_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v6 + v8);
        v10 = (struct s_143998510_35 *)v9->f0xe0_64;
        if (v10 == NULL) goto continue_b11;
        if (a1->f0x3b9_8 != 1) {
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | (((v10->f0x9a_8 & 8) == 0) ^ v4);
        } else {
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x3ba_8;
        }
        sub_1450436f0(v9, v11);
    continue_b11:
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}
