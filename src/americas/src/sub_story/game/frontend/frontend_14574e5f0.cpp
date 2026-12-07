#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14574e5f0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_146204d60__vf3(void)
{
    ((struct class_14639a848 *)(*(uint64_u *)&g_149df7ae0))->sub_14574e620();
    ((struct class_14639aa60 *)(*(uint64_u *)&g_1492e0468))->sub_14574e660();
    return 2;
}

void class_14639a848::sub_14574e620()
{
    uint64_t v1;

    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    return;
}

void class_14639aa60::sub_14574e660()
{
    this->sub_1412cf6e0();
    this->vt->vf14(this);
    this->vt->vf12(this); return;
}
