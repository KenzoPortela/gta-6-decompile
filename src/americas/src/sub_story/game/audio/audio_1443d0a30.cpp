#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0a30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4f0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int32_t class_1465f82f0::vf16(uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145366470(this->f0x1e8_32)));
        if (a2 == 0) {
            return 3;
        }
    }
    v1 = *(uint64_u *)&g_14a9246e8;
    v2 = (a2 - v1) / 2152;
    if ((uint32_t)v2 == -1) {
        return 3;
    }
    v3 = (void *)(v1 + ((int64_t)(v2 * 0x86800000000) >> 32));
    v4 = sub_1451ab760(((struct class_1465f4550 *)(v3)), this->f0x1e8_32);
    if (a3 != 0) {
        return (uint32_t)v4 != 0 ? (uint32_t)((uint32_t)v4 == 2) << 2 : 1;
    }
    this->f0x1e4_16 = v2;
    if ((uint32_t)v4 == 3) {
        return 5;
    }
    if ((uint32_t)v4 == 1) {
        return 0;
    }
    if ((uint32_t)v4 != 0) {
        return 4;
    }
    return sub_1412cc4f0(this, ((struct s_144fffa90_1 *)(v3)));
}
