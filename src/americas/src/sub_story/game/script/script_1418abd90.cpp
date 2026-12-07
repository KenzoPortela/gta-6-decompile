#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abd90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_1418abdd0.h"

int32_t class_14639f2f0::vf5(struct s_1400095e0_32 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf5(a2);
    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x20_64;
        v2 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            v6 = *(uint64_u *)(((char *)(v3)) + v4) + 16;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 0x200000;
            v4 = v5;
        } while (v2 != v4);
    }
    return v2;
}
