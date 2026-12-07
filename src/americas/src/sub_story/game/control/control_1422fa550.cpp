#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fa550.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_1422fa540.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fa620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t class_1461aa270::dtor()
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1461aa270_vtbl *)((void *)&g_1461aa270));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    this->f0x40_64 = (uint64_t)&g_1461aa350;
    sub_1422fa620(((struct s_14148feb0_0 *)(((char *)((void *)this)) + 72)));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x50_64 = 0;
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
}
