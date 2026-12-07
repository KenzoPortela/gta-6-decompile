#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f0800.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_1465f5d10::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    uint32_t v1;
    void *v2;
    struct s_1452dfc40_1 *v3;

    v1 = this->f0xe8_32;
    v2 = (void *)this->f0xe0_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1452dfc40_1 *)VCALL(v2, 5)(v2);
    }
    sub_1452dfc40(a3, v3);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = v1;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}
