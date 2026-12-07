#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f730.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b90.h"

struct class_1466a18d8 *class_1466a18d8::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1466a18d8_vtbl *)((void *)&g_1466a18d8));
    this->f0x190_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x198_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x120_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x128_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
