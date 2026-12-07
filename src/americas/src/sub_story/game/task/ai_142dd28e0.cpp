#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dd28e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/task/ai_142dd28c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383b90 *class_146383b90::deleting_dtor(uint32_t a2)
{
    struct s_14237fc30_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146383b90_vtbl *)((void *)&g_146383b90));
    v1 = (struct s_14237fc30_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14237fc30(v1);
            v1 = ((struct s_140095400_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_14237fc30_0 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
