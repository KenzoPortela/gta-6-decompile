#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332c980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_141c331c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fef120.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

struct class_1463ec440 *class_1463ec440::ctor(struct s_14332c980_1 *a2)
{
    struct s_14332c980_32 *v1, *v9;
    uint8_t v2, v3, v7, v10, v11;
    uint32_t v4, v6, v8;
    struct s_14332c980_33 *v5;
    uint32_t local_2c;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec440_vtbl *)((void *)&g_1463ec440));
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x22_8 = 0;
    this->f0x20_8 = 0;
    this->f0x18_64 = 0;
    if (a2 == NULL) {
        this->f0x8_8 = 1;
        return this;
    }
    v1 = (struct s_14332c980_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        this->f0x18_32 = v1->f0x68_32;
    }
    ((void (*)(FD_ANYARGS))sub_140f0ddb0)(a2->f0x9c_32, &local_2c, 0, 64);
    this->f0x10_32 = local_2c;
    v2 = a2->f0xfa_8;
    this->f0x14_32 = v2;
    this->f0x1c_16 = a2->f0xf8_16;
    v3 = (uint8_t)sub_1412c5350(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    this->f0x1e_8 = v3;
    v4 = a2->f0x9c_32;
    v5 = (struct s_14332c980_33 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        if (v3 != 0) {
            v7 = 1;
        } else {
            v8 = v5->f0x14_32;
            v7 = (uint8_t)(v8 >> 12) & 1;
        }
        this->f0x1e_8 = v7;
        v6 = a2->f0x9c_32;
    }
    this->f0x21_8 = (uint8_t)sub_141fef120(v6);
    v9 = (struct s_14332c980_32 *)a2->f0x20_64;
    this->f0x1f_8 = (uint8_t)sub_14506c670(v9, a2->f0x9c_32);
    if (v2 > 14) {
        v10 = 0;
    } else {
        v10 = *(uint8_t *)(g_1463f817d + v2);
    }
    this->f0x20_8 = v10;
    if (v9 == NULL) {
        v11 = 0;
    } else {
        v11 = v9->f0x60_64 == 0x833f7939ecb6a4e3;
    }
    this->f0x22_8 = v11;
    this->f0x23_8 = (uint8_t)sub_1409f0680(a2->f0x9c_32);
    this->f0x8_8 = 1;
    return this;
}
