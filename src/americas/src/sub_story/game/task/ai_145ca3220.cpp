#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca3220.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"

uint64_t class_1461bcce0::vf15()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 64;
    sub_14066b310(v1, sub_14530dc70(this->f0x30_64));
    this->f0x168_64 = 0;
    v2 = sub_1457daf00(this, sub_1456c9930, 0, (void *)this + 360);
    this->f0x160_64 = v2;
    return v2;
}
