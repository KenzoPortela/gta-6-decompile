#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b30.h"
#include "americas/src/sub_story/game/network/network_1423164d0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

struct class_1461acf90 *class_1461acf90::ctor(uint64_t a2)
{
    void *v1;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1461acf90_vtbl *)((void *)&g_1461acf90));
    local_20 = (uint64_t)&g_1474e0010;
    sub_144dac8f0(v1, &local_20, 128);
    sub_1454f9210(v1);
    this->f0x88_64 = a2;
    return this;
}
