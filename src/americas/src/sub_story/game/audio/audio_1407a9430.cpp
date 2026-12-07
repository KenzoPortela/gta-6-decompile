#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a9430.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

void class_146484c40::vf17()
{
    void *v1, *v4;
    struct s_1407a9430_32 *v2;
    uint32_t v3;
    int32_t v5;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    if (this->f0x28_16 == 0) {
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 24));
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
        if (v4 != NULL) {
            VCALL(v4, 17)(v4);
        }
        v5 = v3 + 1;
        if (v5 < v2->f0x10_16) {
            v3 = v5;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    return;
}
