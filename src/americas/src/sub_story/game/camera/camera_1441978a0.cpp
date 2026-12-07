#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441978a0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1465affd0::vf6(uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_14520d610()));
    v2 = this->vt->vf4__purecall(this, 1);
    v3 = this->f0x78_64;
    return (uint8_t)v2 == 0 ? v1 : (v3 == 0 ? v1 : v3);
}
