#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424584b0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

double class_1461da040::vf17()
{
    uint64_t v1, v2;

    v1 = sub_1451d3c40(*(uint16_u *)(this->f0x78_64 + 8));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = as_u64(f64_max_x86(0.0, *(double_u *)v1 - this->f0x80_f64));
    }
    return as_f64(v2);
}
