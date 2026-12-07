#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488d0a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141788d70.h"

int32_t class_1466841e0::vf9()
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14ab5d014;
    this->f0x200_32 = v1;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    this->f0x204_32 = v2;
    this->f0x208_32 = v1;
    this->f0x20c_32 = v2;
    this->f0x210_32 = v2;
    this->f0x1f4_32 = 0;
    this->f0x214_32 = 0;
    return 0;
}
