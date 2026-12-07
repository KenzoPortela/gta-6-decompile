#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

int32_t class_1465f4d30::vf4()
{
    uint16_t v1;
    uint64_t v2;

    v1 = this->f0x26_16;
    this->f0x26_16 = v1 + 1;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = sub_144e59e00(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)));
        this->f0x8_16 = v2;
    }
    return v2;
}
