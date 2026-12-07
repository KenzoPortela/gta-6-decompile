#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f8ac0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

void sub_1420f8ac0(struct s_1420f8ac0_0 *a1)
{
    uint8_t v1;
    struct s_1420f8ac0_32 *v2;
    uint64_t v3;
    float v4;
    uint32_t v5;

    v1 = a1->f0xaea_8;
    v2 = (struct s_1420f8ac0_32 *)a1->f0xa40_64;
    if (v2 == NULL) {
        v3 = 0xffffffffffffffff;
    } else {
        v3 = v2->f0xac_64;
    }
    v4 = a1->f0xa7c_f32;
    if ((v1 & 1) != 0) {
        v5 = 0x3f800000;
    } else {
        v5 = 0;
    }
    sub_1451e3290(a1->f0x8_64, 20, (void *)a1 + 1856, v3, a1, 100, 1000, 500, -(int32_t)(0.05f < v4) & v5);
    return;
}
