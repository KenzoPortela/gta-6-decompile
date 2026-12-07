#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95810.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_1425ac7f0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14631e2b0::vf3()
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_142a95810_32 *v7, *v8;

    ((struct class_14631da30 *)((struct class_14631da30 *)((uint64_t)this + 176)))->vf3();
    sub_140a8efa0(((struct s_140a8efa0_0 *)(((char *)((void *)this)) + 0x2bd20)));
    v1 = this->f0x2ab98_32;
    v2 = this->f0x2aba0_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        this->f0x2aba0_32 = 0;
        return sub_1425ac7f0(((struct class_146650250 *)(this)));
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)this->f0x2ab90_64;
        v6 = v3 << 3;
        v7 = ((struct s_142a95810_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_142a95810_32 *)v7->f0x10_64;
            sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)v7)) + 4)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)this->f0x2ab90_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    this->f0x2aba0_32 = 0;
    return sub_1425ac7f0(((struct class_146650250 *)(this)));
}
