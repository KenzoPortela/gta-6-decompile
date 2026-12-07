#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343ada0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/task/ai_14343acd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"

struct class_14640a8f0 *class_14640a8f0::deleting_dtor(uint32_t a2)
{
    struct s_144ea5550_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14640a8f0_vtbl *)((void *)&g_14640a8f0));
    this->sub_14343acd0();
    v1 = (struct s_144ea5550_0 *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144ea5460(v1);
            v1 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v1)) + 4));
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (struct s_144ea5550_0 *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
