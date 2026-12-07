#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"

int8_t class_1462f7170::vf62()
{
    uint8_t local_10[8];

    *(uint16_u *)local_10 = 256;
    *(uint32_u *)&local_10[2] = 0;
    *(uint16_u *)&local_10[6] = 0;
    return sub_1452c9ad0(*(uint64_u *)(sub_144e59150(this->f0x9c_32) + 8), local_10);
}
