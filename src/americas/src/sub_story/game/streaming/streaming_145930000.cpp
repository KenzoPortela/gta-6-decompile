#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145930000.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_1412b5f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9130.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bffb0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_145930040(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_145930040(struct class_1465bffb0 *a1)
{
    void *v1, *v3, *v4;
    struct s_145930040_32 *v2, *v5;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x80_64;
    }
    if (v1 != NULL) {
        v2 = (struct s_145930040_32 *)a1->f0x58_64;
        if (VCALL(v2, 4)(v2)   != 0) {
            v3 = (void *)sub_1450a0aa0();
            if ((uint8_t)sub_1450a0ab0(v3, *(uint32_u *)(a1->f0x48_64 + 28), local_28, local_38) != 0) {
                v4 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v1);
                v5 = (struct s_145930040_32 *)a1->f0x58_64;
                a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
                sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 33, ((char *)((void *)a1)) + 96, ((uint64_t)(v4)));
                a1->f0x30_32 = 0;
            }
        }
    }
    return;
}
