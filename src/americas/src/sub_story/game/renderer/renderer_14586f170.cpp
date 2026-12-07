#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f300.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

uint64_t class_1461b5c70::dtor()
{
    void *v1, *v2, *v4;
    struct s_1450cb0e0_0 *v3;
    uint64_t local_20;

    *(uint32_u *)(((char *)((void *)this)) + 404) = 0;
    v1 = ((char *)((void *)this)) + 408;
    sub_145507240(((void *)(*(uint64_u *)v1)));
    *(uint64_u *)v1 = 0;
    *(uint32_u *)(((char *)((void *)this)) + 400) = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    *(uint64_u *)v1 = 0;
    *(uint32_u *)(((char *)((void *)this)) + 388) = 0;
    v2 = ((char *)((void *)this)) + 392;
    sub_145507240(((void *)(*(uint64_u *)v2)));
    *(uint64_u *)v2 = 0;
    *(uint32_u *)(((char *)((void *)this)) + 384) = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    *(uint64_u *)v2 = 0;
    this->vt = ((struct class_1461b5c70_vtbl *)((void *)&g_1461b5c70));
    this->f0x8_64 = (uint64_t)&g_1461b5d70;
    this->f0x10_64 = (uint64_t)&g_1461b5d80;
    this->f0x18_64 = (uint64_t)&g_1461b5d90;
    this->f0x20_64 = (uint64_t)&g_1461b5da0;
    this->f0x28_64 = (uint64_t)&g_1461b5db0;
    sub_144fb0750(((void *)(this->f0x110_64)));
    v3 = (struct s_1450cb0e0_0 *)this->f0xf8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 248);
    }
    this->f0xf8_64 = 0;
    v4 = (void *)this->f0xf0_64;
    if (v4 != NULL) {
        sub_14587b740(v4, this->f0xe8_16);
    }
    this->f0xf0_64 = 0;
    this->vt = ((struct class_1461b5c70_vtbl *)((void *)&g_1461b5af0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0xd0_64)));
    return ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->dtor();
}
