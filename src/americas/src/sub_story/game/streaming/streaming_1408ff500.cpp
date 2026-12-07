#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff500.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"

uint64_t class_14663e450::vf16(struct s_1400b5480_35 *a2)
{
    struct s_1408ff500_33 *v1;
    struct s_1408ff500_32 *v2;

    if (a2 != NULL) {
        v1 = (struct s_1408ff500_33 *)sub_1445efd90(((struct s_1445efd90_0 *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x6d_8 << 2))));
        if (v1 != NULL) {
            if ((v1->f0x6b_8 & 2) != 0) {
                return (uint64_t)v1;
            }
            return this->vt->vf16(this, v1->f0x38_64);
        }
        v2 = (struct s_1408ff500_32 *)this->f0x198_64;
    } else {
        v2 = (struct s_1408ff500_32 *)this->f0x198_64;
    }
    return v2->f0x110_64;
}
