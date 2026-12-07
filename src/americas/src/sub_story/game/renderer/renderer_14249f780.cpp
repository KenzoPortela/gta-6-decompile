#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f780.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/audio/audio_140be9e70.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f67e0 *sub_14249f780(void)
{
    struct class_1461f67e0 *v1;

    v1 = (struct class_1461f67e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461f67e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14249f7b0(uint64_t a1, struct class_1461f67e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461f67e0 *)(a2))->ctor(); return;
}

struct class_1461f67e0 *class_1461f67e0::ctor()
{
    ((struct class_1461f66f0 *)((struct class_1461f66f0 *)this))->ctor();
    this->vt = ((struct class_1461f67e0_vtbl *)((void *)&g_1461f67e0));
    this->f0x40_64 = 0xbf8000003f800000;
    return this;
}
