#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d2ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639df10 *sub_1411d2ff0(void)
{
    struct class_14639df10 *v1;

    v1 = (struct class_14639df10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14639df10 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639df10 *class_14639df10::ctor()
{
    ((struct class_14639ca80 *)((struct class_14639ca80 *)this))->ctor();
    this->vt = ((struct class_14639df10_vtbl *)((void *)&g_14639df10));
    this->f0x18_8 = 0;
    return this;
}
