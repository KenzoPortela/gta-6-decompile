#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153ed70.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326fa0 *sub_14153ed70(void)
{
    struct class_146326fa0 *v1;

    v1 = (struct class_146326fa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146326fa0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326fa0 *class_146326fa0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326fa0_vtbl *)((void *)&g_146326fa0));
    this->f0x10_64 = 0;
    this->f0x15_64 = 0;
    return this;
}
