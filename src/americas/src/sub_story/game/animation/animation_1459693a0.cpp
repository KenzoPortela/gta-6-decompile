#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459693a0.h"
#include "americas/src/sub_story/game/audio/audio_1422517c0.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1457fa690.h"

struct class_146196620 *sub_1459693a0(void)
{
    struct class_146196620 *v1;

    v1 = (struct class_146196620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146196620 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196620 *class_146196620::ctor()
{
    ((struct class_1461961a0 *)((struct class_1461961a0 *)this))->ctor();
    this->vt = ((struct class_146196620_vtbl *)((void *)&g_146196620));
    return this;
}
