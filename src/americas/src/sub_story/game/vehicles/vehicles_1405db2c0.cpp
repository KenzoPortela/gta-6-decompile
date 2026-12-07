#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"

uint64_t class_1461dcdf0::vf4(int32_t a2)
{
    int16_t v1;

    v1 = this->f0x10_16;
    if (v1 == a2) {
        return (uint32_t)v1;
    }
    sub_145213d30(*(uint32_u *)(g_1475962b0 + ((int64_t)v1 << 2)), 0.0, 0);
    sub_140813660(((struct class_1463da560 *)(this)), (uint16_t)a2);
    return sub_145213d30(*(uint32_u *)(g_1475962b0 + ((int64_t)a2 << 2)), 1.0f, 0);
}
