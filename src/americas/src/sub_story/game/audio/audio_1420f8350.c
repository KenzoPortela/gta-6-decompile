#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f8350.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

void sub_1420f8350(struct s_1420f8350_0 *a1)
{
    float v1;
    struct s_1420f8350_32 *v2;
    uint64_t v3;

    v1 = a1->f0xa7c_f32;
    v2 = (struct s_1420f8350_32 *)a1->f0xa40_64;
    if (v2 == NULL) {
        v3 = 0xffffffffffffffff;
    } else {
        v3 = v2->f0x88_64;
    }
    sub_1451e3290(a1->f0x8_64, 17, (void *)a1 + 416, v3, a1, 300, 0xffffffff, 300, (uint32_t)-(int32_t)(0.05f < v1) & 0x3f800000);
    return;
}
