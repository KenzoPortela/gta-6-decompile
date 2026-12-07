#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142880cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_141581280.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/audio/audio_1423708f0.h"
#include "americas/src/sub_story/game/audio/audio_142370910.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c60.h"

uint64_t class_1462fb0c0::vf1()
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    this->f0x8_32 = *(uint32_u *)&g_14ab5cdd0;
    this->f0xc_32 = *(uint32_u *)&g_14ab5cdd4;
    this->f0x10_32 = *(uint32_u *)&g_14ab5cdd8;
    this->f0x14_64 = *(uint64_u *)&g_14ab5cdc4;
    this->f0x1c_32 = *(uint32_u *)&g_14ab5cdcc;
    this->f0x20_32 = *(uint32_u *)&g_147f028d4;
    this->f0x24_8 = *(uint8_t *)&g_147f028b3;
    sub_1423708f0(&local_14);
    this->f0x28_32 = local_14;
    sub_142370910(&local_18);
    this->f0x2c_32 = local_18;
    this->f0x30_32 = *(uint32_u *)&g_14ab46140;
    this->f0x34_32 = *(uint32_u *)&g_14ab46144;
    v1 = ror64(sub_14220f2f0(), 32);
    this->f0x38_64 = v1;
    return v1;
}
