#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"

uint64_t sub_140cdcef0(struct class_1463100a0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2e430;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_145359c80(a1, ((uint64_t)(local_20)));
}

uint64_t class_1463100a0::vf50()
{
    uint64_t v1;

    v1 = sub_140cdcef0(this);
    this->f0x1e0_8 = 1;
    return v1;
}
