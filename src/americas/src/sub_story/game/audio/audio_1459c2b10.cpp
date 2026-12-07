#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2b10.h"
#include "americas/src/sub_story/game/network/network_14135bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e1c0.h"

void sub_1459c2b10(uint64_t a1, struct class_1463fee10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fee10 *)(a2))->ctor_2(); return;
}

struct class_1463fee10 *class_1463fee10::ctor_2()
{
    this->vt = ((struct class_1463fee10_vtbl *)((void *)&g_1463fee10));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
