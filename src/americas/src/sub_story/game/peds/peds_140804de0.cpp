#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804de0.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"

struct class_14647cd10 *class_14647cd10::ctor(uint64_t a2)
{
    struct s_140804de0_32 *v1;

    ((struct class_14647b528 *)((struct class_14647b528 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14647cd10_vtbl *)((void *)&g_14647cd10));
    this->f0x40_64 = 0;
    this->f0x50_8 = this->f0x50_8 & 0xc0;
    v1 = (struct s_140804de0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0) {
            this->f0x48_64 = (uint64_t)v1;
            v1->f0x100_8 = 1;
            return this;
        }
    }
    this->f0x48_64 = 0;
    return this;
}
