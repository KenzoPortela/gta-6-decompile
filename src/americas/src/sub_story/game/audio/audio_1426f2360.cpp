#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f2360.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"

struct class_14621f5a0 *class_14621f5a0::ctor(void *a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621f5a0_vtbl *)((void *)&g_14621f5a0));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = a3;
    this->f0x10_32 = 22;
    return this;
}

struct class_14621f5a0 *class_14621f5a0::vf140()
{
    struct class_14621f5a0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct class_14621f5a0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xbc_32;
        local_c = this->f0xb8_32;
        ((struct class_14621f5a0 *)(v1))->ctor(&local_c, v2);
    }
    return v1;
}
