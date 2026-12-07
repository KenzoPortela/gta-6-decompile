#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e2660.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void class_14655e320::dtor()
{
    struct s_1411e2660_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14655e320_vtbl *)((void *)&g_14655e320));
    if (this->f0x10_8 == 1) {
        v1 = (struct s_1411e2660_32 *)this->f0x8_64;
        if (v1 != NULL) {
            v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
            if (v2 == 1) {
                sub_144e3f350(v1);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
            }
        }
    }
    return;
}
