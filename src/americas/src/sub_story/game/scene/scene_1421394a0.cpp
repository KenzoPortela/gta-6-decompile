#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421394a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

uint64_t class_1466ccc30::vf4()
{
    struct s_140b40850_0 *v1;

    this->f0x34_32 = 0;
    this->f0x26c_32 = 0;
    this->f0x4a9_16 = 0;
    this->f0x4ab_8 = 0;
    if (this->f0x4a8_8 != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140b40850_0 *)sub_144db7a10(*(uint32_u *)(this->f0x8_64 + 156));
        if (v1 != NULL) {
            v1 = (struct s_140b40850_0 *)sub_140b40850(v1, 0);
        }
    }
    this->f0x4a8_8 = 0;
    return (uint64_t)v1;
}
