#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fb80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fb70.h"

struct class_1466a1828 *class_1466a1828::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1466a1828_vtbl *)((void *)&g_1466a1828));
    this->f0x150_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x158_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x140_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x148_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x130_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x138_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x120_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x128_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
