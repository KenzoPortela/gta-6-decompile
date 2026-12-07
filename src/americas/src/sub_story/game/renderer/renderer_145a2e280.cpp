#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e280.h"
#include "americas/src/sub_story/game/audio/audio_1403214b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ecd0.h"

void sub_145a2e280(uint64_t a1, struct class_14638aff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638aff0 *)(a2))->ctor(); return;
}

struct class_14638aff0 *class_14638aff0::ctor()
{
    ((struct class_14638afc0 *)((struct class_14638afc0 *)this))->ctor();
    this->vt = ((struct class_14638aff0_vtbl *)((void *)&g_14638aff0));
    this->f0x10_64 = 0x404000003f800000;
    return this;
}
