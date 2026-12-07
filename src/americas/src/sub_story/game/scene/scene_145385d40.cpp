#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145385d40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1465f9120::sub_145385d40()
{
    uint16_t v1;
    uint64_t v2;

    v1 = this->f0x76_16;
    if (v1 != 0xffff) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + v1 * *(uint32_u *)&g_14ab73a88;
        *(uint64_u *)(v2 + 160) = 32;
        sub_144de1380(((void *)(v2 + 132)));
        sub_1406ed160(this->f0x76_16, this->f0x7e_8);
        this->f0x76_16 = 0xffff;
    }
    return;
}
