#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f3920.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1412d84f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14330b5b0.h"

struct class_1463eb920 *class_1463eb920::ctor()
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb920_vtbl *)((void *)&g_1463eb920));
    this->f0x8_8 = (uint8_t)sub_1457f3950() ^ 1;
    return this;
}

int8_t sub_1457f3950(void)
{
    return *(uint32_u *)&g_14856bc60 == *(uint32_u *)&g_14abbef44;
}
