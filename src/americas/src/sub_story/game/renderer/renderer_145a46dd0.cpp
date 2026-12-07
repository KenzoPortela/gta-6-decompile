#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a440.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145a46dd0(uint64_t a1, struct class_14647cb10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cb10 *)(a2))->ctor(); return;
}

struct class_14647cb10 *class_14647cb10::ctor()
{
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->ctor();
    this->vt = ((struct class_14647cb10_vtbl *)((void *)&g_14647cb10));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    return this;
}
