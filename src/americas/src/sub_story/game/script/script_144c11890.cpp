#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11890.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int8_t class_1466fdb50::vf2(void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140b2e080(a3) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14216ddc0(((struct s_1400ef050_32 *)(this->f0x8_64)), a2, (uint32_t)a3);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
