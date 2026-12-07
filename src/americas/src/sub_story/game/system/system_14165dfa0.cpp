#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165dfa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"

struct class_14646f810 *class_14646f810::deleting_dtor(uint32_t a2)
{
    struct class_14646f810 *self = this;
    uint64_t v1;
    struct class_1464711c8 *v2;
    struct s_14165dfa0_32 *v3;
    uint32_t v4;

    self->vt = ((struct class_14646f810_vtbl *)((void *)&g_14646f810));
    v1 = self->f0x6a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x6a8_64 = 0;
    v2 = (struct class_1464711c8 *)self->f0x6a0_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = (struct s_14165dfa0_32 *)self->f0x140_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 208);
    }
    return self;
}
