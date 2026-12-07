#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144853c50.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c180.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cca0.h"

void class_1461de510::vf5(uint128_t a2, uint64_t a3)
{
    uint32_t v1;

    sub_141b6c1d0(((struct class_146682670 *)(this)), a2, a3);
    v1 = *(uint32_u *)&g_149e713a0;
    *(uint32_u *)&g_149e713a0 = v1 + 1;
    this->f0x16c_32 = v1;
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        if ((*(uint32_u *)(this->f0xe0_64 + 1) & 0x30) != 0) {
            return;
        }
    }
    sub_145a4cca0(this); return;
}
