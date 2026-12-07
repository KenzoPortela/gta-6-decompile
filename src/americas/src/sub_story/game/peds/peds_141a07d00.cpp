#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a07d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1419cae40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146707560 *class_146707560::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_146707560::dtor()
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_146707560_vtbl *)((void *)&g_146707560));
    v1 = (void *)this->f0xc8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        this->f0xc8_64 = 0;
    }
    this->f0x154_32 = 0;
    v2 = this->f0x158_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x13c_32 = 0;
    v3 = (void *)this->f0x140_64;
    if ((uint64_t)this + 328 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x138_32 = 1;
    this->f0x140_64 = 0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 296)));
    v4 = this->f0x130_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x130_64 = 0;
    v5 = (void *)this->f0xc8_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 168)));
    v6 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
