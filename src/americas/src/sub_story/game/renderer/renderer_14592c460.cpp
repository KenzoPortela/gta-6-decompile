#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14592c460.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"

void class_146197d60::sub_14592c460()
{
    int32_t v1;

    if (this == NULL) {
        return;
    }
    v1 = this->f0x20_32;
    if (v1 >= 0) {
        if ((uint32_t)(((int32_t)((v1 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 1) <= 2) {
            sub_140bfb010(this); return;
        }
    }
    this->vt->vf0_deleting_dtor(this, 1); return;
}
