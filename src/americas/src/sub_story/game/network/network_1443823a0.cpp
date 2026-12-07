#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443823a0.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/scene/scene_144349850.h"
#include "americas/src/sub_story/game/system/system_144349890.h"

void class_146723b00::sub_1443823a0(uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;

    v1 = this->f0x14_32;
    v2 = v1 + 1;
    v3 = ((char *)((void *)this)) + ((uint64_t)v1 << 5);
    this->f0x14_32 = v2;
    ((struct class_1465e8520 *)((struct class_1465e8520 *)((uint64_t)v3 + 32)))->ctor((uint64_t)((uint8_t)v2));
    *(uint32_u *)(((char *)(v3)) + 40) = a2;
    *(uint128_t *)(((char *)(v3)) + 48) = *(uint128_t *)a3;
    return;
}
