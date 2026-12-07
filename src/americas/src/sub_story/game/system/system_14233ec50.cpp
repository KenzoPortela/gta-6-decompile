#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14233ec50.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418cfee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

struct class_1461b64c0 *sub_14233ec50(void)
{
    struct class_1461b64c0 *v1;

    v1 = (struct class_1461b64c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b64c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233ec80(uint64_t a1, struct class_1461b64c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b64c0 *)(a2))->ctor(); return;
}

struct class_1461b64c0 *class_1461b64c0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b64c0_vtbl *)((void *)&g_1461b64c0));
    this->f0x8_64 = (uint64_t)&g_1461aa7d8;
    this->f0x10_64 = (uint64_t)&g_1461aa7e8;
    this->f0x18_64 = (uint64_t)&g_1461aa7f8;
    this->f0x20_64 = (uint64_t)&g_1461aa808;
    this->f0x28_64 = (uint64_t)&g_1461aa818;
    this->f0x40_64 = 0x100001388;
    sub_144daa2b0(((char *)((void *)this)) + 72);
    return this;
}
