#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142149350.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/task/ai_141903fa0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467019a0::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8;
    uint32_t v6;
    struct s_142149350_32 *v9;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 1);
    v3 = sub_14544ed30((uint32_t)v2, 2);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    v5 = sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v6 = this->f0x9c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_142149350_32 *)(*(ptr_u *)(((char *)((void *)this)) + v8 + 160)));
            v5 = VCALL(v9, 5)(v9, a2);
            v8 = v8 + 8;
            v9->f0x28_64 = (uint64_t)this;
        } while (v7 != v8);
    }
    return v5;
}
