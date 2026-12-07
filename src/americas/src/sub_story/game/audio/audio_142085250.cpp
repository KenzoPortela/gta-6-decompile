#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142085250.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_141347ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"

struct class_1465372b0 *class_1465372b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465372b0_vtbl *)((void *)&g_1465372b0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 32)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
