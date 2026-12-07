#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245aee0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_141f74530.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

void class_1461da120::vf12()
{
    uint64_t v1;

    v1 = sub_1451d3c40(*(uint16_u *)(this->f0x78_64 + 8));
    if (v1 != 0) {
        if (!(*(double_u *)v1 >= this->f0x70_f64)) {
            return;
        }
    }
    this->vf15();
    ((struct class_146307460 *)((struct class_146307460 *)this))->vf12(); return;
}
